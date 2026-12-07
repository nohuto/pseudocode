/*
 * XREFs of ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ
 * Callers:
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z
 *     ?Save@CSlideshowSettings@@QEAAJXZ
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringLengthWorkerW
 */

__int64 CSlideshowSettings::s_PolicyAllowsSlideshow(void)
{
  unsigned int v0; // r13d
  _DWORD *v1; // r14
  int *v2; // rdi
  void *v3; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v5; // rax
  void *v6; // r15
  __int128 v7; // xmm1
  HANDLE v8; // rax
  _QWORD *v9; // rax
  void *v10; // rcx
  size_t v11; // rdx
  int v12; // r11d
  UINT v13; // eax
  UINT v14; // eax
  unsigned int v15; // edx
  unsigned int v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // eax
  int v19; // edx
  unsigned int v20; // r14d
  HANDLE v21; // rax
  _DWORD *v22; // rax
  UINT v23; // r9d
  UINT v24; // edx
  void *v25; // r13
  HANDLE v26; // rax
  void *v27; // r13
  HANDLE v28; // rax
  HANDLE v29; // rax
  HANDLE v30; // rax
  int v31; // esi
  unsigned int v32; // ecx
  UINT *v33; // r8
  unsigned int i; // r10d
  unsigned int v35; // eax
  unsigned int v36; // ecx
  UINT *v37; // rdx
  unsigned int j; // r8d
  unsigned int v39; // eax
  unsigned int v40; // ecx
  char *v41; // rdx
  unsigned int k; // r8d
  unsigned int v43; // eax
  ULONGLONG v44; // rax
  int v45; // r9d
  __int64 v46; // r9
  _DWORD *v47; // rdx
  unsigned int m; // ecx
  unsigned int v49; // eax
  _DWORD *v50; // rdx
  unsigned int n; // ecx
  unsigned int v52; // eax
  unsigned int v53; // ecx
  _DWORD *v54; // rdx
  unsigned int ii; // r8d
  unsigned int v56; // eax
  unsigned int v57; // edx
  __int64 v58; // r14
  HANDLE v59; // rax
  unsigned __int8 *v60; // r13
  _DWORD *v61; // rcx
  HANDLE v62; // rax
  LPVOID v63; // r8
  char v64; // al
  unsigned __int64 v65; // rcx
  ULONGLONG v66; // rax
  unsigned int v67; // r14d
  unsigned __int64 v68; // rcx
  UINT v69; // r8d
  unsigned __int8 *v70; // rdx
  unsigned int v71; // r9d
  UINT v72; // esi
  UINT v73; // edi
  ULONGLONG v74; // r13
  unsigned int v75; // r15d
  unsigned __int8 *v76; // rcx
  int v77; // r10d
  int v78; // r9d
  int v79; // r8d
  int v80; // r14d
  int v81; // r8d
  int v82; // r14d
  int v83; // r8d
  unsigned int v84; // r14d
  int v85; // r8d
  int v86; // r14d
  UINT v87; // r8d
  int v88; // r14d
  UINT v89; // r8d
  int v90; // r14d
  unsigned int v91; // r8d
  unsigned int v92; // r14d
  int v93; // r8d
  int v94; // r14d
  int v95; // r8d
  unsigned int v96; // r14d
  int v97; // r8d
  int v98; // r14d
  int v99; // r8d
  int v100; // r14d
  unsigned int v101; // r8d
  int v102; // r14d
  int v103; // r8d
  UINT v104; // r8d
  _BYTE *v105; // rdi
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
  const void **v117; // rdx
  const void **v118; // rax
  int v119; // ebx
  _QWORD *v121; // rax
  HANDLE v122; // rax
  HANDLE v123; // rax
  HANDLE v124; // rax
  HANDLE v125; // rax
  HANDLE v126; // rax
  _QWORD *v127; // rax
  const void **v128; // rdx
  const void **v129; // r14
  unsigned int v130; // eax
  int v131; // r14d
  HANDLE v132; // rax
  const void **v133; // r13
  HANDLE v134; // rax
  HANDLE v135; // rax
  HANDLE v136; // rax
  HANDLE v137; // rax
  void *v138; // r13
  HANDLE v139; // rax
  void *v140; // r13
  HANDLE v141; // rax
  _QWORD *v142; // r13
  HANDLE v143; // rax
  HANDLE v144; // rax
  HANDLE v145; // rax
  HANDLE v146; // rax
  void *v147; // r13
  HANDLE v148; // rax
  int v149; // eax
  unsigned int v150; // r14d
  unsigned int *v151; // rcx
  int mm; // r9d
  __int64 v153; // r8
  unsigned int *v154; // rdx
  unsigned int *v155; // rcx
  __int64 v156; // rcx
  _DWORD *v157; // rdx
  unsigned int nn; // r9d
  _DWORD *v159; // r8
  int *v160; // r10
  int v161; // r10d
  unsigned int *v162; // r8
  unsigned int i1; // r9d
  size_t v164; // rdx
  unsigned int *v165; // r11
  const void *v166; // r9
  UINT *v167; // r8
  UINT *v168; // r11
  UINT *v169; // r8
  unsigned int v170; // r14d
  _DWORD *v171; // r8
  _DWORD *v172; // r11
  int *v173; // rax
  unsigned int v174; // r8d
  unsigned int v175; // ecx
  unsigned int v176; // eax
  HANDLE v177; // rax
  _DWORD *v178; // rcx
  _DWORD *v179; // rdx
  HANDLE v180; // rax
  unsigned int *v181; // rax
  int jj; // r11d
  __int64 v183; // r10
  unsigned int *v184; // r9
  UINT *v185; // rax
  unsigned int kk; // r11d
  UINT *v187; // r9
  unsigned int *v188; // rcx
  _DWORD *v189; // rcx
  unsigned int *v190; // rdx
  void *v191; // rcx
  ULONGLONG v192; // rdx
  UINT v193; // r8d
  UINT v194; // r14d
  HANDLE v195; // rax
  LPVOID v196; // rax
  ULONGLONG v197; // r11
  LPVOID v198; // rcx
  bool v199; // cf
  void *v200; // rax
  UINT v201; // r15d
  FARPROC ProcAddress; // rax
  int v203; // eax
  unsigned int v204; // r9d
  unsigned __int8 *v205; // r10
  LPVOID v206; // r11
  LPVOID v207; // rax
  signed int LastError; // eax
  unsigned int v209; // r14d
  void *v210; // r8
  unsigned int v211; // r14d
  SIZE_T v212; // rcx
  ULONGLONG v213; // r10
  UINT v214; // r11d
  unsigned int *v215; // r14
  UINT v216; // ecx
  unsigned int v217; // r14d
  HANDLE v218; // rax
  void *v219; // rax
  SIZE_T *v220; // rcx
  signed int v221; // r14d
  size_t v222; // rax
  void *v223; // r8
  const void *v224; // r15
  HANDLE v225; // rax
  size_t v226; // r12
  void *v227; // rcx
  void *v228; // rdx
  HANDLE v229; // rax
  void *v230; // rcx
  SIZE_T v231; // rax
  unsigned int v232; // r14d
  HANDLE v233; // rax
  void *v234; // rcx
  void *v235; // r14
  unsigned int *v236; // r10
  unsigned __int8 v237; // al
  unsigned __int8 *v238; // r11
  ULONGLONG v239; // r8
  UINT v240; // r9d
  SIZE_T v241; // r11
  _BYTE *v242; // r15
  int v243; // r13d
  SIZE_T v244; // r14
  UINT v245; // ebx
  unsigned __int8 *v246; // r12
  unsigned int v247; // edi
  UINT v248; // edx
  int v249; // eax
  int v250; // r11d
  int v251; // r10d
  int v252; // ecx
  int v253; // r11d
  int v254; // ebx
  int v255; // r10d
  unsigned int v256; // r8d
  int v257; // ebx
  unsigned int v258; // r8d
  UINT v259; // ebx
  int v260; // r8d
  unsigned int v261; // ebx
  UINT v262; // r8d
  UINT v263; // ebx
  int v264; // r8d
  UINT v265; // ebx
  int v266; // r8d
  UINT v267; // ebx
  unsigned int v268; // edi
  UINT v269; // ebx
  int v270; // edi
  UINT v271; // ebx
  int v272; // edi
  unsigned int v273; // r8d
  UINT v274; // edi
  UINT v275; // r8d
  int v276; // edi
  UINT v277; // r8d
  UINT v278; // edi
  int v279; // ecx
  int v280; // ebx
  SIZE_T i2; // rcx
  void *v282; // r8
  const void **v283; // rdx
  void *v284; // r8
  UINT v285; // edi
  int v286; // eax
  int v287; // ecx
  int v288; // ecx
  void *v289; // rsi
  unsigned int v290; // r11d
  int v291; // ebx
  UINT v292; // r10d
  UINT v293; // edx
  bool v294; // cc
  HANDLE v295; // rax
  HANDLE v296; // rax
  HANDLE v297; // rax
  HANDLE v298; // rax
  void *v299; // r15
  HANDLE v300; // rax
  _OWORD *v301; // r12
  HANDLE v302; // rax
  _QWORD *v303; // rax
  int v304; // r9d
  NTSTATUS v305; // eax
  UINT v306; // r9d
  int v307; // r10d
  NTSTATUS v308; // eax
  UINT v309; // r9d
  int v310; // r10d
  NTSTATUS v311; // eax
  int v312; // r10d
  UINT v313; // r14d
  HANDLE v314; // rax
  LPVOID v315; // rax
  HANDLE v316; // rax
  void *v317; // rbx
  HANDLE v318; // rax
  HANDLE v319; // rax
  _DWORD *v320; // r9
  __int64 v321; // r11
  _DWORD *v322; // rax
  unsigned int v323; // r9d
  __int64 v324; // r11
  _DWORD *v325; // r11
  _DWORD *v326; // rax
  void *v327; // rax
  HANDLE v328; // rax
  char *v329; // r9
  _QWORD *v330; // rax
  HANDLE v331; // rax
  HANDLE v332; // rax
  HANDLE v333; // rax
  HANDLE v334; // rax
  SIZE_T v335; // rdx
  void *v336; // rcx
  __int64 v337; // r14
  int v338; // r9d
  int v339; // r10d
  int v340; // r11d
  NTSTATUS v341; // r14d
  unsigned int *v342; // r9
  int v343; // r14d
  SIZE_T v344; // r14
  char v345; // bl
  DirectUI *v346; // r9
  unsigned __int8 v347; // al
  ULONGLONG v348; // rcx
  unsigned __int8 *v349; // r11
  int v350; // r10d
  UINT v351; // ecx
  unsigned int v352; // ebx
  void *v353; // rdx
  void *v354; // r8
  int v355; // r14d
  unsigned int v356; // r14d
  unsigned int v357; // esi
  unsigned int v358; // r9d
  unsigned int v359; // edi
  unsigned int v360; // ebx
  int v361; // eax
  char v362; // dl
  int v363; // r13d
  _BYTE *v364; // r15
  int v365; // edi
  unsigned __int8 *v366; // rdx
  UINT v367; // r9d
  unsigned int v368; // r12d
  SIZE_T v369; // rax
  int v370; // r11d
  int v371; // r14d
  int v372; // r10d
  int v373; // ecx
  int v374; // r10d
  unsigned int v375; // r8d
  int v376; // r14d
  unsigned int v377; // r8d
  int v378; // r14d
  int v379; // r8d
  unsigned int v380; // r14d
  int v381; // r8d
  int v382; // r14d
  int v383; // r8d
  unsigned int v384; // r14d
  int v385; // r8d
  int v386; // r14d
  unsigned int v387; // ebx
  int v388; // r14d
  int v389; // ebx
  int v390; // r14d
  int v391; // ebx
  int v392; // r8d
  int v393; // ebx
  int v394; // r8d
  int v395; // ebx
  unsigned int v396; // r8d
  int v397; // ebx
  int v398; // r14d
  int v399; // ecx
  UINT *v400; // r13
  ULONGLONG i4; // rcx
  void *v402; // r10
  void *v403; // rbx
  HANDLE v404; // rax
  void *v405; // rbx
  HANDLE v406; // rax
  void *v407; // rbx
  HANDLE v408; // rax
  _QWORD *v409; // rbx
  void *v410; // rbx
  HANDLE v411; // rax
  _DWORD *v412; // rbx
  unsigned int v413; // r9d
  unsigned int v414; // r10d
  ULONGLONG v415; // r11
  int *v416; // rax
  NTSTATUS v417; // eax
  unsigned int v418; // r9d
  unsigned int v419; // r10d
  NTSTATUS v420; // r14d
  UINT *v421; // r10
  UINT v422; // edx
  ULONGLONG v423; // r10
  int v424; // r11d
  _DWORD *v425; // r10
  UINT v426; // r9d
  __int64 v427; // r11
  UINT *v428; // r11
  UINT v429; // r13d
  UINT v430; // edx
  ULONGLONG v431; // r11
  unsigned int v432; // r10d
  unsigned int *v433; // r11
  UINT v434; // r9d
  UINT *v435; // r10
  UINT v436; // edx
  ULONGLONG v437; // r10
  int v438; // r11d
  _DWORD *v439; // r10
  _QWORD *v440; // rax
  SIZE_T v441; // rcx
  char v442; // al
  unsigned __int64 v443; // rcx
  int v444; // r8d
  SIZE_T v445; // rax
  unsigned __int8 *v446; // r9
  unsigned int v447; // edx
  int v448; // r10d
  int v449; // r8d
  char v450; // dl
  unsigned int v451; // r13d
  int v452; // eax
  UINT v453; // ecx
  unsigned int v454; // ebx
  int v455; // esi
  unsigned int v456; // r8d
  unsigned int v457; // edi
  char v458; // cl
  int v459; // r10d
  int v460; // r9d
  int v461; // r8d
  int v462; // edx
  int v463; // r8d
  int v464; // edx
  int v465; // r8d
  unsigned int v466; // edx
  int v467; // r8d
  int v468; // edx
  int v469; // r8d
  int v470; // edx
  UINT v471; // r8d
  int v472; // edx
  unsigned int v473; // r8d
  unsigned int v474; // edx
  int v475; // r8d
  int v476; // edx
  int v477; // r8d
  int v478; // edx
  int v479; // r8d
  int v480; // edx
  int v481; // r8d
  int v482; // edx
  unsigned int v483; // r8d
  int v484; // edx
  unsigned int v485; // r8d
  int v486; // ecx
  _BYTE *v487; // rdi
  unsigned int v488; // eax
  UINT v489; // esi
  unsigned int v490; // ecx
  unsigned int v491; // edx
  int v492; // r8d
  unsigned __int8 *v493; // rcx
  int v494; // eax
  int v495; // edi
  SIZE_T v496; // r13
  SIZE_T v497; // r14
  HANDLE v498; // rax
  LPVOID v499; // rbx
  void *v500; // rax
  signed int v501; // r14d
  _QWORD *v502; // r14
  unsigned int v503; // ebx
  HANDLE v504; // rax
  void *v505; // rax
  void *v506; // rbx
  HANDLE v507; // rax
  _OWORD *v508; // rax
  HANDLE v509; // rax
  LPVOID v510; // rax
  LPVOID v511; // rdx
  ULONGLONG v512; // rax
  HANDLE v513; // rax
  ULONGLONG v514; // rax
  HANDLE v515; // rax
  HANDLE v516; // rax
  HANDLE v517; // rax
  HANDLE v518; // rax
  UINT v519; // edx
  UINT v520; // ecx
  NTSTATUS v521; // r14d
  UINT v522; // ebx
  HANDLE v523; // rax
  _DWORD *v524; // rbx
  UINT v525; // r9d
  ULONGLONG v526; // rbx
  UINT v527; // r11d
  unsigned int *v528; // rcx
  int v529; // r9d
  int v530; // r9d
  UINT v531; // r11d
  UINT v532; // r10d
  int v533; // r9d
  SIZE_T v534; // r11
  UINT v535; // r11d
  int v536; // r9d
  UINT v537; // r10d
  int v538; // r9d
  UINT v539; // r10d
  HANDLE v540; // rax
  SIZE_T *v541; // rbx
  HANDLE v542; // rax
  HANDLE v543; // rax
  HANDLE v544; // rax
  HANDLE v545; // rax
  unsigned __int8 *v546; // r14
  _QWORD *v547; // rax
  HANDLE v548; // rax
  HANDLE v549; // rax
  HANDLE v550; // rax
  HANDLE v551; // rax
  ULONGLONG v552; // rcx
  ULONGLONG v553; // rcx
  NTSTATUS v554; // eax
  void *v555; // r9
  _OWORD *v556; // r11
  UINT v557; // ecx
  void *v558; // r9
  void *v559; // r10
  UINT v560; // r11d
  UINT v561; // r11d
  UINT v562; // r10d
  void *v563; // r9
  UINT v564; // ebx
  HANDLE v565; // rax
  LPVOID v566; // rax
  void *v567; // r10
  FARPROC v568; // rax
  int v569; // eax
  HANDLE v570; // rax
  _QWORD *v571; // rax
  _QWORD *v572; // rbx
  void *v573; // rbx
  ULONGLONG v574; // rax
  HANDLE v575; // rax
  HANDLE v576; // rax
  HANDLE v577; // rax
  NTSTATUS v578; // eax
  void *v579; // r9
  void *v580; // r10
  void *v581; // r9
  void *v582; // r10
  NTSTATUS v583; // eax
  void *v584; // r9
  void *v585; // r10
  SIZE_T v586; // r9
  SIZE_T v587; // r10
  size_t v588; // rsi
  void *v589; // rcx
  UINT *v590; // r9
  SIZE_T v591; // r10
  UINT v592; // r11d
  UINT v593; // edx
  ULONGLONG v594; // r9
  int v595; // r9d
  UINT v596; // r10d
  char v597; // r8
  int v598; // eax
  UINT v599; // ecx
  unsigned int v600; // r8d
  unsigned int v601; // esi
  unsigned int v602; // ebx
  int v603; // edi
  char v604; // cl
  HANDLE v605; // rax
  HANDLE v606; // rax
  HANDLE v607; // rax
  HANDLE v608; // rax
  UINT v609; // ecx
  UINT v610; // r9d
  UINT v611; // r9d
  NTSTATUS v612; // r14d
  UINT v613; // ecx
  UINT v614; // r14d
  HANDLE v615; // rax
  _DWORD *v616; // rax
  NTSTATUS v617; // eax
  unsigned int v618; // r10d
  ULONGLONG v619; // r9
  SIZE_T v620; // rcx
  NTSTATUS v621; // eax
  ULONGLONG v622; // r9
  HANDLE v623; // rax
  int v624; // r15d
  unsigned int v625; // r14d
  HANDLE v626; // rax
  void *v627; // r14
  unsigned int v628; // r10d
  UINT *v629; // rcx
  unsigned int v630; // r11d
  int v631; // r11d
  void *v632; // r9
  UINT *v633; // rcx
  unsigned int v634; // r11d
  int v635; // r10d
  int v636; // r11d
  void *v637; // r9
  UINT v638; // r11d
  signed int v639; // eax
  HANDLE v640; // rax
  void *v641; // rax
  HANDLE v642; // rax
  void *v643; // rcx
  SIZE_T v644; // rcx
  unsigned int v645; // r14d
  HANDLE v646; // rax
  void *v647; // rcx
  HANDLE v648; // rax
  void *v649; // rbx
  HANDLE v650; // rax
  void *v651; // rbx
  HANDLE v652; // rax
  void *v653; // rbx
  HANDLE v654; // rax
  HANDLE v655; // rax
  void *v656; // rsi
  HANDLE v657; // rax
  void *v658; // rsi
  HANDLE v659; // rax
  void *v660; // rsi
  HANDLE v661; // rax
  HANDLE v662; // rax
  HANDLE v663; // rax
  UINT puResult[2]; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID v665; // [rsp+40h] [rbp-C8h]
  UINT uAddend[2]; // [rsp+48h] [rbp-C0h]
  UINT v667[2]; // [rsp+50h] [rbp-B8h] BYREF
  UINT uAugend[2]; // [rsp+58h] [rbp-B0h] BYREF
  SIZE_T v669; // [rsp+60h] [rbp-A8h]
  LPVOID v670; // [rsp+68h] [rbp-A0h]
  SIZE_T pullResult; // [rsp+70h] [rbp-98h]
  LPVOID v672; // [rsp+78h] [rbp-90h]
  LPVOID v673; // [rsp+80h] [rbp-88h]
  SIZE_T dwBytes; // [rsp+88h] [rbp-80h] BYREF
  ULONGLONG ullAddend; // [rsp+90h] [rbp-78h]
  ULONGLONG v676; // [rsp+98h] [rbp-70h] BYREF
  UINT v677; // [rsp+A0h] [rbp-68h]
  size_t Size; // [rsp+A8h] [rbp-60h]
  LPVOID Src; // [rsp+B0h] [rbp-58h]
  size_t v680; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID lpMem[2]; // [rsp+C0h] [rbp-48h] BYREF
  ULONGLONG i3; // [rsp+D0h] [rbp-38h] BYREF
  SIZE_T v683; // [rsp+D8h] [rbp-30h]
  ULONGLONG v684; // [rsp+E0h] [rbp-28h] BYREF
  void *v685; // [rsp+E8h] [rbp-20h]
  int v686; // [rsp+F0h] [rbp-18h]
  void *v687; // [rsp+F8h] [rbp-10h]
  SIZE_T v688; // [rsp+100h] [rbp-8h] BYREF
  ULONGLONG v689; // [rsp+108h] [rbp+0h] BYREF
  UINT v690[4]; // [rsp+110h] [rbp+8h] BYREF
  int v691; // [rsp+120h] [rbp+18h]
  UINT v692; // [rsp+124h] [rbp+1Ch]
  int *v693; // [rsp+128h] [rbp+20h]
  UINT v694; // [rsp+130h] [rbp+28h] BYREF
  LPVOID v695[2]; // [rsp+138h] [rbp+30h]
  int v696; // [rsp+148h] [rbp+40h]
  UINT v697; // [rsp+14Ch] [rbp+44h] BYREF
  int v698; // [rsp+150h] [rbp+48h] BYREF
  size_t v699; // [rsp+158h] [rbp+50h] BYREF
  int v700; // [rsp+160h] [rbp+58h]
  UINT v701; // [rsp+164h] [rbp+5Ch]
  UINT v702; // [rsp+168h] [rbp+60h] BYREF
  int v703; // [rsp+16Ch] [rbp+64h]
  ULONGLONG ullAugend[2]; // [rsp+170h] [rbp+68h]
  size_t pcchLength; // [rsp+180h] [rbp+78h] BYREF
  int v706; // [rsp+188h] [rbp+80h]
  HMODULE phModule; // [rsp+190h] [rbp+88h] BYREF
  HMODULE hModule; // [rsp+198h] [rbp+90h] BYREF
  __int128 v709; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v710; // [rsp+1B8h] [rbp+B0h]
  __int128 v711; // [rsp+1C8h] [rbp+C0h] BYREF
  __int128 v712; // [rsp+1D8h] [rbp+D0h]
  void *v713; // [rsp+210h] [rbp+108h]
  ULONGLONG v714; // [rsp+218h] [rbp+110h] BYREF
  ULONGLONG v715; // [rsp+220h] [rbp+118h] BYREF

  v0 = 1;
  LODWORD(v1) = 0;
  if ( GetSystemMetrics(67) )
  {
    return v0;
  }
  v696 = 0;
  v698 = 0;
  v706 = 0;
  v703 = 0;
  v700 = 0;
  v693 = (int *)LocalAlloc(0x40u, 4uLL);
  v2 = v693;
  if ( !v693 )
  {
    v31 = -2147024882;
    goto LABEL_124;
  }
  v686 = 0;
  v3 = 0LL;
  *(_OWORD *)lpMem = 0LL;
  *(_OWORD *)v695 = 0LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v692 = 56;
  v6 = v5;
  v691 = -1;
  if ( !v5 )
  {
    v6 = 0LL;
    LODWORD(v1) = -1073741801;
    goto LABEL_21;
  }
  *v5 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  v5[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  v5[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  v5[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  v5[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  v5[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  v5[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  v5[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  v5[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  v7 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  puResult[0] = 160;
  v5[9] = v7;
  LODWORD(Size) = 160;
  v8 = GetProcessHeap();
  v9 = HeapAlloc(v8, 8u, 8uLL);
  v10 = v9;
  if ( !v9 )
  {
    goto LABEL_377;
  }
  *v9 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  LODWORD(v680) = 8;
  v684 = __rdtsc();
  v11 = puResult[0] + 24;
  Src = v10;
  puResult[0] = 12;
  pcchLength = 0LL;
  v667[1] = v11 + 12;
  v3 = v10;
  if ( StringLengthWorkerW(L"Personalization-Enabled", v11, &pcchLength) < 0 )
  {
    pcchLength = 0LL;
LABEL_375:
    LODWORD(v1) = -1073741762;
    goto LABEL_21;
  }
  v13 = 2 * ++pcchLength + 4;
  if ( (unsigned int)(2 * pcchLength) >= 0xFFFFFFFC )
  {
    LODWORD(v1) = -1073741675;
    v13 = puResult[0];
    LODWORD(v680) = v12;
  }
  if ( (int)v1 < 0 )
  {
    goto LABEL_21;
  }
  v14 = v667[1] + v13;
  v15 = -1;
  if ( v14 >= v667[1] )
  {
    v15 = v14;
  }
  LODWORD(v1) = v14 < v667[1] ? -805306219 : 0x10000000;
  if ( v14 < v667[1] )
  {
    goto LABEL_447;
  }
  v16 = v15 + 8;
  v17 = -1;
  if ( v15 + 8 >= v15 )
  {
    v17 = v15 + 8;
  }
  LODWORD(v1) = v16 < v15 ? -805306219 : 0x10000000;
  if ( v16 < v15 )
  {
    goto LABEL_447;
  }
  v18 = v17 + 8;
  v19 = -1;
  if ( v17 + 8 >= v17 )
  {
    v19 = v17 + 8;
  }
  LODWORD(v1) = v18 < v17 ? -805306219 : 0x10000000;
  if ( v18 < v17 )
  {
LABEL_447:
    if ( (int)v1 < 0 )
    {
      goto LABEL_21;
    }
    goto LABEL_244;
  }
  HIDWORD(lpMem[0]) = v19;
  v20 = v19;
  v21 = GetProcessHeap();
  v22 = HeapAlloc(v21, 8u, v20);
  LODWORD(v1) = 0;
  if ( !v22 )
  {
LABEL_377:
    LODWORD(v1) = -1073741801;
    goto LABEL_21;
  }
  lpMem[1] = v22;
  LODWORD(lpMem[0]) = 0;
  v23 = v680;
  v24 = Size;
  if ( v22 + 1 < v22 )
  {
    goto LABEL_20;
  }
  if ( v22 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
  {
    goto LABEL_361;
  }
  *v22 = 4;
  v22[1] = 0;
  v32 = ++LODWORD(lpMem[0]);
  if ( v6 )
  {
    if ( !v24 )
    {
      goto LABEL_140;
    }
  }
  else if ( v24 )
  {
    goto LABEL_140;
  }
  if ( lpMem[1] )
  {
    v33 = (UINT *)lpMem[1];
    for ( i = 0; ; ++i )
    {
      LODWORD(v680) = v23;
      if ( i >= v32 )
      {
        break;
      }
      v35 = *v33 + 4;
      if ( *v33 >= 0xFFFFFFFC || (UINT *)((char *)v33 + v35) < v33 )
      {
        goto LABEL_20;
      }
      v33 = (UINT *)((char *)v33 + v35);
    }
    if ( v33 + 1 < v33 )
    {
      goto LABEL_20;
    }
    if ( (char *)v33 + v24 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
    {
      goto LABEL_361;
    }
    *v33 = v24;
    if ( v6 )
    {
      memcpy_0(v33 + 1, v6, v24);
      v23 = v680;
    }
    v36 = LODWORD(lpMem[0]) + 1;
  }
  else
  {
    puResult[0] = 0;
    LODWORD(v1) = RtlUIntAdd(4u, v24, puResult);
    if ( (int)v1 < 0 )
    {
      goto LABEL_21;
    }
    LODWORD(v1) = RtlUIntAdd(HIDWORD(lpMem[0]), puResult[0], (UINT *)lpMem + 1);
    if ( (int)v1 < 0 )
    {
      goto LABEL_21;
    }
    v36 = LODWORD(lpMem[0]) + 1;
    LODWORD(v1) = 0;
  }
  LODWORD(lpMem[0]) = v36;
  if ( v3 )
  {
    if ( !v23 )
    {
      goto LABEL_140;
    }
  }
  else if ( v23 )
  {
    goto LABEL_140;
  }
  if ( lpMem[1] )
  {
    v37 = (UINT *)lpMem[1];
    for ( j = 0; j < v36; ++j )
    {
      v39 = *v37 + 4;
      if ( *v37 >= 0xFFFFFFFC || (UINT *)((char *)v37 + v39) < v37 )
      {
        goto LABEL_20;
      }
      v37 = (UINT *)((char *)v37 + v39);
    }
    if ( v37 + 1 < v37 )
    {
      goto LABEL_20;
    }
    if ( (char *)v37 + v23 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
    {
      goto LABEL_361;
    }
    *v37 = v23;
    if ( v3 )
    {
      memcpy_0(v37 + 1, v3, v23);
    }
    v40 = LODWORD(lpMem[0]) + 1;
  }
  else
  {
    puResult[0] = 0;
    LODWORD(v1) = RtlUIntAdd(4u, v23, puResult);
    if ( (int)v1 < 0 )
    {
      goto LABEL_21;
    }
    LODWORD(v1) = RtlUIntAdd(HIDWORD(lpMem[0]), puResult[0], (UINT *)lpMem + 1);
    if ( (int)v1 < 0 )
    {
      goto LABEL_21;
    }
    v40 = LODWORD(lpMem[0]) + 1;
    LODWORD(v1) = 0;
  }
  LODWORD(lpMem[0]) = v40;
  if ( lpMem[1] )
  {
    v41 = (char *)lpMem[1];
    for ( k = 0; k < v40; ++k )
    {
      v43 = *(_DWORD *)v41 + 4;
      if ( *(_DWORD *)v41 >= 0xFFFFFFFC || &v41[v43] < v41 )
      {
        goto LABEL_20;
      }
      v41 += v43;
    }
    if ( v41 + 4 < v41 )
    {
      goto LABEL_20;
    }
    if ( v41 + 12 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
    {
      goto LABEL_361;
    }
    v44 = v684;
    *(_DWORD *)v41 = 8;
    *(_QWORD *)(v41 + 4) = v44;
    ++LODWORD(lpMem[0]);
  }
  else
  {
    puResult[0] = 0;
    LODWORD(v1) = RtlUIntAdd(4u, 8u, puResult);
    if ( (int)v1 < 0 )
    {
      goto LABEL_21;
    }
    LODWORD(v1) = RtlUIntAdd(HIDWORD(lpMem[0]), puResult[0], (UINT *)lpMem + 1);
    if ( (int)v1 < 0 )
    {
      goto LABEL_21;
    }
    ++LODWORD(lpMem[0]);
    LODWORD(v1) = 0;
  }
  v699 = 0LL;
  if ( StringLengthWorkerW(L"Personalization-Enabled", (size_t)v41, &v699) < 0 )
  {
    v699 = 0LL;
    goto LABEL_375;
  }
  v45 = v699 + 1;
  if ( v699 + 1 < v699 )
  {
    v699 = -1LL;
    goto LABEL_20;
  }
  ++v699;
  v46 = (unsigned int)(2 * v45);
  if ( (_DWORD)v46 )
  {
    if ( lpMem[1] )
    {
      v47 = lpMem[1];
      for ( m = 0; m < LODWORD(lpMem[0]); ++m )
      {
        v49 = *v47 + 4;
        if ( *v47 >= 0xFFFFFFFC || (_DWORD *)((char *)v47 + v49) < v47 )
        {
          goto LABEL_76;
        }
        v47 = (_DWORD *)((char *)v47 + v49);
      }
      if ( v47 + 1 < v47 )
      {
LABEL_76:
        LODWORD(v1) = -1073741675;
        goto LABEL_77;
      }
      if ( (char *)v47 + v46 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
      {
        LODWORD(v1) = -1073741789;
      }
      else
      {
        *v47 = v46;
        memcpy_0(v47 + 1, L"Personalization-Enabled", (unsigned int)v46);
        ++LODWORD(lpMem[0]);
      }
    }
    else
    {
      puResult[0] = 0;
      LODWORD(v1) = RtlUIntAdd(4u, v46, puResult);
      if ( (int)v1 >= 0 )
      {
        LODWORD(v1) = RtlUIntAdd(HIDWORD(lpMem[0]), puResult[0], (UINT *)lpMem + 1);
        if ( (int)v1 >= 0 )
        {
          ++LODWORD(lpMem[0]);
          LODWORD(v1) = v595;
        }
      }
    }
  }
  else
  {
    LODWORD(v1) = -1073741811;
  }
LABEL_77:
  if ( (int)v1 >= 0 )
  {
    if ( lpMem[1] )
    {
      v50 = lpMem[1];
      for ( n = 0; n < LODWORD(lpMem[0]); ++n )
      {
        v52 = *v50 + 4;
        if ( *v50 >= 0xFFFFFFFC || (_DWORD *)((char *)v50 + v52) < v50 )
        {
          goto LABEL_20;
        }
        v50 = (_DWORD *)((char *)v50 + v52);
      }
      if ( v50 + 1 < v50 )
      {
        goto LABEL_20;
      }
      if ( v50 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
      {
        goto LABEL_361;
      }
      *v50 = 4;
      v50[1] = 0;
      v53 = LODWORD(lpMem[0]) + 1;
    }
    else
    {
      puResult[0] = 0;
      LODWORD(v1) = RtlUIntAdd(4u, 4u, puResult);
      if ( (int)v1 < 0 )
      {
        goto LABEL_21;
      }
      LODWORD(v1) = RtlUIntAdd(HIDWORD(lpMem[0]), puResult[0], (UINT *)lpMem + 1);
      if ( (int)v1 < 0 )
      {
        goto LABEL_21;
      }
      v53 = LODWORD(lpMem[0]) + 1;
    }
    LODWORD(lpMem[0]) = v53;
    if ( lpMem[1] )
    {
      v54 = lpMem[1];
      for ( ii = 0; ii < v53; ++ii )
      {
        v56 = *v54 + 4;
        if ( *v54 >= 0xFFFFFFFC || (_DWORD *)((char *)v54 + v56) < v54 )
        {
          goto LABEL_20;
        }
        v54 = (_DWORD *)((char *)v54 + v56);
      }
      if ( v54 + 1 < v54 )
      {
        goto LABEL_20;
      }
      if ( v54 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
      {
        goto LABEL_361;
      }
      *v54 = 4;
      v54[1] = 4;
      ++LODWORD(lpMem[0]);
    }
    else
    {
      puResult[0] = 0;
      LODWORD(v1) = RtlUIntAdd(4u, 4u, puResult);
      if ( (int)v1 < 0 )
      {
        goto LABEL_21;
      }
      LODWORD(v1) = RtlUIntAdd(HIDWORD(lpMem[0]), puResult[0], (UINT *)lpMem + 1);
      if ( (int)v1 < 0 )
      {
        goto LABEL_21;
      }
      ++LODWORD(lpMem[0]);
    }
    LODWORD(v680) = 0;
    *(_QWORD *)uAddend = 0LL;
    v665 = 0LL;
    LODWORD(Size) = 0;
    i3 = 0LL;
    v673 = 0LL;
    v715 = 0LL;
    ullAddend = __rdtsc();
    if ( HIDWORD(lpMem[0]) >= 0xFFFFFFF8
      || (v683 = (SIZE_T)v6, v57 = (HIDWORD(lpMem[0]) + 15) & 0xFFFFFFF8, v685 = v3, v57 < HIDWORD(lpMem[0]) + 8) )
    {
      LODWORD(v1) = -805306219;
      goto LABEL_21;
    }
    v58 = v57;
    v59 = GetProcessHeap();
    v714 = (ULONGLONG)HeapAlloc(v59, 8u, (unsigned int)v58);
    v60 = (unsigned __int8 *)v714;
    if ( !v714 )
    {
      LODWORD(v1) = -805306345;
      goto LABEL_186;
    }
    v61 = (_DWORD *)(v714 + 4);
    *(_DWORD *)v714 = lpMem[0];
    if ( v60 + 4 < v60 || (*v61 = HIDWORD(lpMem[0]), v60 + 8 < v60 + 4) )
    {
      ullAddend = (ULONGLONG)v60;
      v60 = 0LL;
      v683 = (SIZE_T)v6;
      v714 = 0LL;
      v685 = v3;
      v62 = GetProcessHeap();
      HeapFree(v62, 0, (LPVOID)ullAddend);
      LODWORD(v1) = -805306219;
      goto LABEL_162;
    }
    *(_QWORD *)&v60[v58 - 8] = ullAddend;
    memcpy_0(v61 + 1, lpMem[1], HIDWORD(lpMem[0]));
    LODWORD(v680) = v58;
    v672 = 0LL;
    if ( !v60 )
    {
      LODWORD(v1) = -805306355;
      goto LABEL_21;
    }
    if ( !(_DWORD)v58
      || (dwBytes = (unsigned int)v58 + 8LL,
          v63 = DirectUI::HAlloc((DirectUI *)dwBytes),
          v688 = (SIZE_T)v63,
          v64 = 0,
          !v63) )
    {
      LODWORD(v1) = -805306367;
      goto LABEL_163;
    }
    LOBYTE(v667[0]) = 0;
    v65 = 0LL;
    do
    {
      v64 ^= v60[v65++];
    }
    while ( v65 < (unsigned int)v58 );
    LOBYTE(v667[0]) = v64;
    v713 = (void *)0xC81ECB17B1B54A58LL;
    v66 = (ULONGLONG)v63;
    uAugend[0] = 0;
    v67 = 0;
    v667[1] = 0;
    v68 = (unsigned int)v680;
    v69 = -1;
    v670 = (LPVOID)v66;
    v70 = v60;
    v71 = v680 & 7;
    if ( (v680 & 7) != 0 )
    {
      uAugend[0] = 0;
      v596 = 0;
      v597 = 56;
      do
      {
        v598 = *v70++;
        if ( v67 >= 4 )
        {
          v599 = (v598 << v597) | uAugend[0];
          uAugend[0] = v599;
        }
        else
        {
          v599 = uAugend[0];
          v596 |= v598 << (v597 - 32);
        }
        ++v67;
        v597 -= 8;
      }
      while ( (int)v67 < (int)v71 );
      v66 = (ULONGLONG)v670;
      v67 = v596 ^ 0xB17A307A;
      v600 = v599 ^ 0x42F6B18D;
      v601 = v596 ^ 0xB17A307A;
      v602 = v599 ^ 0x42F6B18D;
      v603 = 0;
      do
      {
        uAugend[0] = v599;
        ullAddend = v66 + 1;
        if ( v603 >= 4 )
        {
          v602 = (v602 << 8) | HIBYTE(v602);
          v604 = v602;
        }
        else
        {
          v601 = (v601 << 8) | HIBYTE(v601);
          v604 = v601;
        }
        ++v603;
        *(_BYTE *)v670 = v604;
        v66 = ullAddend;
        v599 = uAugend[0];
        v670 = (LPVOID)ullAddend;
      }
      while ( v603 < (int)v71 );
      v2 = v693;
      v667[1] = v596;
      v714 = (ULONGLONG)v60;
      v685 = v3;
      v683 = (SIZE_T)v6;
      if ( v71 <= 4 )
      {
        v69 = 0;
        if ( v71 < 4 )
        {
          v67 = v67 >> (8 * (4 - v71)) << (8 * (4 - v71));
        }
      }
      else
      {
        v69 = v600 >> (8 * (8 - v71)) << (8 * (8 - v71));
      }
      v68 = (unsigned int)v680;
    }
    ullAddend = v68 >> 3;
    if ( v68 >> 3 )
    {
      v72 = v667[1];
      v73 = uAugend[0];
      v74 = ullAddend;
      LODWORD(v687) = WORD1(v713);
      puResult[0] = HIWORD(v713);
      v677 = HIDWORD(v713) ^ 0xB1B54A58;
      v75 = HIDWORD(v713) ^ 0xB1B54A58;
      v76 = v70 + 2;
      Src = (LPVOID)(v66 + 7);
      do
      {
        v77 = v76[1] | ((*v76 | ((*(v76 - 1) | (*(v76 - 2) << 8)) << 8)) << 8);
        v78 = v76[5] | ((v76[4] | ((v76[3] | (v76[2] << 8)) << 8)) << 8);
        ullAddend = (ULONGLONG)(v76 + 8);
        v79 = v78 ^ v69;
        v80 = v77 ^ HIDWORD(v713) ^ (v79 - 19032) ^ v67;
        v81 = (__ROR4__(v80, 7) + WORD1(v713) * __ROR4__(v80 ^ HIDWORD(v713), 15)) ^ v79;
        v82 = (WORD2(v713) * __ROR4__(v81 - 1313519016, 9) - __ROR4__(v81, 10)) ^ v80;
        v83 = (__ROR4__(v82, 27) + HIWORD(v713) * __ROR4__(WORD2(v713) ^ v82, 28)) ^ v81;
        v84 = (HIDWORD(v713) - (v83 ^ 0xB1B54A58)) ^ v82;
        v85 = (WORD1(v713) * (v84 - 19032) - (v84 >> 6)) ^ v83;
        v86 = (19032 * (WORD2(v713) ^ __ROR4__(v85, 15))) ^ v84;
        v87 = (WORD2(v713) * (puResult[0] + __ROR4__(~v86, 3))) ^ v85;
        v88 = (v87 - HIDWORD(v713) - 19032) ^ v86;
        v89 = ((_DWORD)v687 * (puResult[0] ^ v88)) ^ __ROR4__(v88, 10) ^ v87;
        v90 = __ROR4__(v89, 3) ^ (WORD2(v713) * __ROR4__(v89 ^ 0x4A58, 26)) ^ v88;
        v91 = (19032 * (__ROR4__(v90, 15) - HIWORD(v713))) ^ v89;
        v92 = (v91 >> 15) ^ (19032 * ((8 * (v91 - WORD2(v713))) | ((v91 - WORD2(v713)) >> 29))) ^ (v91 >> 1) ^ (19032 * (HIWORD(v713) ^ v91)) ^ v90;
        v93 = (WORD1(v713) * (v92 - WORD2(v713)) - (v92 >> 13)) ^ v91;
        v94 = __ROR4__(v93, 11) ^ (WORD2(v713) * __ROR4__(-1313519016 - v93, 9)) ^ v92;
        v95 = (v94 - HIWORD(v713) + 1313519016) ^ v93;
        v96 = (19032 * ((unsigned int)v687 ^ v95) - __ROR4__(v95, 7)) ^ v94;
        v97 = (WORD1(v713) * __ROR4__(HIWORD(v713) ^ v96, 28) - __ROR4__(v96, 16)) ^ v95;
        v98 = (__ROR4__(v97, 4) + WORD2(v713) * __ROR4__(-1313519016 - v97, 10)) ^ v96;
        v99 = __ROR4__(v98, 9) ^ (HIWORD(v713) * __ROR4__(v98 + 1313519016, 4)) ^ v97;
        v100 = (19032 * __ROR4__(v99 ^ HIDWORD(v713), 24) - __ROR4__(v99, 30)) ^ v98;
        v101 = (WORD1(v713) * __ROR4__(HIDWORD(v713) - v100, 11) - __ROR4__(v100, 12)) ^ v99;
        v102 = (v101 >> 8) ^ (WORD2(v713) * (v101 ^ WORD1(v713))) ^ v100;
        v103 = v102 ^ v75 ^ v101;
        v67 = v72 ^ v102;
        v104 = v73 ^ v103;
        v105 = Src;
        v677 = v104;
        *((char *)Src - 4) = v67;
        *v105 = v104;
        *(v105 - 5) = (unsigned __int64)v67 >> 8;
        *(v105 - 1) = BYTE1(v104);
        *(v105 - 6) = (unsigned __int16)((unsigned __int64)v67 >> 8) >> 8;
        *(v105 - 2) = (unsigned __int16)(v104 >> 8) >> 8;
        *(v105 - 7) = __ROR4__(
                        ((((unsigned __int64)v67 >> 8) | (v67 << 24)) >> 8) | ((((unsigned __int64)v67 >> 8) | (v67 << 24)) << 24),
                        8);
        *(v105 - 3) = __ROR4__((((v104 >> 8) | (v104 << 24)) >> 8) | (((v104 >> 8) | (v104 << 24)) << 24), 8);
        Src = (char *)Src + 8;
        v72 = v77;
        v69 = v677;
        v73 = v78;
        v76 = (unsigned __int8 *)ullAddend;
        --v74;
      }
      while ( v74 );
      v2 = v693;
      v6 = (void *)v683;
      v3 = v685;
      v60 = (unsigned __int8 *)v714;
    }
    *(_QWORD *)(v688 + (unsigned int)v680) = LOBYTE(v667[0]);
    v106 = GetProcessHeap();
    v107 = HeapAlloc(v106, 8u, 0x30uLL);
    pullResult = (SIZE_T)v107;
    v108 = 0LL;
    if ( v107 )
    {
      v108 = v107;
    }
    v670 = v108;
    ullAddend = 0LL;
    v109 = v107 == 0LL ? 0xC0000017 : 0;
    if ( v107 )
    {
      v110 = v670;
      *(_DWORD *)v670 = dwBytes;
      v111 = GetProcessHeap();
      v112 = HeapAlloc(v111, 8u, (unsigned int)dwBytes);
      if ( v112 )
      {
        v110[1] = v112;
        memcpy_0(v112, (const void *)v688, (unsigned int)dwBytes);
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
            v117 = (const void **)v670;
            v109 = 0;
            **((_QWORD **)v670 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v118 = v117;
            goto LABEL_153;
          }
        }
      }
      v109 = -1073741801;
    }
    v121 = v670;
    if ( v670 )
    {
      ullAddend = *((_QWORD *)v670 + 1);
      if ( ullAddend )
      {
        v122 = GetProcessHeap();
        HeapFree(v122, 0, (LPVOID)ullAddend);
        v121 = v670;
        *((_QWORD *)v670 + 1) = 0LL;
      }
      ullAddend = v121[3];
      if ( ullAddend )
      {
        v123 = GetProcessHeap();
        HeapFree(v123, 0, (LPVOID)ullAddend);
        v121 = v670;
        *((_QWORD *)v670 + 3) = 0LL;
      }
      ullAddend = v121[5];
      if ( ullAddend )
      {
        v124 = GetProcessHeap();
        HeapFree(v124, 0, (LPVOID)ullAddend);
        *((_QWORD *)v670 + 5) = 0LL;
      }
      v125 = GetProcessHeap();
      HeapFree(v125, 0, v670);
    }
    if ( v109 < 0 )
    {
      v118 = *(const void ***)uAddend;
LABEL_154:
      *(_QWORD *)uAddend = v118;
      v126 = GetProcessHeap();
      HeapFree(v126, 0, (LPVOID)v688);
      v127 = v672;
      if ( v672 )
      {
        ullAddend = *((_QWORD *)v672 + 1);
        if ( ullAddend )
        {
          v605 = GetProcessHeap();
          HeapFree(v605, 0, (LPVOID)ullAddend);
          v127 = v672;
          *((_QWORD *)v672 + 1) = 0LL;
        }
        ullAddend = v127[3];
        if ( ullAddend )
        {
          v606 = GetProcessHeap();
          HeapFree(v606, 0, (LPVOID)ullAddend);
          v127 = v672;
          *((_QWORD *)v672 + 3) = 0LL;
        }
        ullAddend = v127[5];
        if ( ullAddend )
        {
          v607 = GetProcessHeap();
          HeapFree(v607, 0, (LPVOID)ullAddend);
          *((_QWORD *)v672 + 5) = 0LL;
        }
        v608 = GetProcessHeap();
        HeapFree(v608, 0, v672);
        v128 = *(const void ***)uAddend;
      }
      else
      {
        v128 = *(const void ***)uAddend;
      }
      LODWORD(v1) = v109 | 0x10000000;
      if ( (int)v1 < 0 )
      {
        goto LABEL_162;
      }
      v129 = v128;
      pullResult = (SIZE_T)(v128 + 4);
      puResult[0] = *((_DWORD *)v128 + 8);
      ullAddend = (ULONGLONG)(v128 + 2);
      v677 = *((_DWORD *)v128 + 4);
      v130 = *(_DWORD *)v128 + 4;
      if ( *(_DWORD *)v128 >= 0xFFFFFFFC )
      {
LABEL_158:
        LODWORD(v1) = -805306219;
        goto LABEL_162;
      }
      v174 = *(_DWORD *)v128 + 8;
      *(_QWORD *)uAddend = v128;
      if ( v130 + 4 < v130
        || (v175 = v174 + v677, v174 + v677 < v174)
        || (v176 = v175 + 4, v175 + 4 < v175)
        || v176 + puResult[0] < v176 )
      {
        LODWORD(v1) = -805306219;
        *(_QWORD *)uAddend = v128;
        goto LABEL_162;
      }
      v688 = v176 + puResult[0];
      v177 = GetProcessHeap();
      v178 = HeapAlloc(v177, 8u, v688);
      v672 = v178;
      if ( !v178 )
      {
        v665 = 0LL;
        goto LABEL_396;
      }
      *v178 = *(_DWORD *)v129;
      Src = v178 + 1;
      if ( v178 + 1 < v178 )
      {
        v672 = v178;
      }
      else
      {
        memcpy_0(v178 + 1, v129[1], *(unsigned int *)v129);
        v179 = (char *)Src + *(unsigned int *)v129;
        if ( v179 >= Src )
        {
          v188 = (unsigned int *)ullAddend;
          *v179 = *(_DWORD *)ullAddend;
          Src = v179 + 1;
          if ( v179 + 1 >= v179 )
          {
            memcpy_0(v179 + 1, v129[3], *v188);
            v189 = (char *)Src + *(unsigned int *)ullAddend;
            ullAddend = (ULONGLONG)v189;
            if ( v189 >= Src )
            {
              v190 = (unsigned int *)pullResult;
              *v189 = *(_DWORD *)pullResult;
              if ( v189 + 1 >= v189 )
              {
                memcpy_0(v189 + 1, v129[5], *v190);
                if ( ullAddend + 4 + *(unsigned int *)pullResult >= ullAddend + 4 )
                {
                  v191 = v672;
                  v192 = (ULONGLONG)v129;
                  v665 = v672;
                  LODWORD(Size) = v688;
                  if ( !lpMem[1] || LODWORD(lpMem[0]) <= 1 )
                  {
                    goto LABEL_385;
                  }
                  v181 = (unsigned int *)lpMem[1];
                  for ( jj = 0; ; ++jj )
                  {
                    v183 = *v181;
                    v184 = v181 + 1;
                    if ( jj )
                    {
                      break;
                    }
                    *(_QWORD *)uAddend = v129;
                    if ( v184 < v181 )
                    {
LABEL_263:
                      LODWORD(v1) = -1073741675;
                      goto LABEL_162;
                    }
                    v181 = (unsigned int *)((char *)v184 + v183);
                    v665 = v672;
                    if ( (unsigned int *)((char *)v184 + v183) < v184 )
                    {
                      goto LABEL_265;
                    }
                  }
                  if ( v184 < v181 )
                  {
                    goto LABEL_277;
                  }
                  *(_QWORD *)uAddend = v129;
                  v665 = v672;
                  if ( LODWORD(lpMem[0]) <= 2 )
                  {
LABEL_385:
                    LODWORD(v1) = -1073741811;
                    goto LABEL_162;
                  }
                  v185 = (UINT *)lpMem[1];
                  for ( kk = 0; ; ++kk )
                  {
                    v667[1] = *v185;
                    v187 = v185 + 1;
                    if ( kk >= 2 )
                    {
                      break;
                    }
                    *(_QWORD *)uAddend = v129;
                    if ( v187 < v185 )
                    {
                      goto LABEL_263;
                    }
                    v185 = (UINT *)((char *)v187 + v667[1]);
                    v665 = v672;
                    if ( v185 < v187 )
                    {
                      goto LABEL_265;
                    }
                  }
                  if ( v187 < v185 )
                  {
LABEL_277:
                    LODWORD(v1) = -1073741675;
                    goto LABEL_162;
                  }
                  v665 = v672;
                  *(_QWORD *)uAddend = v129;
                  v677 = v183 + 80;
                  if ( (unsigned int)v183 >= 0xFFFFFFB0
                    || (v193 = v183 + 84, (int)v183 + 84 < (unsigned int)(v183 + 80))
                    || v193 + v667[1] < v193 )
                  {
LABEL_265:
                    LODWORD(v1) = -1073741675;
                    goto LABEL_266;
                  }
                  if ( v193 + v667[1] > 0x400000 )
                  {
                    LODWORD(v1) = -2147418113;
                    goto LABEL_162;
                  }
                  v194 = v193 + v667[1];
                  v714 = v192;
                  v672 = v3;
                  v670 = v6;
                  v685 = v191;
                  v195 = GetProcessHeap();
                  v196 = HeapAlloc(v195, 8u, v194);
                  v197 = i3;
                  v198 = v196;
                  *(_QWORD *)uAddend = v714;
                  if ( v196 )
                  {
                    v197 = (ULONGLONG)v196;
                  }
                  v199 = v196 != 0LL;
                  i3 = v197;
                  v200 = v685;
                  v665 = v685;
                  LODWORD(v1) = v199 ? 0x10000000 : -805306345;
                  if ( !v198 )
                  {
LABEL_162:
                    if ( !v60 )
                    {
LABEL_164:
                      v133 = *(const void ***)uAddend;
                      if ( *(_QWORD *)uAddend )
                      {
                        v669 = *(_QWORD *)(*(_QWORD *)uAddend + 8LL);
                        if ( v669 )
                        {
                          v134 = GetProcessHeap();
                          HeapFree(v134, 0, (LPVOID)v669);
                          v133[1] = 0LL;
                        }
                        v669 = (SIZE_T)v133[3];
                        if ( v669 )
                        {
                          v135 = GetProcessHeap();
                          HeapFree(v135, 0, (LPVOID)v669);
                          v133[3] = 0LL;
                        }
                        v669 = (SIZE_T)v133[5];
                        if ( v669 )
                        {
                          v136 = GetProcessHeap();
                          HeapFree(v136, 0, (LPVOID)v669);
                          v133[5] = 0LL;
                        }
                        v137 = GetProcessHeap();
                        HeapFree(v137, 0, v133);
                      }
                      v138 = v665;
                      if ( v665 )
                      {
                        v139 = GetProcessHeap();
                        HeapFree(v139, 0, v138);
                      }
                      v140 = (void *)i3;
                      if ( i3 )
                      {
                        v141 = GetProcessHeap();
                        HeapFree(v141, 0, v140);
                      }
                      v142 = v673;
                      if ( v673 )
                      {
                        v669 = *((_QWORD *)v673 + 1);
                        if ( v669 )
                        {
                          v143 = GetProcessHeap();
                          HeapFree(v143, 0, (LPVOID)v669);
                          v142[1] = 0LL;
                        }
                        v669 = v142[3];
                        if ( v669 )
                        {
                          v144 = GetProcessHeap();
                          HeapFree(v144, 0, (LPVOID)v669);
                          v142[3] = 0LL;
                        }
                        v669 = v142[5];
                        if ( v669 )
                        {
                          v145 = GetProcessHeap();
                          HeapFree(v145, 0, (LPVOID)v669);
                          v142[5] = 0LL;
                        }
                        v146 = GetProcessHeap();
                        HeapFree(v146, 0, v142);
                      }
                      v147 = (void *)v715;
                      if ( v715 )
                      {
                        v148 = GetProcessHeap();
                        HeapFree(v148, 0, v147);
                      }
LABEL_186:
                      if ( (int)v1 < 0 )
                      {
                        goto LABEL_21;
                      }
                      if ( !LODWORD(v695[0]) )
                      {
                        goto LABEL_360;
                      }
                      v1 = 0LL;
                      if ( v695[1] )
                      {
                        if ( (char *)v695[1] + 4 >= v695[1] )
                        {
                          if ( *(_DWORD *)v695[1] )
                          {
                            v1 = (char *)v695[1] + 4;
                          }
                          if ( *(_DWORD *)v695[1] != 4 )
                          {
                            goto LABEL_361;
                          }
                          LODWORD(v1) = *v1;
                          if ( (_DWORD)v1 == -805306333 )
                          {
                            v149 = -2147024774;
                            v686 = -2147024774;
                          }
                          else
                          {
                            v149 = (int)v1;
                            v686 = (int)v1;
                            if ( (_DWORD)v1 != -2147024774 )
                            {
                              v686 = (int)v1;
                              if ( (int)v1 < 0 )
                              {
                                goto LABEL_21;
                              }
                            }
                          }
                          if ( LODWORD(v695[0]) != 6 )
                          {
                            goto LABEL_360;
                          }
                          v150 = 0;
                          v151 = (unsigned int *)v695[1];
                          for ( mm = 0; ; mm = 1 )
                          {
                            v153 = *v151;
                            v154 = v151 + 1;
                            if ( mm )
                            {
                              break;
                            }
                            if ( v154 < v151 )
                            {
                              goto LABEL_20;
                            }
                            v151 = (unsigned int *)((char *)v154 + v153);
                            v686 = v149;
                            if ( (unsigned int *)((char *)v154 + v153) < v154 )
                            {
                              goto LABEL_20;
                            }
                          }
                          if ( v154 >= v151 )
                          {
                            v155 = 0LL;
                            if ( (_DWORD)v153 )
                            {
                              v155 = v154;
                            }
                            if ( (_DWORD)v153 != 8 )
                            {
                              goto LABEL_361;
                            }
                            v156 = *(_QWORD *)v155;
                            v157 = v695[1];
                            for ( nn = 0; ; ++nn )
                            {
                              v159 = v157 + 1;
                              if ( nn >= 2 )
                              {
                                break;
                              }
                              if ( v159 < v157 )
                              {
                                goto LABEL_20;
                              }
                              v157 = (_DWORD *)((char *)v159 + (unsigned int)*v157);
                              v686 = v149;
                              if ( v157 < v159 )
                              {
                                goto LABEL_20;
                              }
                            }
                            if ( v159 >= v157 )
                            {
                              v160 = 0LL;
                              if ( *v157 )
                              {
                                v160 = v157 + 1;
                              }
                              if ( *v157 != 4 )
                              {
                                goto LABEL_361;
                              }
                              v161 = *v160;
                              v162 = (unsigned int *)v695[1];
                              for ( i1 = 0; ; ++i1 )
                              {
                                v164 = *v162;
                                v165 = v162 + 1;
                                if ( i1 >= 3 )
                                {
                                  break;
                                }
                                if ( v165 < v162 )
                                {
                                  goto LABEL_20;
                                }
                                v162 = (unsigned int *)((char *)v165 + v164);
                                v686 = v149;
                                if ( (unsigned int *)((char *)v165 + v164) < v165 )
                                {
                                  goto LABEL_20;
                                }
                              }
                              if ( v165 >= v162 )
                              {
                                v166 = 0LL;
                                if ( (_DWORD)v164 )
                                {
                                  v166 = v162 + 1;
                                }
                                v167 = (UINT *)v695[1];
                                while ( 1 )
                                {
                                  v677 = *v167;
                                  v168 = v167 + 1;
                                  if ( v150 >= 4 )
                                  {
                                    break;
                                  }
                                  if ( v168 < v167 )
                                  {
                                    goto LABEL_20;
                                  }
                                  v167 = (UINT *)((char *)v168 + *v167);
                                  v686 = v149;
                                  if ( v167 < v168 )
                                  {
                                    goto LABEL_20;
                                  }
                                  ++v150;
                                }
                                if ( v168 >= v167 )
                                {
                                  v169 = 0LL;
                                  if ( v677 )
                                  {
                                    v169 = v168;
                                  }
                                  if ( v677 != 4 )
                                  {
                                    goto LABEL_361;
                                  }
                                  v170 = 0;
                                  v667[1] = *v169;
                                  v171 = v695[1];
                                  while ( 1 )
                                  {
                                    v172 = v171 + 1;
                                    if ( v170 >= 5 )
                                    {
                                      break;
                                    }
                                    if ( v172 < v171 )
                                    {
                                      goto LABEL_20;
                                    }
                                    v171 = (_DWORD *)((char *)v172 + (unsigned int)*v171);
                                    v686 = v149;
                                    if ( v171 < v172 )
                                    {
                                      goto LABEL_20;
                                    }
                                    v149 = v686;
                                    ++v170;
                                  }
                                  if ( v172 >= v171 )
                                  {
                                    LODWORD(v1) = 0;
                                    v173 = 0LL;
                                    if ( *v171 )
                                    {
                                      v173 = v171 + 1;
                                    }
                                    if ( *v171 == 4 )
                                    {
                                      if ( v684 == v156 )
                                      {
                                        v700 = *v173;
                                        v703 = v161;
                                        if ( v667[1] > 4 || (unsigned int)v164 > 4 )
                                        {
                                          LODWORD(v1) = -2147024774;
                                          goto LABEL_21;
                                        }
                                        memcpy_0(v2, v166, v164);
LABEL_244:
                                        if ( v686 )
                                        {
                                          LODWORD(v1) = v686;
                                        }
                                        goto LABEL_21;
                                      }
LABEL_360:
                                      LODWORD(v1) = -1073425151;
                                      goto LABEL_21;
                                    }
LABEL_361:
                                    LODWORD(v1) = -1073741789;
                                    goto LABEL_21;
                                  }
                                }
                              }
                            }
                          }
                        }
LABEL_20:
                        LODWORD(v1) = -1073741675;
                        goto LABEL_21;
                      }
LABEL_140:
                      LODWORD(v1) = -1073741811;
                      goto LABEL_21;
                    }
LABEL_163:
                    v132 = GetProcessHeap();
                    HeapFree(v132, 0, v60);
                    goto LABEL_164;
                  }
                  phModule = 0LL;
                  v711 = 0LL;
                  v712 = 0LL;
                  if ( !v685 || !v197 )
                  {
                    LODWORD(v1) = -2147024809;
                    *(_QWORD *)uAddend = v714;
                    goto LABEL_358;
                  }
                  *(_QWORD *)&v711 = v685;
                  LODWORD(v712) = Size;
                  v201 = v667[1] + v677 + 4;
                  *(_QWORD *)((char *)&v712 + 4) = v201;
                  *((_QWORD *)&v711 + 1) = v197;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v203 = ProcAddress(134LL, &v711, 32LL, 0LL);
                    v204 = v201;
                    LODWORD(v1) = v203 | 0x10000000;
                    if ( v203 >= 0 )
                    {
                      v204 = DWORD1(v712);
                      v205 = v60;
                      v191 = v685;
                      v206 = v670;
                      v207 = v672;
                      v192 = v714;
                      goto LABEL_303;
                    }
                  }
                  else
                  {
                    LastError = GetLastError();
                    LODWORD(v1) = LastError;
                    if ( LastError > 0 )
                    {
                      LODWORD(v1) = (unsigned __int16)LastError | 0x80070000;
                    }
                    v204 = v201;
                    if ( (int)v1 >= 0 )
                    {
                      LODWORD(v1) = -2147467259;
                    }
                  }
                  v192 = v714;
                  v191 = v685;
                  *(_QWORD *)uAddend = v714;
                  v665 = v685;
                  if ( (_DWORD)v1 == -805306333 )
                  {
                    v3 = v672;
                    LODWORD(v1) = -2147024774;
                    v6 = v670;
                    goto LABEL_162;
                  }
                  v207 = v672;
                  v205 = v60;
                  v206 = v670;
                  v3 = v672;
                  v6 = v670;
                  if ( (int)v1 < 0 )
                  {
                    goto LABEL_162;
                  }
LABEL_303:
                  v670 = 0LL;
                  v3 = v207;
                  v60 = v205;
                  if ( v204 < 4 )
                  {
                    LODWORD(v1) = -805306306;
                    v6 = v206;
                  }
                  else
                  {
                    *(_QWORD *)uAddend = v192;
                    v209 = *(_DWORD *)i3;
                    v667[1] = *(_DWORD *)i3;
                    v6 = v206;
                    if ( i3 + 4 < i3 )
                    {
                      LODWORD(v1) = -805306219;
                      goto LABEL_267;
                    }
                    v665 = v191;
                    v210 = v191;
                    if ( v204 - 4 < v209 )
                    {
                      LODWORD(v1) = -805306306;
                    }
                    else
                    {
                      v669 = v209;
                      ullAddend = i3 + 4 + v209;
                      if ( ullAddend >= i3 + 4 )
                      {
                        v211 = v209 + 4;
                        if ( v211 < 4 )
                        {
LABEL_308:
                          LODWORD(v1) = -805306219;
LABEL_309:
                          *(_QWORD *)uAddend = v192;
                          v665 = v210;
                          goto LABEL_162;
                        }
                        if ( v204 - v211 < 4 )
                        {
                          goto LABEL_383;
                        }
                        v665 = v191;
                        *(_QWORD *)uAddend = v192;
                        v212 = *(unsigned int *)ullAddend;
                        v213 = ullAddend + 4;
                        LODWORD(v687) = *(_DWORD *)ullAddend;
                        if ( ullAddend + 4 < ullAddend )
                        {
                          goto LABEL_158;
                        }
                        v6 = v206;
                        v214 = v211 + 4;
                        if ( v211 + 4 < v211 )
                        {
                          goto LABEL_308;
                        }
                        if ( v204 - v214 < (unsigned int)v212 )
                        {
                          goto LABEL_383;
                        }
                        v215 = (unsigned int *)(v212 + v213);
                        pullResult = v212;
                        v665 = v210;
                        *(_QWORD *)uAddend = v192;
                        if ( v212 + v213 < v213 )
                        {
                          goto LABEL_158;
                        }
                        v216 = v214 + v212;
                        v200 = v210;
                        v677 = v216;
                        if ( v216 >= v214 )
                        {
                          if ( v204 - v216 >= 4 )
                          {
                            v217 = *v215;
                            LODWORD(Size) = v217;
                            v665 = v210;
                            *(_QWORD *)uAddend = v192;
                            v713 = (void *)(v213 + pullResult + 4);
                            if ( (unsigned __int64)v713 < v213 + pullResult )
                            {
                              goto LABEL_158;
                            }
                            puResult[0] = v677 + 4;
                            if ( v677 + 4 < v677 )
                            {
                              goto LABEL_308;
                            }
                            Src = v210;
                            v688 = (SIZE_T)v60;
                            dwBytes = (SIZE_T)v6;
                            *(_QWORD *)uAugend = v3;
                            v680 = v192;
                            if ( v204 - puResult[0] >= v217 )
                            {
                              v677 = v217 + puResult[0];
                              if ( v217 + puResult[0] < puResult[0] )
                              {
                                goto LABEL_308;
                              }
                              if ( v204 != v677 || v667[1] + v217 + (_DWORD)v687 + 12LL != v204 )
                              {
                                LODWORD(v1) = -805306306;
                                goto LABEL_309;
                              }
                              v218 = GetProcessHeap();
                              v219 = HeapAlloc(v218, 8u, 0x30uLL);
                              v673 = v219;
                              v220 = 0LL;
                              if ( v219 )
                              {
                                v220 = (SIZE_T *)v219;
                              }
                              v672 = v220;
                              v221 = v219 == 0LL ? 0xC0000017 : 0;
                              v222 = v680;
                              v6 = (void *)dwBytes;
                              v223 = Src;
                              *(_QWORD *)uAddend = v680;
                              v685 = v3;
                              v683 = dwBytes;
                              v714 = (ULONGLONG)v60;
                              v665 = Src;
                              if ( !v673 )
                              {
                                goto LABEL_449;
                              }
                              v224 = (const void *)(i3 + 4);
                              if ( i3 == -4LL )
                              {
                                v228 = v713;
                                v6 = (void *)dwBytes;
                                *(_DWORD *)v220 = 0;
                                v220[1] = 0LL;
                                v713 = v228;
                                *(_QWORD *)uAddend = v222;
                                v665 = v223;
                              }
                              else
                              {
                                *(_DWORD *)v220 = v667[1];
                                v225 = GetProcessHeap();
                                v226 = v669;
                                v227 = HeapAlloc(v225, 8u, v669);
                                if ( !v227 )
                                {
                                  v221 = -1073741801;
                                  v3 = *(void **)uAugend;
                                  v6 = (void *)dwBytes;
                                  v60 = (unsigned __int8 *)v688;
                                  *(_QWORD *)uAddend = v680;
                                  v665 = Src;
                                  v685 = *(void **)uAugend;
                                  v683 = dwBytes;
                                  v714 = v688;
LABEL_449:
                                  v330 = v672;
                                  if ( v672 )
                                  {
                                    v669 = *((_QWORD *)v672 + 1);
                                    if ( v669 )
                                    {
                                      v331 = GetProcessHeap();
                                      HeapFree(v331, 0, (LPVOID)v669);
                                      v330 = v672;
                                      *((_QWORD *)v672 + 1) = 0LL;
                                    }
                                    v669 = v330[3];
                                    if ( v669 )
                                    {
                                      v332 = GetProcessHeap();
                                      HeapFree(v332, 0, (LPVOID)v669);
                                      v330 = v672;
                                      *((_QWORD *)v672 + 3) = 0LL;
                                    }
                                    v669 = v330[5];
                                    if ( v669 )
                                    {
                                      v333 = GetProcessHeap();
                                      HeapFree(v333, 0, (LPVOID)v669);
                                      *((_QWORD *)v672 + 5) = 0LL;
                                    }
                                    v334 = GetProcessHeap();
                                    HeapFree(v334, 0, v672);
                                  }
                                  v220 = (SIZE_T *)v670;
LABEL_336:
                                  if ( v221 < 0 )
                                  {
                                    v673 = 0LL;
                                    if ( v220 )
                                    {
                                      v669 = v220[1];
                                      if ( v669 )
                                      {
                                        v295 = GetProcessHeap();
                                        HeapFree(v295, 0, (LPVOID)v669);
                                        v220 = (SIZE_T *)v670;
                                        *((_QWORD *)v670 + 1) = 0LL;
                                      }
                                      v669 = v220[3];
                                      if ( v669 )
                                      {
                                        v296 = GetProcessHeap();
                                        HeapFree(v296, 0, (LPVOID)v669);
                                        v220 = (SIZE_T *)v670;
                                        *((_QWORD *)v670 + 3) = 0LL;
                                      }
                                      v669 = v220[5];
                                      if ( v669 )
                                      {
                                        v297 = GetProcessHeap();
                                        HeapFree(v297, 0, (LPVOID)v669);
                                        *((_QWORD *)v670 + 5) = 0LL;
                                      }
                                      v298 = GetProcessHeap();
                                      HeapFree(v298, 0, v670);
                                      v673 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v673 = v220;
                                  }
                                  LODWORD(v1) = v221 | 0x10000000;
                                  if ( (int)v1 >= 0 )
                                  {
                                    v235 = v673;
                                    if ( v673 )
                                    {
                                      Src = (LPVOID)*((_QWORD *)v673 + 1);
                                      if ( Src )
                                      {
                                        if ( *(_DWORD *)v673 )
                                        {
                                          pullResult = *(unsigned int *)v673 - 8LL;
                                          v715 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)pullResult);
                                          v236 = (unsigned int *)v715;
                                          if ( !v715 )
                                          {
LABEL_353:
                                            v715 = 0LL;
                                            LODWORD(v1) = -805306367;
                                            goto LABEL_162;
                                          }
                                          v237 = 0;
                                          v238 = (unsigned __int8 *)Src;
                                          dwBytes = pullResult & 7;
                                          v239 = v715;
                                          LOBYTE(v667[0]) = 0;
                                          v713 = (void *)0x7F1137FAB69605ELL;
                                          v670 = Src;
                                          ullAddend = v715;
                                          if ( (pullResult & 7) != 0 )
                                          {
                                            LODWORD(v680) = 0;
                                            uAugend[0] = 0;
                                            v667[1] = 0;
                                            v283 = *(const void ***)uAddend;
                                            v284 = v665;
                                            v285 = 0;
                                            v286 = 0;
                                            LODWORD(v687) = 56;
                                            do
                                            {
                                              v287 = *v238++;
                                              LODWORD(Size) = v287;
                                              v288 = (int)v687;
                                              if ( v667[1] >= 4 )
                                              {
                                                LODWORD(Size) = (_DWORD)Size << (char)v687;
                                                v286 |= Size;
                                              }
                                              else
                                              {
                                                LODWORD(Size) = (_DWORD)Size << ((_BYTE)v687 - 32);
                                                v285 |= Size;
                                                v288 = (int)v687;
                                              }
                                              ++v667[1];
                                              LODWORD(v687) = v288 - 8;
                                            }
                                            while ( (int)v667[1] < (int)dwBytes );
                                            v670 = v238;
                                            v289 = v238;
                                            v290 = v285 ^ 0x92F65A5;
                                            uAugend[0] = v285;
                                            v2 = v693;
                                            v291 = v286 ^ 0x699A899C;
                                            v667[1] = 0;
                                            v292 = uAugend[0];
                                            LODWORD(v680) = v286;
                                            v237 = v667[0];
                                            puResult[0] = v290;
                                            LODWORD(v687) = v291;
                                            do
                                            {
                                              *(_QWORD *)uAddend = v283;
                                              v688 = ullAddend + 1;
                                              if ( (int)v667[1] >= 4 )
                                              {
                                                v293 = ((_DWORD)v687 << 8) | ((unsigned __int64)(unsigned int)v687 >> 24);
                                                LODWORD(v687) = v293;
                                              }
                                              else
                                              {
                                                v293 = (puResult[0] << 8) | ((unsigned __int64)puResult[0] >> 24);
                                                puResult[0] = v293;
                                              }
                                              *(_BYTE *)ullAddend = v293;
                                              ullAddend = v688;
                                              v294 = (signed int)++v667[1] < (int)dwBytes;
                                              v283 = *(const void ***)uAddend;
                                            }
                                            while ( v294 );
                                            uAugend[0] = v292;
                                            v236 = (unsigned int *)v715;
                                            v670 = v289;
                                            LODWORD(Size) = v291;
                                            v665 = v284;
                                            v239 = v688;
                                            LODWORD(v687) = v290;
                                            v673 = v235;
                                            v714 = (ULONGLONG)v60;
                                            v685 = v3;
                                            v683 = (SIZE_T)v6;
                                            if ( (unsigned int)dwBytes > 4 )
                                            {
                                              LODWORD(Size) = (unsigned int)Size >> (8 * (8 - dwBytes)) << (8 * (8 - dwBytes));
                                            }
                                            else
                                            {
                                              LODWORD(Size) = 0;
                                              if ( (unsigned int)dwBytes < 4 )
                                              {
                                                LODWORD(v687) = v290 >> (8 * (4 - dwBytes)) << (8 * (4 - dwBytes));
                                              }
                                            }
                                            v240 = uAugend[0];
                                          }
                                          else
                                          {
                                            LODWORD(v680) = -1;
                                            v240 = 0;
                                            LODWORD(Size) = 0;
                                            LODWORD(v687) = 0;
                                          }
                                          v241 = pullResult;
                                          if ( pullResult >> 3 )
                                          {
                                            v242 = (_BYTE *)(v239 + 7);
                                            v243 = HIDWORD(v713);
                                            v244 = pullResult >> 3;
                                            v245 = (unsigned int)v687;
                                            v246 = (unsigned __int8 *)v670 + 2;
                                            v247 = Size;
                                            v677 = WORD1(v713);
                                            v248 = WORD2(v713);
                                            uAugend[0] = 24670;
                                            v249 = v680;
                                            v667[1] = WORD2(v713);
                                            do
                                            {
                                              v250 = *(v246 - 1) | (*(v246 - 2) << 8);
                                              v251 = v246[2] << 8;
                                              v252 = *v246;
                                              v246 += 8;
                                              v253 = *(v246 - 7) | ((v252 | (v250 << 8)) << 8);
                                              v254 = v253 ^ v245;
                                              v255 = *(v246 - 3) | ((*(v246 - 4) | ((*(v246 - 5) | v251) << 8)) << 8);
                                              v256 = v243 ^ v254 ^ v255 ^ v247 ^ 0xAB69605E;
                                              v257 = (__ROR4__(v256, 22) + v248 * __ROR4__(v256 + 1419157410, 27)) ^ v254;
                                              v258 = (WORD1(v713) * __ROR4__(v257 + v243, 9) - __ROR4__(v257, 30)) ^ v256;
                                              v259 = (uAugend[0] * (v258 - v667[1]) - (v258 >> 13)) ^ v257;
                                              v260 = (HIWORD(v713) * __ROR4__(WORD1(v713) ^ v259, 26)
                                                    - __ROR4__(v259, 30)) ^ v258;
                                              v261 = (v243 - (v260 ^ 0xAB69605E)) ^ v259;
                                              v262 = (v677 * (v667[1] ^ v261)) ^ __ROR4__(v261, 6) ^ v260;
                                              v263 = (__ROR4__(v262, 30) + uAugend[0] * __ROR4__(v262 + v243, 15)) ^ v261;
                                              v264 = (HIWORD(v713) * __ROR4__(v263 + 1419157410, 14) - __ROR4__(v263, 24)) ^ v262;
                                              v265 = __ROR4__(v264, 10) ^ (v667[1] * __ROR4__(v264 ^ 0xAB69605E, 12)) ^ v263;
                                              v266 = (v265 >> 10) ^ (WORD1(v713) * (v265 ^ HIWORD(v713))) ^ v264;
                                              v267 = (HIWORD(v713) * (uAugend[0] + __ROR4__(~v266, 5))) ^ v265;
                                              v268 = v266 ^ (v267 - HIWORD(v713)) ^ 0xAB69605E;
                                              v269 = ((v268 >> 2) + v667[1] * __ROR4__(HIWORD(v713) ^ v268, 30)) ^ v267;
                                              v270 = (__ROR4__(v269, 25) + WORD1(v713) * __ROR4__(v269 - v243, 6)) ^ v268;
                                              v271 = (uAugend[0] * (v667[1] ^ v270) + __ROR4__(v270, 9)) ^ v269;
                                              v272 = (__ROR4__(v271, 25)
                                                    + HIWORD(v713) * __ROR4__(WORD1(v713) ^ v271, 27)) ^ v270;
                                              v273 = v243 ^ v271 ^ v272 ^ 0xAB69605E;
                                              v274 = (v667[1] * (__ROR4__(v273, 3) - WORD1(v713))) ^ v272;
                                              v275 = (uAugend[0] * __ROR4__(v274 - v243, 1) - __ROR4__(v274, 6)) ^ v273;
                                              v276 = (__ROR4__(v275, 18) + HIWORD(v713)
                                                                         * __ROR4__(v275 - 1419157410, 29)) ^ v274;
                                              v277 = (v667[1] * __ROR4__(v276 - 1419157410, 17) - __ROR4__(v276, 14)) ^ v275;
                                              v278 = (v277 >> 3) ^ (WORD1(v713) * (uAugend[0] ^ v277)) ^ v276;
                                              v279 = __ROR4__(v278, 30);
                                              v280 = __ROR4__(v243 ^ v278, 28);
                                              v247 = v249 ^ v278;
                                              v249 = v255;
                                              v245 = v240 ^ v277 ^ v279 ^ (uAugend[0] * v280);
                                              *(v242 - 4) = v245;
                                              *v242 = v247;
                                              v242 += 8;
                                              *(v242 - 13) = (unsigned __int64)v245 >> 8;
                                              *(v242 - 9) = BYTE1(v247);
                                              v248 = v667[1];
                                              *(v242 - 14) = (unsigned __int16)((unsigned __int64)v245 >> 8) >> 8;
                                              *(v242 - 10) = (unsigned __int16)(v247 >> 8) >> 8;
                                              *(v242 - 15) = __ROR4__(
                                                               ((((unsigned __int64)v245 >> 8) | (v245 << 24)) >> 8) | ((((unsigned __int64)v245 >> 8) | (v245 << 24)) << 24),
                                                               8);
                                              v240 = v253;
                                              *(v242 - 11) = __ROR4__(
                                                               (((v247 >> 8) | (v247 << 24)) >> 8) | (((v247 >> 8) | (v247 << 24)) << 24),
                                                               8);
                                              --v244;
                                            }
                                            while ( v244 );
                                            v237 = v667[0];
                                            v2 = v693;
                                            v6 = (void *)v683;
                                            v3 = v685;
                                            v60 = (unsigned __int8 *)v714;
                                            v235 = v673;
                                            v236 = (unsigned int *)v715;
                                            v241 = pullResult;
                                          }
                                          for ( i2 = 0LL; i2 < v241; ++i2 )
                                          {
                                            v237 ^= *((_BYTE *)v236 + i2);
                                          }
                                          ullAddend = *(_QWORD *)uAddend;
                                          v282 = v665;
                                          v673 = v235;
                                          if ( v237 != *(_QWORD *)((char *)Src + v241) )
                                          {
                                            DirectUI::HFree((DirectUI *)v236, v665);
                                            goto LABEL_353;
                                          }
                                          v335 = ullAddend;
                                          v336 = v235;
                                          v673 = v235;
                                          *(_QWORD *)uAddend = ullAddend;
                                          if ( (unsigned int)v241 >= 4 )
                                          {
                                            v677 = *v236;
                                            v669 = (SIZE_T)(v236 + 1);
                                            *(_QWORD *)uAddend = ullAddend;
                                            v673 = v235;
                                            v715 = (ULONGLONG)v236;
                                            if ( v236 + 1 < v236 )
                                            {
                                              goto LABEL_160;
                                            }
                                            if ( (unsigned int)(v241 - 4) < 4 )
                                            {
                                              v131 = -1073741762;
LABEL_446:
                                              v715 = (ULONGLONG)v236;
                                              v673 = v336;
                                              *(_QWORD *)uAddend = v335;
                                              v665 = v282;
                                              goto LABEL_161;
                                            }
                                            v337 = v236[1];
                                            v329 = (char *)(v236 + 2);
                                            puResult[0] = v236[1];
                                            v713 = v236 + 2;
                                            if ( (unsigned __int64)(v236 + 2) < v669 )
                                            {
                                              v131 = -1073741675;
LABEL_470:
                                              *(_QWORD *)uAddend = v335;
                                              v673 = v336;
                                              v715 = (ULONGLONG)v236;
                                              goto LABEL_161;
                                            }
                                            v685 = v665;
                                            v670 = (LPVOID)ullAddend;
                                            dwBytes = (SIZE_T)v336;
                                            if ( (int)v241 - 8 >= (unsigned int)v337 )
                                            {
                                              if ( (unsigned int)v337 < 0xFFFFFFF8 )
                                              {
                                                Size = (unsigned int)v337;
                                                ullAddend = (ULONGLONG)&v329[v337];
                                                if ( (char *)v236 + (unsigned int)v241 < &v329[v337]
                                                  || (unsigned int)v241 + -8LL - (unsigned __int64)(unsigned int)v337 >= 8 )
                                                {
                                                  v131 = -1073741762;
                                                  v673 = (LPVOID)dwBytes;
                                                  *(_QWORD *)uAddend = v670;
                                                  v665 = v685;
                                                  v715 = (ULONGLONG)v236;
                                                  goto LABEL_161;
                                                }
                                                v282 = v685;
                                                v687 = 0LL;
                                                v327 = 0LL;
                                                v667[1] = 0;
                                                v131 = 0;
                                                v335 = (SIZE_T)v670;
                                                v715 = (ULONGLONG)v236;
                                                v336 = (void *)dwBytes;
                                                *(_QWORD *)uAddend = v670;
                                                v673 = (LPVOID)dwBytes;
                                                v665 = v685;
                                                if ( v236 != (unsigned int *)-8LL )
                                                {
                                                  v326 = (_DWORD *)ullAddend;
                                                  v325 = v236 + 2;
                                                  v715 = (ULONGLONG)v236;
                                                  *(_QWORD *)uAddend = v670;
                                                  v665 = v685;
                                                  if ( ullAddend < (unsigned __int64)v329 )
                                                  {
                                                    v673 = (LPVOID)dwBytes;
                                                    goto LABEL_160;
                                                  }
                                                  v713 = v236 + 2;
                                                  v673 = (LPVOID)dwBytes;
                                                  while ( 1 )
                                                  {
                                                    v688 = dwBytes;
                                                    v672 = v326;
                                                    if ( v325 >= v326 )
                                                    {
                                                      break;
                                                    }
                                                    if ( v325 + 1 < v325 )
                                                    {
                                                      goto LABEL_160;
                                                    }
                                                    ullAddend = (ULONGLONG)v672;
                                                    v665 = v685;
                                                    *(_QWORD *)uAddend = v670;
                                                    v673 = (LPVOID)dwBytes;
                                                    v715 = (ULONGLONG)v236;
                                                    v713 = v236 + 2;
                                                    if ( v325 + 1 > v672 )
                                                    {
                                                      v336 = (void *)v688;
                                                      v131 = -1073741811;
                                                      v665 = v685;
                                                      goto LABEL_470;
                                                    }
                                                    if ( *v325 >= 0xFFFFFFFC
                                                      || (_DWORD *)((char *)v325 + (unsigned int)(*v325 + 4)) < v325 )
                                                    {
                                                      goto LABEL_159;
                                                    }
                                                    v325 = (_DWORD *)((char *)v325 + (unsigned int)(*v325 + 4));
                                                    v131 = 0;
                                                    v326 = (_DWORD *)ullAddend;
                                                    if ( (unsigned __int64)v325 > ullAddend )
                                                    {
                                                      v131 = -1073741811;
                                                      goto LABEL_446;
                                                    }
                                                    ++v667[1];
                                                  }
                                                  if ( v325 == v326 )
                                                  {
                                                    v327 = v687;
                                                    goto LABEL_438;
                                                  }
                                                  v131 = -1073741811;
LABEL_161:
                                                  LODWORD(v1) = v131 | 0x10000000;
                                                  goto LABEL_162;
                                                }
LABEL_438:
                                                v670 = v685;
                                                v669 = v335;
                                                pullResult = dwBytes;
                                                ullAddend = (ULONGLONG)v236;
                                                if ( !puResult[0] )
                                                {
LABEL_441:
                                                  if ( v329 )
                                                  {
                                                    memcpy_0(v327, v329, Size);
                                                    v327 = v687;
                                                  }
                                                  v695[1] = v327;
                                                  v695[0] = (LPVOID)__PAIR64__(puResult[0], v667[1]);
                                                  v715 = ullAddend;
                                                  v673 = (LPVOID)pullResult;
                                                  *(_QWORD *)uAddend = v669;
                                                  v665 = v670;
                                                  if ( v677 != v667[1] )
                                                  {
                                                    v131 = -1073741762;
                                                    v715 = ullAddend;
                                                    v673 = (LPVOID)pullResult;
                                                    *(_QWORD *)uAddend = v669;
                                                    v665 = v670;
                                                  }
                                                  goto LABEL_161;
                                                }
                                                v328 = GetProcessHeap();
                                                v327 = HeapAlloc(v328, 8u, Size);
                                                v131 = 0;
                                                v687 = v327;
                                                if ( v327 )
                                                {
                                                  v329 = (char *)v713;
                                                  goto LABEL_441;
                                                }
LABEL_396:
                                                v131 = -1073741801;
                                                goto LABEL_161;
                                              }
LABEL_159:
                                              v715 = (ULONGLONG)v236;
                                              v673 = v336;
                                              *(_QWORD *)uAddend = v335;
                                              v665 = v282;
LABEL_160:
                                              v131 = -1073741675;
                                              goto LABEL_161;
                                            }
                                          }
                                          v131 = -1073741762;
                                          goto LABEL_161;
                                        }
                                      }
                                    }
                                    LODWORD(v1) = -805306355;
                                  }
                                  goto LABEL_162;
                                }
                                *((_QWORD *)v672 + 1) = v227;
                                v221 = 0;
                                memcpy_0(v227, v224, v226);
                                v3 = *(void **)uAugend;
                                v6 = (void *)dwBytes;
                                v60 = (unsigned __int8 *)v688;
                                v220 = (SIZE_T *)v672;
                                v228 = v713;
                                *(_QWORD *)uAddend = v680;
                                v665 = Src;
                              }
                              v714 = (ULONGLONG)v60;
                              v683 = (SIZE_T)v6;
                              v685 = v3;
                              if ( ullAddend == -4LL )
                              {
                                *((_DWORD *)v220 + 4) = 0;
                                v220[3] = 0LL;
                              }
                              else
                              {
                                *((_DWORD *)v220 + 4) = (_DWORD)v687;
                                v229 = GetProcessHeap();
                                v230 = HeapAlloc(v229, 8u, pullResult);
                                if ( !v230 )
                                {
LABEL_792:
                                  v221 = -1073741801;
                                  goto LABEL_449;
                                }
                                *((_QWORD *)v672 + 3) = v230;
                                v221 = 0;
                                memcpy_0(v230, (const void *)(ullAddend + 4), pullResult);
                                v228 = v713;
                                v220 = (SIZE_T *)v672;
                                v685 = v3;
                                v683 = (SIZE_T)v6;
                                v714 = (ULONGLONG)v60;
                              }
                              if ( !v228 )
                              {
                                *((_DWORD *)v220 + 8) = 0;
                                v220[5] = 0LL;
                                goto LABEL_335;
                              }
                              v231 = (unsigned int)Size;
                              *((_DWORD *)v220 + 8) = Size;
                              v232 = v231;
                              v669 = v231;
                              v233 = GetProcessHeap();
                              v234 = HeapAlloc(v233, 8u, v232);
                              if ( v234 )
                              {
                                *((_QWORD *)v672 + 5) = v234;
                                v221 = 0;
                                memcpy_0(v234, v713, v669);
                                v220 = (SIZE_T *)v672;
                                v685 = v3;
                                v683 = (SIZE_T)v6;
                                v714 = (ULONGLONG)v60;
LABEL_335:
                                v670 = v220;
                                goto LABEL_336;
                              }
                              goto LABEL_792;
                            }
                          }
LABEL_383:
                          LODWORD(v1) = -805306306;
                          goto LABEL_162;
                        }
                        LODWORD(v1) = -805306219;
                        *(_QWORD *)uAddend = v192;
LABEL_358:
                        v665 = v200;
                        goto LABEL_162;
                      }
                      LODWORD(v1) = -805306219;
                    }
                    v192 = v714;
                    v3 = v672;
                  }
LABEL_266:
                  *(_QWORD *)uAddend = v192;
LABEL_267:
                  v665 = v191;
                  goto LABEL_162;
                }
              }
            }
          }
        }
      }
      v180 = GetProcessHeap();
      HeapFree(v180, 0, v672);
      LODWORD(v1) = -805306219;
      goto LABEL_162;
    }
    v118 = (const void **)v672;
LABEL_153:
    v672 = 0LL;
    goto LABEL_154;
  }
LABEL_21:
  lpMem[0] = 0LL;
  v25 = lpMem[1];
  if ( lpMem[1] )
  {
    v26 = GetProcessHeap();
    HeapFree(v26, 0, v25);
    lpMem[1] = 0LL;
  }
  v695[0] = 0LL;
  v27 = v695[1];
  if ( v695[1] )
  {
    v28 = GetProcessHeap();
    HeapFree(v28, 0, v27);
    v695[1] = 0LL;
  }
  if ( v6 )
  {
    v29 = GetProcessHeap();
    HeapFree(v29, 0, v6);
  }
  if ( v3 )
  {
    v30 = GetProcessHeap();
    HeapFree(v30, 0, v3);
  }
  if ( (int)v1 >= 0 )
  {
    LODWORD(v1) = 0;
    if ( !v700 )
    {
LABEL_128:
      if ( v703 == 4 )
      {
        v119 = *v2;
        v31 = v706;
      }
      else
      {
        v31 = -1073418210;
        v119 = v696;
      }
      LocalFree(v2);
      goto LABEL_131;
    }
    *(_OWORD *)v690 = 0LL;
    v299 = 0LL;
    *(_OWORD *)ullAugend = 0LL;
    v300 = GetProcessHeap();
    v301 = HeapAlloc(v300, 8u, 0xA0uLL);
    if ( v301 )
    {
      *v301 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
      v301[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
      v301[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
      v301[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
      v301[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
      v301[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
      v301[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
      v301[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
      v301[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
      v301[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
      v302 = GetProcessHeap();
      v303 = HeapAlloc(v302, 8u, 8uLL);
      v299 = v303;
      if ( v303 )
      {
        *v303 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
        LODWORD(Size) = 8;
        v669 = __rdtsc();
        uAugend[0] = 0;
        puResult[0] = 0;
        if ( RtlUIntAdd(4u, 4u, puResult) < 0 )
        {
          goto LABEL_409;
        }
        if ( RtlUIntAdd(0, puResult[0], uAugend) < 0 )
        {
          goto LABEL_409;
        }
        puResult[0] = 0;
        if ( RtlUIntAdd(v304 - 4, 0xA0u, puResult) < 0 )
        {
          goto LABEL_409;
        }
        v305 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
        if ( (v307 | v305) < 0 )
        {
          goto LABEL_409;
        }
        puResult[0] = 0;
        if ( RtlUIntAdd(v306 - 4, v306, puResult) < 0 )
        {
          goto LABEL_409;
        }
        v308 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
        if ( (v310 | v308) < 0 )
        {
          goto LABEL_409;
        }
        puResult[0] = 0;
        if ( RtlUIntAdd(v309 - 4, v309, puResult) < 0 )
        {
          goto LABEL_409;
        }
        v311 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
        if ( (v312 | v311) < 0 )
        {
          goto LABEL_409;
        }
        v690[1] = uAugend[0];
        v313 = uAugend[0];
        v314 = GetProcessHeap();
        v315 = HeapAlloc(v314, 8u, v313);
        if ( !v315 )
        {
          goto LABEL_409;
        }
        *(_QWORD *)&v690[2] = v315;
        LODWORD(v689) = 0;
        v688 = 0LL;
        v690[0] = 0;
        pullResult = (SIZE_T)v315;
        v685 = v299;
        v683 = (SIZE_T)v301;
        if ( RtlULongLongAdd((ULONGLONG)v315, 4uLL, &v689) < 0
          || (unsigned __int64)(v320 + 2) > *(_QWORD *)&v690[2] + (unsigned __int64)v690[1] )
        {
          goto LABEL_409;
        }
        v322 = (_DWORD *)v689;
        *v320 = 4;
        *v322 = 4;
        v323 = ++v690[0];
        LODWORD(v676) = 0;
        ullAddend = 0LL;
        if ( *(_QWORD *)&v690[2] == v321 )
        {
          puResult[0] = v321;
          if ( RtlUIntAdd(4u, 0xA0u, puResult) < 0 || RtlUIntAdd(v690[1], puResult[0], &v690[1]) < 0 )
          {
            goto LABEL_409;
          }
        }
        else
        {
          v421 = *(UINT **)&v690[2];
          v684 = *(_QWORD *)&v690[2];
          while ( (unsigned int)v321 < v323 )
          {
            v422 = *v421;
            puResult[0] = 0;
            if ( RtlUIntAdd(4u, v422, puResult) < 0 || RtlULongLongAdd(v423, puResult[0], &v684) < 0 )
            {
              goto LABEL_409;
            }
            v421 = (UINT *)v684;
            LODWORD(v321) = v424 + 1;
          }
          if ( RtlULongLongAdd((ULONGLONG)v421, 4uLL, &v676) < 0
            || (unsigned __int64)(v425 + 41) > *(_QWORD *)&v690[2] + (unsigned __int64)v690[1] )
          {
            goto LABEL_409;
          }
          *v425 = 160;
          memcpy_0((void *)v676, v301, 0xA0uLL);
          v324 = 0LL;
        }
        v426 = v690[0] + 1;
        LODWORD(v676) = 0;
        ++v690[0];
        ullAddend = 0LL;
        if ( v299 )
        {
          if ( !(_DWORD)Size )
          {
            goto LABEL_409;
          }
        }
        else if ( (_DWORD)Size )
        {
          goto LABEL_409;
        }
        if ( *(_QWORD *)&v690[2] == v324 )
        {
          puResult[0] = v324;
          if ( RtlUIntAdd(4u, Size, puResult) < 0 || RtlUIntAdd(v690[1], puResult[0], &v690[1]) < 0 )
          {
            goto LABEL_409;
          }
        }
        else
        {
          v428 = *(UINT **)&v690[2];
          v429 = 0;
          v684 = *(_QWORD *)&v690[2];
          while ( v429 < v426 )
          {
            v430 = *v428;
            puResult[0] = 0;
            if ( RtlUIntAdd(4u, v430, puResult) < 0 || RtlULongLongAdd(v431, puResult[0], &v684) < 0 )
            {
              goto LABEL_409;
            }
            v428 = (UINT *)v684;
            ++v429;
          }
          if ( RtlULongLongAdd((ULONGLONG)v428, 4uLL, &v676) < 0
            || (unsigned __int64)v433 + v432 + 4 > *(_QWORD *)&v690[2] + (unsigned __int64)v690[1] )
          {
            goto LABEL_409;
          }
          *v433 = v432;
          v427 = 0LL;
          if ( v299 )
          {
            memcpy_0((void *)v676, v299, v432);
            v427 = 0LL;
          }
        }
        v434 = v690[0] + 1;
        LODWORD(v676) = 0;
        ++v690[0];
        ullAddend = 0LL;
        if ( *(_QWORD *)&v690[2] == v427 )
        {
          puResult[0] = v427;
          if ( RtlUIntAdd(4u, 8u, puResult) < 0 || RtlUIntAdd(v690[1], puResult[0], &v690[1]) < 0 )
          {
            goto LABEL_409;
          }
        }
        else
        {
          v435 = *(UINT **)&v690[2];
          v684 = *(_QWORD *)&v690[2];
          while ( (unsigned int)v427 < v434 )
          {
            v436 = *v435;
            puResult[0] = 0;
            if ( RtlUIntAdd(4u, v436, puResult) < 0 || RtlULongLongAdd(v437, puResult[0], &v684) < 0 )
            {
              goto LABEL_409;
            }
            v435 = (UINT *)v684;
            LODWORD(v427) = v438 + 1;
          }
          if ( RtlULongLongAdd((ULONGLONG)v435, 4uLL, &v676) < 0
            || (unsigned __int64)(v439 + 3) > *(_QWORD *)&v690[2] + (unsigned __int64)v690[1] )
          {
            goto LABEL_409;
          }
          v440 = (_QWORD *)v676;
          v441 = v669;
          *v439 = 8;
          *v440 = v441;
        }
        ++v690[0];
        puResult[0] = 0;
        if ( RtlUIntAdd(4u, 4u, puResult) >= 0 )
        {
          v667[1] = puResult[0];
          puResult[0] = 0;
          if ( RtlUIntAdd(v609, v609 + 4, puResult) >= 0 && RtlUIntAdd(v610, puResult[0], &v667[1]) >= 0 )
          {
            uAddend[0] = v667[1];
            v400 = 0LL;
            v667[1] = 0;
            v665 = 0LL;
            LODWORD(v687) = 0;
            v670 = 0LL;
            v713 = 0LL;
            LODWORD(v680) = 0;
            Src = 0LL;
            v673 = 0LL;
            v672 = 0LL;
            v669 = __rdtsc();
            v694 = 8;
            v612 = RtlUIntAdd(8u, v690[1], &v694);
            if ( v612 >= 0 )
            {
              v613 = (v694 + 7) & 0xFFFFFFF8;
              if ( v613 < v694 )
              {
                goto LABEL_409;
              }
              v694 = (v694 + 7) & 0xFFFFFFF8;
              v614 = v613;
              v615 = GetProcessHeap();
              v616 = HeapAlloc(v615, 8u, v614);
              ullAddend = (ULONGLONG)v616;
              if ( v616 )
              {
                dwBytes = (SIZE_T)v616;
                *v616 = v690[0];
                v617 = RtlULongLongAdd((ULONGLONG)v616, 4uLL, &dwBytes);
                v684 = v619;
                v612 = v617;
                if ( v617 < 0
                  || (v620 = dwBytes,
                      *(_DWORD *)dwBytes = v690[1],
                      v621 = RtlULongLongAdd(v620, v618, &dwBytes),
                      v684 = v622,
                      v612 = v621,
                      v621 < 0) )
                {
                  v623 = GetProcessHeap();
                  HeapFree(v623, 0, (LPVOID)v684);
                  v611 = 0;
                }
                else
                {
                  *(_QWORD *)(v694 + v622 - 8) = v669;
                  memcpy_0((void *)dwBytes, *(const void **)&v690[2], v690[1]);
                  v611 = v694;
                  v665 = (LPVOID)ullAddend;
                  LODWORD(v687) = v694;
                }
              }
              else
              {
                v612 = STATUS_NO_MEMORY;
                v611 = 0;
              }
              v685 = v299;
              v683 = (SIZE_T)v301;
            }
            v343 = v612 | 0x10000000;
            if ( v343 < 0 )
            {
              goto LABEL_502;
            }
            v546 = (unsigned __int8 *)v665;
            v714 = 0LL;
            if ( v665 )
            {
              v688 = v611;
              if ( !v611 || (i3 = v611 + 8LL, (pullResult = (SIZE_T)DirectUI::HAlloc((DirectUI *)i3)) == 0) )
              {
                v403 = v665;
                v343 = -805306367;
                goto LABEL_504;
              }
              v443 = 0LL;
              LOBYTE(v667[0]) = 0;
              if ( (_DWORD)v687 )
              {
                v442 = 0;
                do
                {
                  v442 ^= v546[v443++];
                }
                while ( v443 < (unsigned int)v687 );
                LOBYTE(v667[0]) = v442;
              }
              dwBytes = pullResult;
              v444 = -1;
              v715 = 0xC81ECB17B1B54A58uLL;
              LODWORD(Size) = 0;
              v445 = pullResult;
              uAugend[0] = 0;
              v446 = v546;
              v447 = 0;
              v448 = (unsigned __int8)v687 & 7;
              if ( ((unsigned __int8)v687 & 7) != 0 )
              {
                uAugend[0] = 0;
                v449 = 0;
                v450 = 56;
                v451 = 0;
                do
                {
                  v452 = *v446++;
                  if ( v451 >= 4 )
                  {
                    v453 = uAugend[0];
                    v449 |= v452 << v450;
                  }
                  else
                  {
                    v453 = (v452 << (v450 - 32)) | uAugend[0];
                    uAugend[0] = v453;
                  }
                  ++v451;
                  v450 -= 8;
                }
                while ( (int)v451 < v448 );
                v400 = (UINT *)v670;
                v445 = dwBytes;
                v447 = v453 ^ 0xB17A307A;
                LODWORD(Size) = v449;
                v454 = v453 ^ 0xB17A307A;
                v455 = v449;
                v456 = v449 ^ 0x42F6B18D;
                puResult[0] = 0;
                v457 = v456;
                do
                {
                  uAugend[0] = v453;
                  v684 = v445 + 1;
                  if ( (int)puResult[0] >= 4 )
                  {
                    v457 = (v457 << 8) | HIBYTE(v457);
                    v458 = v457;
                  }
                  else
                  {
                    v454 = (v454 << 8) | HIBYTE(v454);
                    v458 = v454;
                  }
                  *(_BYTE *)dwBytes = v458;
                  v445 = v684;
                  ++puResult[0];
                  v453 = uAugend[0];
                  dwBytes = v684;
                }
                while ( (int)puResult[0] < v448 );
                v2 = v693;
                LODWORD(Size) = v455;
                v665 = v546;
                v683 = (SIZE_T)v301;
                v685 = v299;
                if ( (unsigned int)v448 <= 4 )
                {
                  v444 = 0;
                  if ( (unsigned int)v448 < 4 )
                  {
                    v447 = v447 >> (8 * (4 - v448)) << (8 * (4 - v448));
                  }
                }
                else
                {
                  v444 = v456 >> (8 * (8 - v448)) << (8 * (8 - v448));
                }
              }
              v497 = (unsigned int)v687;
              v669 = (unsigned __int64)(unsigned int)v687 >> 3;
              if ( v669 )
              {
                v624 = WORD2(v715);
                v489 = uAugend[0];
                v495 = Size;
                v496 = v669;
                puResult[0] = WORD1(v715);
                v677 = HIDWORD(v715) ^ 0xB1B54A58;
                v625 = HIDWORD(v715) ^ 0xB1B54A58;
                v493 = v446 + 2;
                ullAddend = v445 + 7;
                do
                {
                  v459 = v493[1] | ((*v493 | ((*(v493 - 1) | (*(v493 - 2) << 8)) << 8)) << 8);
                  v460 = v493[5] | ((v493[4] | ((v493[3] | (v493[2] << 8)) << 8)) << 8);
                  v669 = (SIZE_T)(v493 + 8);
                  v461 = v460 ^ v444;
                  v462 = v459 ^ HIDWORD(v715) ^ (v461 - 19032) ^ v447;
                  v463 = (__ROR4__(v462, 7) + WORD1(v715) * __ROR4__(HIDWORD(v715) ^ v462, 15)) ^ v461;
                  v464 = (v624 * __ROR4__(v463 - 1313519016, 9) - __ROR4__(v463, 10)) ^ v462;
                  v465 = (__ROR4__(v464, 27) + HIWORD(v715) * __ROR4__(v464 ^ v624, 28)) ^ v463;
                  v466 = (HIDWORD(v715) - (v465 ^ 0xB1B54A58)) ^ v464;
                  v467 = (WORD1(v715) * (v466 - 19032) - (v466 >> 6)) ^ v465;
                  v468 = (19032 * (v624 ^ __ROR4__(v467, 15))) ^ v466;
                  v469 = (v624 * (HIWORD(v715) + __ROR4__(~v468, 3))) ^ v467;
                  v470 = (v469 - 19032 - HIDWORD(v715)) ^ v468;
                  v471 = (puResult[0] * (v470 ^ HIWORD(v715))) ^ __ROR4__(v470, 10) ^ v469;
                  v472 = __ROR4__(v471, 3) ^ (v624 * __ROR4__(v471 ^ 0x4A58, 26)) ^ v470;
                  v473 = (19032 * (__ROR4__(v472, 15) - HIWORD(v715))) ^ v471;
                  v474 = (v473 >> 15) ^ (19032 * ((8 * (v473 - v624)) | ((v473 - v624) >> 29))) ^ (v473 >> 1) ^ (19032 * (v473 ^ HIWORD(v715))) ^ v472;
                  v475 = (WORD1(v715) * (v474 - v624) - (v474 >> 13)) ^ v473;
                  v476 = __ROR4__(v475, 11) ^ (v624 * __ROR4__(-1313519016 - v475, 9)) ^ v474;
                  v477 = (v476 - HIWORD(v715) + 1313519016) ^ v475;
                  v478 = (19032 * (v477 ^ WORD1(v715)) - __ROR4__(v477, 7)) ^ v476;
                  v479 = (WORD1(v715) * __ROR4__(v478 ^ HIWORD(v715), 28) - __ROR4__(v478, 16)) ^ v477;
                  v480 = (__ROR4__(v479, 4) + v624 * __ROR4__(-1313519016 - v479, 10)) ^ v478;
                  v481 = __ROR4__(v480, 9) ^ (HIWORD(v715) * __ROR4__(v480 + 1313519016, 4)) ^ v479;
                  v482 = (19032 * __ROR4__(v481 ^ HIDWORD(v715), 24) - __ROR4__(v481, 30)) ^ v480;
                  v483 = (WORD1(v715) * __ROR4__(HIDWORD(v715) - v482, 11) - __ROR4__(v482, 12)) ^ v481;
                  v484 = (v483 >> 8) ^ (v624 * (v483 ^ WORD1(v715))) ^ v482;
                  v677 = v489 ^ v484;
                  v485 = v495 ^ v484 ^ v625 ^ v483;
                  v486 = v489 ^ v484;
                  v487 = (_BYTE *)ullAddend;
                  v488 = v489 ^ v484;
                  ullAddend += 8LL;
                  v489 = v459;
                  LODWORD(v687) = v485;
                  *(v487 - 4) = v677;
                  *v487 = v485;
                  v490 = (v488 >> 8) | (v486 << 24);
                  *(v487 - 5) = v490;
                  v491 = (v485 >> 8) | (v485 << 24);
                  *(v487 - 1) = BYTE1(v485);
                  v492 = (v490 >> 8) | (v490 << 24);
                  v493 = (unsigned __int8 *)v669;
                  *(v487 - 6) = v492;
                  v494 = (v491 >> 8) | (v491 << 24);
                  v447 = v677;
                  *(v487 - 2) = v494;
                  *(v487 - 7) = __ROR4__(v492, 8);
                  v444 = (int)v687;
                  *(v487 - 3) = __ROR4__(v494, 8);
                  v495 = v460;
                  --v496;
                }
                while ( v496 );
                v2 = v693;
                v299 = v685;
                v301 = (_OWORD *)v683;
                v400 = (UINT *)v670;
                v497 = v688;
              }
              *(_QWORD *)(pullResult + v497) = LOBYTE(v667[0]);
              v498 = GetProcessHeap();
              v499 = HeapAlloc(v498, 8u, 0x30uLL);
              v500 = 0LL;
              if ( v499 )
              {
                v500 = v499;
              }
              v670 = v500;
              v669 = 0LL;
              v501 = v499 == 0LL ? 0xC0000017 : 0;
              if ( v499 )
              {
                v502 = v670;
                v503 = i3;
                *(_DWORD *)v670 = i3;
                v504 = GetProcessHeap();
                v505 = HeapAlloc(v504, 8u, v503);
                if ( v505 )
                {
                  v502[1] = v505;
                  memcpy_0(v505, (const void *)pullResult, v503);
                  v506 = v665;
                  *((_DWORD *)v502 + 4) = 160;
                  v507 = GetProcessHeap();
                  v508 = HeapAlloc(v507, 8u, 0xA0uLL);
                  if ( v508 )
                  {
                    v502[3] = v508;
                    *v508 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                    v508[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                    v508[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                    v508[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                    v508[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                    v508[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                    v508[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                    v508[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                    v508[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                    v508[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                    *((_DWORD *)v502 + 8) = 8;
                    v509 = GetProcessHeap();
                    v510 = HeapAlloc(v509, 8u, 8uLL);
                    if ( v510 )
                    {
                      v502[5] = v510;
                      v511 = v670;
                      v501 = 0;
                      **((_QWORD **)v670 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                      v512 = (ULONGLONG)v511;
                      goto LABEL_590;
                    }
                  }
                  v501 = -1073741801;
LABEL_654:
                  v547 = v670;
                  if ( v670 )
                  {
                    v669 = *((_QWORD *)v670 + 1);
                    if ( v669 )
                    {
                      v548 = GetProcessHeap();
                      HeapFree(v548, 0, (LPVOID)v669);
                      v547 = v670;
                      *((_QWORD *)v670 + 1) = 0LL;
                    }
                    v669 = v547[3];
                    if ( v669 )
                    {
                      v549 = GetProcessHeap();
                      HeapFree(v549, 0, (LPVOID)v669);
                      v547 = v670;
                      *((_QWORD *)v670 + 3) = 0LL;
                    }
                    v669 = v547[5];
                    if ( v669 )
                    {
                      v550 = GetProcessHeap();
                      HeapFree(v550, 0, (LPVOID)v669);
                      *((_QWORD *)v670 + 5) = 0LL;
                    }
                    v551 = GetProcessHeap();
                    HeapFree(v551, 0, v670);
                  }
                  if ( v501 < 0 )
                  {
LABEL_591:
                    v665 = v506;
                    v683 = (SIZE_T)v301;
                    v685 = v299;
                    v670 = v400;
                    v513 = GetProcessHeap();
                    HeapFree(v513, 0, (LPVOID)pullResult);
                    v514 = v714;
                    if ( v714 )
                    {
                      v669 = *(_QWORD *)(v714 + 8);
                      if ( v669 )
                      {
                        v515 = GetProcessHeap();
                        HeapFree(v515, 0, (LPVOID)v669);
                        v514 = v714;
                        *(_QWORD *)(v714 + 8) = 0LL;
                      }
                      v669 = *(_QWORD *)(v514 + 24);
                      if ( v669 )
                      {
                        v516 = GetProcessHeap();
                        HeapFree(v516, 0, (LPVOID)v669);
                        v514 = v714;
                        *(_QWORD *)(v714 + 24) = 0LL;
                      }
                      v669 = *(_QWORD *)(v514 + 40);
                      if ( v669 )
                      {
                        v517 = GetProcessHeap();
                        HeapFree(v517, 0, (LPVOID)v669);
                        *(_QWORD *)(v714 + 40) = 0LL;
                      }
                      v518 = GetProcessHeap();
                      HeapFree(v518, 0, (LPVOID)v714);
                      v670 = v400;
                      v685 = v299;
                      v683 = (SIZE_T)v301;
                      v665 = v506;
                    }
                    v343 = v501 | 0x10000000;
                    ullAddend = (ULONGLONG)v506;
                    if ( v343 < 0 )
                    {
                      goto LABEL_502;
                    }
                    v519 = *v400;
                    uAugend[0] = 4;
                    v701 = 0;
                    v521 = RtlUIntAdd(4u, v519, uAugend);
                    if ( v521 >= 0 )
                    {
                      v521 = RtlUIntAdd(uAugend[0], v520, uAugend);
                      if ( v521 >= 0 )
                      {
                        v521 = RtlUIntAdd(uAugend[0], v400[4], uAugend);
                        if ( v521 >= 0 )
                        {
                          v521 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                          if ( v521 >= 0 )
                          {
                            v521 = RtlUIntAdd(uAugend[0], v400[8], uAugend);
                            if ( v521 >= 0 )
                            {
                              v701 = uAugend[0];
                              v522 = uAugend[0];
                              v523 = GetProcessHeap();
                              v524 = HeapAlloc(v523, 8u, v522);
                              if ( !v524 )
                              {
                                v343 = -805306345;
                                goto LABEL_502;
                              }
                              *v524 = *v400;
                              v715 = (ULONGLONG)v524;
                              v521 = RtlULongLongAdd((ULONGLONG)v524, 4uLL, &v715);
                              if ( v521 < 0 )
                              {
                                goto LABEL_667;
                              }
                              memcpy_0((void *)v715, *((const void **)v400 + 1), *v400);
                              v521 = RtlULongLongAdd(v715, *v400, &v715);
                              if ( v521 < 0 )
                              {
                                goto LABEL_667;
                              }
                              v552 = v715;
                              *(_DWORD *)v715 = v400[4];
                              v521 = RtlULongLongAdd(v552, 4uLL, &v715);
                              if ( v521 < 0
                                || (memcpy_0((void *)v715, *((const void **)v400 + 3), v400[4]),
                                    v521 = RtlULongLongAdd(v715, v400[4], &v715),
                                    v521 < 0)
                                || (v553 = v715,
                                    *(_DWORD *)v715 = v400[8],
                                    v521 = RtlULongLongAdd(v553, 4uLL, &v715),
                                    v521 < 0)
                                || (memcpy_0((void *)v715, *((const void **)v400 + 5), v400[8]),
                                    v521 = RtlULongLongAdd(v715, v400[8], &v715),
                                    v521 < 0) )
                              {
LABEL_667:
                                v626 = GetProcessHeap();
                                HeapFree(v626, 0, v524);
                              }
                              else
                              {
                                LODWORD(v680) = v701;
                                v713 = v524;
                              }
                            }
                          }
                        }
                      }
                    }
                    v343 = v521 | 0x10000000;
                    if ( v343 < 0 )
                    {
                      goto LABEL_502;
                    }
                    v697 = 8;
                    v554 = RtlUIntAdd(8u, uAddend[0], &v697);
                    v343 = v554 | 0x10000000;
                    if ( v554 < 0 )
                    {
                      goto LABEL_502;
                    }
                    v557 = (v697 + 7) & 0xFFFFFFF8;
                    if ( v557 < v697 )
                    {
                      v343 = -1073741675;
                      goto LABEL_502;
                    }
                    v702 = (v697 + 7) & 0xFFFFFFF8;
                    v713 = v555;
                    v301 = v556;
                    v343 = RtlUIntAdd(v557, 8u, &v702);
                    if ( v343 < 0 )
                    {
                      goto LABEL_676;
                    }
                    v627 = v559;
                    v665 = v559;
                    v713 = v558;
                    if ( !*(_QWORD *)&v690[2] )
                    {
                      v343 = -1073741811;
LABEL_676:
                      v403 = v559;
LABEL_503:
                      if ( !v403 )
                      {
LABEL_505:
                        if ( v400 )
                        {
                          v649 = (void *)*((_QWORD *)v400 + 1);
                          if ( v649 )
                          {
                            v650 = GetProcessHeap();
                            HeapFree(v650, 0, v649);
                            *((_QWORD *)v400 + 1) = 0LL;
                          }
                          v651 = (void *)*((_QWORD *)v400 + 3);
                          if ( v651 )
                          {
                            v652 = GetProcessHeap();
                            HeapFree(v652, 0, v651);
                            *((_QWORD *)v400 + 3) = 0LL;
                          }
                          v653 = (void *)*((_QWORD *)v400 + 5);
                          if ( v653 )
                          {
                            v654 = GetProcessHeap();
                            HeapFree(v654, 0, v653);
                            *((_QWORD *)v400 + 5) = 0LL;
                          }
                          v655 = GetProcessHeap();
                          HeapFree(v655, 0, v400);
                        }
                        v405 = v713;
                        if ( v713 )
                        {
                          v406 = GetProcessHeap();
                          HeapFree(v406, 0, v405);
                        }
                        v407 = Src;
                        if ( Src )
                        {
                          v408 = GetProcessHeap();
                          HeapFree(v408, 0, v407);
                        }
                        v409 = v673;
                        if ( v673 )
                        {
                          v656 = (void *)*((_QWORD *)v673 + 1);
                          if ( v656 )
                          {
                            v657 = GetProcessHeap();
                            HeapFree(v657, 0, v656);
                            v409[1] = 0LL;
                          }
                          v658 = (void *)v409[3];
                          if ( v658 )
                          {
                            v659 = GetProcessHeap();
                            HeapFree(v659, 0, v658);
                            v409[3] = 0LL;
                          }
                          v660 = (void *)v409[5];
                          if ( v660 )
                          {
                            v661 = GetProcessHeap();
                            HeapFree(v661, 0, v660);
                            v409[5] = 0LL;
                          }
                          v662 = GetProcessHeap();
                          HeapFree(v662, 0, v409);
                        }
                        v410 = v672;
                        if ( v672 )
                        {
                          v411 = GetProcessHeap();
                          HeapFree(v411, 0, v410);
                        }
                        if ( v343 >= 0 )
                        {
                          if ( LODWORD(ullAugend[0]) )
                          {
                            v412 = (_DWORD *)ullAugend[1];
                            if ( ullAugend[1] )
                            {
                              v684 = ullAugend[1];
                              if ( RtlULongLongAdd(ullAugend[1], 4uLL, &v684) >= 0 )
                              {
                                v416 = (int *)v684;
                                if ( !*v412 )
                                {
                                  v416 = 0LL;
                                }
                                if ( *v412 == (_DWORD)v415 && *v416 >= 0 && v412 && v414 > v413 )
                                {
                                  for ( i3 = (ULONGLONG)v412; ; v412 = (_DWORD *)i3 )
                                  {
                                    v417 = RtlULongLongAdd((ULONGLONG)v412, v415, &i3);
                                    if ( v419 >= v418 || v417 < 0 || RtlULongLongAdd(i3, (unsigned int)*v412, &i3) < 0 )
                                    {
                                      break;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        goto LABEL_409;
                      }
LABEL_504:
                      v404 = GetProcessHeap();
                      HeapFree(v404, 0, v403);
                      goto LABEL_505;
                    }
                    v628 = 1;
                    v713 = v558;
                    if ( v690[0] <= 1 )
                    {
                      goto LABEL_831;
                    }
                    v629 = *(UINT **)&v690[2];
                    v630 = 0;
                    i3 = *(_QWORD *)&v690[2];
                    v670 = v400;
                    v685 = v299;
                    v683 = (SIZE_T)v301;
                    v665 = v627;
                    while ( v630 < v628 )
                    {
                      uAddend[0] = *v629;
                      v343 = RtlULongLongAdd((ULONGLONG)v629, 4uLL, &i3);
                      if ( v343 < 0 )
                      {
                        goto LABEL_502;
                      }
                      v343 = RtlULongLongAdd(i3, uAddend[0], &i3);
                      if ( v343 < 0 )
                      {
                        goto LABEL_502;
                      }
                      v629 = (UINT *)i3;
                      v630 = v628 + v631;
                    }
                    v677 = *v629;
                    v343 = RtlULongLongAdd((ULONGLONG)v629, 4uLL, &i3);
                    if ( v343 < 0 )
                    {
                      goto LABEL_502;
                    }
                    v713 = v632;
                    if ( !*(_QWORD *)&v690[2] || (v713 = v632, v690[0] <= 2) )
                    {
LABEL_831:
                      v343 = -1073741811;
                      goto LABEL_502;
                    }
                    v633 = *(UINT **)&v690[2];
                    v634 = 0;
                    i3 = *(_QWORD *)&v690[2];
                    while ( v634 < 2 )
                    {
                      uAddend[0] = *v633;
                      v343 = RtlULongLongAdd((ULONGLONG)v633, 4uLL, &i3);
                      if ( v343 < 0 )
                      {
                        goto LABEL_502;
                      }
                      v343 = RtlULongLongAdd(i3, uAddend[0], &i3);
                      if ( v343 < 0 )
                      {
                        goto LABEL_502;
                      }
                      v633 = (UINT *)i3;
                      v634 = v635 + v636;
                    }
                    v343 = RtlULongLongAdd((ULONGLONG)v633, 4uLL, &i3);
                    if ( v343 < 0 )
                    {
                      goto LABEL_502;
                    }
                    v713 = v637;
                    uAugend[0] = v638;
                    v343 = RtlUIntAdd(v638, v702, uAugend);
                    if ( v343 < 0 )
                    {
                      goto LABEL_502;
                    }
                    v343 = RtlUIntAdd(uAugend[0], v560, uAugend);
                    if ( v343 < 0 )
                    {
                      goto LABEL_502;
                    }
                    v343 = RtlUIntAdd(uAugend[0], v677, uAugend);
                    if ( v343 < 0 )
                    {
                      goto LABEL_502;
                    }
                    v343 = RtlUIntAdd(uAugend[0], v561, uAugend);
                    if ( v343 < 0 )
                    {
                      goto LABEL_502;
                    }
                    v343 = RtlUIntAdd(uAugend[0], v562, uAugend);
                    if ( v343 < 0 )
                    {
                      goto LABEL_502;
                    }
                    v564 = uAugend[0];
                    v713 = v563;
                    if ( uAugend[0] > 0x400000 )
                    {
                      v343 = -2147418113;
                      goto LABEL_502;
                    }
                    v667[1] = uAugend[0];
                    v565 = GetProcessHeap();
                    v566 = HeapAlloc(v565, 8u, v564);
                    v567 = Src;
                    if ( v566 )
                    {
                      v567 = v566;
                    }
                    Src = v567;
                    v343 = v566 != 0LL ? 0x10000000 : -805306345;
                    if ( !v566 )
                    {
                      goto LABEL_502;
                    }
                    hModule = 0LL;
                    v709 = 0LL;
                    v710 = 0LL;
                    if ( !v713 || !v567 )
                    {
                      v343 = -2147024809;
                      goto LABEL_502;
                    }
                    LODWORD(v710) = v680;
                    *(_QWORD *)((char *)&v710 + 4) = v667[1];
                    *(_QWORD *)&v709 = v713;
                    *((_QWORD *)&v709 + 1) = v567;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (v568 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v569 = v568(134LL, &v709, 32LL, 0LL);
                      v343 = v569 | 0x10000000;
                      if ( v569 >= 0 )
                      {
                        v525 = DWORD1(v710);
LABEL_615:
                        dwBytes = 0LL;
                        uAugend[0] = 0;
                        v714 = (ULONGLONG)Src;
                        if ( v525 < 4 )
                        {
                          goto LABEL_845;
                        }
                        v526 = *(unsigned int *)Src;
                        uAddend[0] = *(_DWORD *)Src;
                        v341 = RtlULongLongAdd((ULONGLONG)Src, 4uLL, &v714);
                        if ( v341 < 0 )
                        {
                          goto LABEL_473;
                        }
                        v341 = RtlUIntAdd(0, v527, uAugend);
                        if ( v341 < 0 )
                        {
                          v342 = v528;
                          goto LABEL_474;
                        }
                        if ( v529 - uAugend[0] < (unsigned int)v526 )
                        {
                          goto LABEL_845;
                        }
                        ullAddend = v714;
                        v684 = v526;
                        v341 = RtlULongLongAdd(v714, (unsigned int)v526, &v714);
                        if ( v341 < 0 )
                        {
                          goto LABEL_473;
                        }
                        v341 = RtlUIntAdd(uAugend[0], v526, uAugend);
                        if ( v341 < 0 )
                        {
                          goto LABEL_473;
                        }
                        if ( v530 - uAugend[0] < v531 )
                        {
                          goto LABEL_845;
                        }
                        v677 = *(_DWORD *)v714;
                        v341 = RtlULongLongAdd(v714, 4uLL, &v714);
                        if ( v341 < 0 )
                        {
                          goto LABEL_473;
                        }
                        v341 = RtlUIntAdd(uAugend[0], v532, uAugend);
                        if ( v341 < 0 )
                        {
                          goto LABEL_473;
                        }
                        if ( v533 - uAugend[0] < (unsigned int)v534 )
                        {
                          goto LABEL_845;
                        }
                        v688 = v714;
                        pullResult = v534;
                        v341 = RtlULongLongAdd(v714, (unsigned int)v534, &v714);
                        if ( v341 < 0 )
                        {
                          goto LABEL_473;
                        }
                        v341 = RtlUIntAdd(uAugend[0], v535, uAugend);
                        if ( v341 < 0 )
                        {
                          goto LABEL_473;
                        }
                        if ( v536 - uAugend[0] < v537 )
                        {
                          goto LABEL_845;
                        }
                        puResult[0] = *(_DWORD *)v714;
                        v341 = RtlULongLongAdd(v714, 4uLL, &v714);
                        if ( v341 < 0 )
                        {
                          goto LABEL_473;
                        }
                        v341 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                        if ( v341 < 0 )
                        {
                          goto LABEL_473;
                        }
                        if ( v538 - uAugend[0] < v539 )
                        {
                          goto LABEL_845;
                        }
                        v341 = RtlUIntAdd(uAugend[0], v539, uAugend);
                        if ( v341 < 0 )
                        {
LABEL_473:
                          v342 = (unsigned int *)v673;
                          goto LABEL_474;
                        }
                        if ( v338 != uAugend[0] || (unsigned int)(v526 + v339 + v340) + 12LL != v338 )
                        {
LABEL_845:
                          v343 = -805306306;
                          goto LABEL_502;
                        }
                        v570 = GetProcessHeap();
                        v571 = HeapAlloc(v570, 8u, 0x30uLL);
                        i3 = (ULONGLONG)v571;
                        v572 = 0LL;
                        if ( v571 )
                        {
                          v572 = v571;
                        }
                        v715 = (ULONGLONG)v572;
                        v669 = 0LL;
                        v341 = v571 == 0LL ? 0xC0000017 : 0;
                        if ( !i3 )
                        {
                          goto LABEL_706;
                        }
                        if ( ullAddend )
                        {
                          *(_DWORD *)v572 = uAddend[0];
                          v640 = GetProcessHeap();
                          v641 = HeapAlloc(v640, 8u, v684);
                          if ( !v641 )
                          {
                            v341 = STATUS_NO_MEMORY;
LABEL_706:
                            if ( v572 )
                            {
                              v669 = v572[1];
                              if ( v669 )
                              {
                                v575 = GetProcessHeap();
                                HeapFree(v575, 0, (LPVOID)v669);
                                v572[1] = 0LL;
                              }
                              v669 = v572[3];
                              if ( v669 )
                              {
                                v576 = GetProcessHeap();
                                HeapFree(v576, 0, (LPVOID)v669);
                                v572[3] = 0LL;
                              }
                              v669 = v572[5];
                              if ( v669 )
                              {
                                v577 = GetProcessHeap();
                                HeapFree(v577, 0, (LPVOID)v669);
                                v572[5] = 0LL;
                              }
                              v540 = GetProcessHeap();
                              HeapFree(v540, 0, v572);
                            }
                            v541 = (SIZE_T *)dwBytes;
                            goto LABEL_633;
                          }
                          v572[1] = v641;
                          v341 = 0;
                          memcpy_0(v641, (const void *)ullAddend, v684);
                          v573 = v665;
                          v670 = v400;
                          v685 = v299;
                          v683 = (SIZE_T)v301;
                        }
                        else
                        {
                          *(_DWORD *)v572 = 0;
                          v572[1] = 0LL;
                          v573 = v665;
                        }
                        v574 = v715;
                        if ( v688 )
                        {
                          *(_DWORD *)(v715 + 16) = v677;
                          v642 = GetProcessHeap();
                          v643 = HeapAlloc(v642, 8u, pullResult);
                          if ( !v643 )
                          {
LABEL_853:
                            v572 = (_QWORD *)v715;
                            v341 = STATUS_NO_MEMORY;
                            goto LABEL_706;
                          }
                          *(_QWORD *)(v715 + 24) = v643;
                          v341 = 0;
                          memcpy_0(v643, (const void *)v688, pullResult);
                          v574 = v715;
                          v670 = v400;
                          v685 = v299;
                          v683 = (SIZE_T)v301;
                          v665 = v573;
                        }
                        else
                        {
                          *(_DWORD *)(v715 + 16) = 0;
                          *(_QWORD *)(v574 + 24) = 0LL;
                        }
                        if ( !v714 )
                        {
                          *(_DWORD *)(v574 + 32) = 0;
                          *(_QWORD *)(v574 + 40) = 0LL;
LABEL_705:
                          v541 = (SIZE_T *)v574;
LABEL_633:
                          if ( v341 >= 0 )
                          {
                            v342 = (unsigned int *)v541;
                            v673 = v541;
                          }
                          else
                          {
                            v673 = 0LL;
                            v342 = 0LL;
                            if ( v541 )
                            {
                              v669 = v541[1];
                              if ( v669 )
                              {
                                v542 = GetProcessHeap();
                                HeapFree(v542, 0, (LPVOID)v669);
                                v541[1] = 0LL;
                              }
                              v669 = v541[3];
                              if ( v669 )
                              {
                                v543 = GetProcessHeap();
                                HeapFree(v543, 0, (LPVOID)v669);
                                v541[3] = 0LL;
                              }
                              v669 = v541[5];
                              if ( v669 )
                              {
                                v544 = GetProcessHeap();
                                HeapFree(v544, 0, (LPVOID)v669);
                                v541[5] = 0LL;
                              }
                              v545 = GetProcessHeap();
                              HeapFree(v545, 0, v541);
                              v342 = 0LL;
                              v673 = 0LL;
                            }
                          }
LABEL_474:
                          v343 = v341 | 0x10000000;
                          if ( v343 < 0 )
                          {
LABEL_502:
                            v403 = v665;
                            goto LABEL_503;
                          }
                          if ( !v342 || (v344 = *((_QWORD *)v342 + 1), (pullResult = v344) == 0) || !*v342 )
                          {
                            v343 = -805306355;
                            goto LABEL_502;
                          }
                          v715 = *v342 - 8LL;
                          v345 = v715;
                          ullAddend = (ULONGLONG)DirectUI::HAlloc((DirectUI *)v715);
                          v346 = (DirectUI *)ullAddend;
                          if ( !ullAddend )
                          {
LABEL_501:
                            v672 = 0LL;
                            v343 = -805306367;
                            goto LABEL_502;
                          }
                          v347 = 0;
                          v714 = 0x7F1137FAB69605ELL;
                          LOBYTE(v667[0]) = 0;
                          v348 = ullAddend;
                          v349 = (unsigned __int8 *)v344;
                          i3 = ullAddend;
                          v350 = v345 & 7;
                          if ( (v345 & 7) == 0 )
                          {
                            v356 = 0;
                            LODWORD(Size) = 0;
                            v352 = 0;
LABEL_493:
                            v669 = v715 >> 3;
                            if ( v715 >> 3 )
                            {
                              v363 = HIDWORD(v714);
                              v364 = (_BYTE *)(v348 + 7);
                              v365 = Size;
                              v366 = v349 + 2;
                              v367 = WORD2(v714);
                              v368 = HIDWORD(v714) ^ 0xAB69605E;
                              LODWORD(v680) = 24670;
                              v369 = v669;
                              uAddend[0] = WORD2(v714);
                              do
                              {
                                v370 = v366[1] | ((*v366 | ((*(v366 - 1) | (*(v366 - 2) << 8)) << 8)) << 8);
                                v371 = v370 ^ v356;
                                v372 = v366[4] | ((v366[3] | (v366[2] << 8)) << 8);
                                v373 = v366[5];
                                v669 = (SIZE_T)(v366 + 8);
                                v374 = v373 | (v372 << 8);
                                v375 = v363 ^ v371 ^ v374 ^ v352 ^ 0xAB69605E;
                                v376 = (__ROR4__(v375, 22) + v367 * __ROR4__(v375 + 1419157410, 27)) ^ v371;
                                v377 = (WORD1(v714) * __ROR4__(v376 + v363, 9) - __ROR4__(v376, 30)) ^ v375;
                                v378 = (v680 * (v377 - v367) - (v377 >> 13)) ^ v376;
                                v379 = (HIWORD(v714) * __ROR4__(v378 ^ WORD1(v714), 26) - __ROR4__(v378, 30)) ^ v377;
                                v380 = (v363 - (v379 ^ 0xAB69605E)) ^ v378;
                                v381 = (WORD1(v714) * (v380 ^ v367)) ^ __ROR4__(v380, 6) ^ v379;
                                v382 = (__ROR4__(v381, 30) + v680 * __ROR4__(v381 + v363, 15)) ^ v380;
                                v383 = (HIWORD(v714) * __ROR4__(v382 + 1419157410, 14) - __ROR4__(v382, 24)) ^ v381;
                                v384 = __ROR4__(v383, 10) ^ (v367 * __ROR4__(v383 ^ 0xAB69605E, 12)) ^ v382;
                                v385 = (v384 >> 10) ^ (WORD1(v714) * (v384 ^ HIWORD(v714))) ^ v383;
                                v386 = (HIWORD(v714) * (v680 + __ROR4__(~v385, 5))) ^ v384;
                                v387 = v385 ^ (v386 - HIWORD(v714)) ^ 0xAB69605E;
                                v388 = ((v387 >> 2) + v367 * __ROR4__(v387 ^ HIWORD(v714), 30)) ^ v386;
                                v389 = (__ROR4__(v388, 25) + WORD1(v714) * __ROR4__(v388 - v363, 6)) ^ v387;
                                v390 = (v680 * (v389 ^ v367) + __ROR4__(v389, 9)) ^ v388;
                                v391 = (__ROR4__(v390, 25) + HIWORD(v714) * __ROR4__(v390 ^ WORD1(v714), 27)) ^ v389;
                                v392 = v368 ^ v390 ^ v391;
                                v393 = (v367 * (__ROR4__(v392, 3) - WORD1(v714))) ^ v391;
                                v394 = (v680 * __ROR4__(v393 - v363, 1) - __ROR4__(v393, 6)) ^ v392;
                                v395 = (__ROR4__(v394, 18) + HIWORD(v714) * __ROR4__(v394 - 1419157410, 29)) ^ v393;
                                v396 = (v367 * __ROR4__(v395 - 1419157410, 17) - __ROR4__(v395, 14)) ^ v394;
                                v397 = (v396 >> 3) ^ (WORD1(v714) * (v396 ^ v680)) ^ v395;
                                v398 = v397 ^ v363;
                                v399 = v397;
                                v352 = v691 ^ v397;
                                v691 = v374;
                                v356 = v365 ^ v396 ^ __ROR4__(v399, 30) ^ (v680 * __ROR4__(v398, 28));
                                *(v364 - 4) = v356;
                                *v364 = v352;
                                v364 += 8;
                                v365 = v370;
                                *(v364 - 13) = (unsigned __int64)v356 >> 8;
                                *(v364 - 9) = BYTE1(v352);
                                v366 = (unsigned __int8 *)v669;
                                *(v364 - 14) = (unsigned __int16)((unsigned __int64)v356 >> 8) >> 8;
                                *(v364 - 10) = (unsigned __int16)(v352 >> 8) >> 8;
                                *(v364 - 15) = __ROR4__(
                                                 ((((unsigned __int64)v356 >> 8) | (v356 << 24)) >> 8) | ((((unsigned __int64)v356 >> 8) | (v356 << 24)) << 24),
                                                 8);
                                v367 = uAddend[0];
                                *(v364 - 11) = __ROR4__(
                                                 (((v352 >> 8) | (v352 << 24)) >> 8) | (((v352 >> 8) | (v352 << 24)) << 24),
                                                 8);
                                --v369;
                              }
                              while ( v369 );
                              v347 = v667[0];
                              v2 = v693;
                              v299 = v685;
                              v301 = (_OWORD *)v683;
                              v400 = (UINT *)v670;
                              v346 = (DirectUI *)ullAddend;
                            }
                            for ( i4 = 0LL; i4 < v715; ++i4 )
                            {
                              v347 ^= *((_BYTE *)v346 + i4);
                            }
                            v714 = (ULONGLONG)v665;
                            v402 = v673;
                            v670 = v713;
                            if ( v347 != *(_QWORD *)(v715 + pullResult) )
                            {
                              DirectUI::HFree(v346, v713);
                              goto LABEL_501;
                            }
                            LODWORD(v680) = 0;
                            i3 = (ULONGLONG)v346;
                            if ( (unsigned int)v715 >= 4 )
                            {
                              uAddend[0] = *(_DWORD *)v346;
                              v578 = RtlULongLongAdd((ULONGLONG)v346, 4uLL, &i3);
                              v403 = (void *)v714;
                              v420 = v578;
                              v713 = v670;
                              v672 = v579;
                              v673 = v580;
                              if ( v578 < 0 )
                              {
                                goto LABEL_534;
                              }
                              v420 = RtlUIntAdd(0, 4u, (UINT *)&v680);
                              v713 = v670;
                              v672 = v346;
                              v673 = v402;
                              if ( v420 < 0 )
                              {
                                goto LABEL_534;
                              }
                              if ( (unsigned int)(v715 - v680) < 4 )
                              {
                                v713 = v670;
                              }
                              else
                              {
                                v692 = *(_DWORD *)i3;
                                v420 = RtlULongLongAdd(i3, 4uLL, &i3);
                                v672 = v581;
                                v713 = v670;
                                v673 = v582;
                                if ( v420 < 0 )
                                {
                                  goto LABEL_534;
                                }
                                v420 = RtlUIntAdd(v680, 4u, (UINT *)&v680);
                                v672 = v346;
                                v713 = v670;
                                v673 = v402;
                                if ( v420 < 0 )
                                {
                                  goto LABEL_534;
                                }
                                if ( (int)v715 - (int)v680 >= v692 )
                                {
                                  v583 = RtlUIntAdd(v680, v692, (UINT *)&v680);
                                  v403 = (void *)v714;
                                  v420 = v583;
                                  v713 = v670;
                                  v672 = v346;
                                  v673 = v402;
                                  if ( v583 < 0 )
                                  {
                                    goto LABEL_534;
                                  }
                                  ullAddend = v692;
                                  if ( (unsigned __int64)v346 + (unsigned int)v715 >= v692 + i3
                                    && (unsigned __int64)v346 + (unsigned int)v715 - i3 - v692 < 8 )
                                  {
                                    v403 = (void *)v714;
                                    pullResult = 0LL;
                                    v420 = 0;
                                    v684 = 0LL;
                                    v688 = 0LL;
                                    dwBytes = 0LL;
                                    puResult[0] = 0;
                                    v672 = v346;
                                    v673 = v402;
                                    v713 = v670;
                                    if ( !i3 )
                                    {
                                      goto LABEL_728;
                                    }
                                    v669 = i3;
                                    v420 = RtlULongLongAdd(i3, ullAddend, &v684);
                                    v672 = v584;
                                    v673 = v585;
                                    v713 = v670;
                                    if ( v420 >= 0 )
                                    {
                                      v672 = v584;
                                      v586 = v669;
                                      v673 = v585;
                                      v587 = v684;
                                      v713 = v670;
                                      while ( v586 < v587 )
                                      {
                                        v420 = RtlULongLongAdd(v586, 4uLL, &v688);
                                        if ( v420 < 0 )
                                        {
                                          goto LABEL_734;
                                        }
                                        if ( v688 > v591 )
                                        {
                                          goto LABEL_533;
                                        }
                                        v593 = *v590;
                                        v667[1] = v592;
                                        v420 = RtlUIntAdd(4u, v593, &v667[1]);
                                        if ( v420 < 0 )
                                        {
                                          goto LABEL_534;
                                        }
                                        v420 = RtlULongLongAdd(v594, v667[1], &dwBytes);
                                        if ( v420 < 0 )
                                        {
                                          goto LABEL_734;
                                        }
                                        v586 = dwBytes;
                                        if ( dwBytes > v587 )
                                        {
                                          goto LABEL_533;
                                        }
                                        ++puResult[0];
                                      }
                                      if ( v586 != v587 )
                                      {
LABEL_533:
                                        v420 = STATUS_INVALID_PARAMETER;
                                        goto LABEL_534;
                                      }
LABEL_728:
                                      if ( v692 )
                                      {
                                        v648 = GetProcessHeap();
                                        v588 = ullAddend;
                                        pullResult = (SIZE_T)HeapAlloc(v648, 8u, ullAddend);
                                        v589 = (void *)pullResult;
                                        if ( !pullResult )
                                        {
                                          v420 = STATUS_NO_MEMORY;
                                          goto LABEL_734;
                                        }
                                        v420 = 0;
                                      }
                                      else
                                      {
                                        v588 = ullAddend;
                                        v589 = (void *)pullResult;
                                      }
                                      if ( i3 )
                                      {
                                        memcpy_0(v589, (const void *)i3, v588);
                                      }
                                      ullAugend[1] = pullResult;
                                      ullAugend[0] = __PAIR64__(v692, puResult[0]);
LABEL_734:
                                      if ( v420 < 0 || uAddend[0] == LODWORD(ullAugend[0]) )
                                      {
                                        goto LABEL_534;
                                      }
                                      goto LABEL_736;
                                    }
LABEL_534:
                                    v343 = v420 | 0x10000000;
                                    goto LABEL_503;
                                  }
                                  v713 = v670;
                                  goto LABEL_863;
                                }
                                v713 = v670;
                              }
LABEL_864:
                              v673 = v402;
                              v672 = v346;
LABEL_736:
                              v420 = STATUS_DATA_ERROR;
                              goto LABEL_534;
                            }
LABEL_863:
                            v403 = (void *)v714;
                            goto LABEL_864;
                          }
                          v691 = 0;
                          v351 = 0;
                          puResult[0] = 0;
                          v352 = 0;
                          if ( v350 )
                          {
                            v353 = v665;
                            v354 = v673;
                            do
                            {
                              v355 = *v349++;
                              if ( v351 >= 4 )
                              {
                                v691 |= v355 << v692;
                              }
                              else
                              {
                                v352 |= v355 << (v692 - 32);
                              }
                              v692 -= 8;
                              v351 = puResult[0] + 1;
                              puResult[0] = v351;
                            }
                            while ( (int)v351 < v350 );
                            LODWORD(Size) = v352;
                            v356 = v352 ^ 0x92F65A5;
                            v357 = v352;
                            v358 = v691 ^ 0x699A899C;
                            v359 = v352 ^ 0x92F65A5;
                            uAddend[0] = v691 ^ 0x699A899C;
                            v360 = v691 ^ 0x699A899C;
                            v348 = i3;
                            v361 = 0;
                            do
                            {
                              v665 = v353;
                              v684 = v348 + 1;
                              if ( v361 >= 4 )
                              {
                                v358 = (v358 << 8) | HIBYTE(v358);
                                v362 = v358;
                              }
                              else
                              {
                                v359 = (v359 << 8) | HIBYTE(v359);
                                v362 = v359;
                              }
                              ++v361;
                              *(_BYTE *)i3 = v362;
                              v348 = v684;
                              v353 = v665;
                              i3 = v684;
                            }
                            while ( v361 < v350 );
                            v347 = v667[0];
                            v2 = v693;
                            v346 = (DirectUI *)ullAddend;
                            LODWORD(Size) = v357;
                            v673 = v354;
                            v670 = v400;
                            v683 = (SIZE_T)v301;
                            v685 = v299;
                            i3 = v684;
                            if ( (unsigned int)v350 > 4 )
                            {
                              v352 = v360 >> (8 * (8 - v350)) << (8 * (8 - v350));
                              goto LABEL_492;
                            }
                            v352 = 0;
                            if ( (unsigned int)v350 >= 4 )
                            {
                              goto LABEL_493;
                            }
                          }
                          else
                          {
                            v356 = 154101157;
                            LODWORD(Size) = 0;
                            v691 = 0;
                          }
                          v356 = v356 >> (8 * (4 - v350)) << (8 * (4 - v350));
LABEL_492:
                          v348 = i3;
                          goto LABEL_493;
                        }
                        v644 = puResult[0];
                        *(_DWORD *)(v574 + 32) = puResult[0];
                        v645 = v644;
                        v669 = v644;
                        v646 = GetProcessHeap();
                        v647 = HeapAlloc(v646, 8u, v645);
                        if ( v647 )
                        {
                          *(_QWORD *)(v715 + 40) = v647;
                          v341 = 0;
                          memcpy_0(v647, (const void *)v714, v669);
                          v574 = v715;
                          v670 = v400;
                          v685 = v299;
                          v683 = (SIZE_T)v301;
                          v665 = v573;
                          goto LABEL_705;
                        }
                        goto LABEL_853;
                      }
                    }
                    else
                    {
                      v639 = GetLastError();
                      v343 = v639;
                      if ( v639 > 0 )
                      {
                        v343 = (unsigned __int16)v639 | 0x80070000;
                      }
                      if ( v343 >= 0 )
                      {
                        v343 = -2147467259;
                      }
                    }
                    if ( v343 == -805306333 )
                    {
                      v343 = -2147024774;
                      goto LABEL_502;
                    }
                    if ( v343 < 0 )
                    {
                      goto LABEL_502;
                    }
                    v525 = v667[1];
                    goto LABEL_615;
                  }
                  v512 = v714;
LABEL_590:
                  v400 = (UINT *)v512;
                  v714 = 0LL;
                  goto LABEL_591;
                }
                v501 = -1073741801;
              }
              v506 = v665;
              goto LABEL_654;
            }
          }
        }
      }
      else
      {
        v299 = 0LL;
      }
    }
    else
    {
      v301 = 0LL;
    }
LABEL_409:
    *(_QWORD *)v690 = 0LL;
    v1 = *(_DWORD **)&v690[2];
    if ( *(_QWORD *)&v690[2] )
    {
      v316 = GetProcessHeap();
      HeapFree(v316, 0, v1);
      v1 = 0LL;
      *(_QWORD *)&v690[2] = 0LL;
    }
    ullAugend[0] = 0LL;
    v317 = (void *)ullAugend[1];
    if ( ullAugend[1] )
    {
      v318 = GetProcessHeap();
      HeapFree(v318, 0, v317);
      ullAugend[1] = (ULONGLONG)v1;
    }
    if ( v301 )
    {
      v663 = GetProcessHeap();
      HeapFree(v663, 0, v301);
    }
    if ( v299 )
    {
      v319 = GetProcessHeap();
      HeapFree(v319, 0, v299);
    }
    goto LABEL_128;
  }
  v31 = (int)v1;
  LocalFree(v2);
  LODWORD(v1) = 0;
  if ( v31 != -805306316 )
  {
    if ( v31 == -805306139 || v31 == -1073425151 )
    {
      v31 = -1073418201;
      goto LABEL_134;
    }
    if ( v31 == -805306306 )
    {
      v31 = -1073418200;
      goto LABEL_134;
    }
LABEL_124:
    if ( v31 == -2147024774 )
    {
      v31 = -1073418210;
    }
    goto LABEL_134;
  }
  v31 = -1073418222;
LABEL_134:
  v119 = v696;
LABEL_131:
  if ( v31 < 0
    || !v119
    || IsOS(0x1Du)
    && ((int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               &v698) < 0
     || v698 == (_DWORD)v1) )
  {
    return 1;
  }
  else
  {
    return (unsigned int)v1;
  }
}
