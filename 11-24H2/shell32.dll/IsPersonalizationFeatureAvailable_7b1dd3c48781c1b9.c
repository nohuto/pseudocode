/*
 * XREFs of ?IsPersonalizationFeatureAvailable@@YA_NXZ
 * Callers:
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z
 * Callees:
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?IsOS_OS_ANYSERVER@@YAHXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringLengthWorkerW
 */

bool IsPersonalizationFeatureAvailable(void)
{
  int v0; // r15d
  UINT v1; // esi
  UINT v2; // edi
  UINT *v3; // rbx
  HLOCAL v4; // rax
  HLOCAL v5; // rax
  int v6; // r14d
  void *v7; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v9; // r12
  __int128 v10; // xmm1
  HANDLE v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // r8
  UINT v14; // edx
  UINT v15; // eax
  UINT v16; // ecx
  UINT v17; // eax
  size_t v18; // rdx
  UINT v19; // r11d
  UINT v20; // eax
  UINT v21; // eax
  unsigned int v22; // edx
  unsigned int v23; // eax
  unsigned int v24; // ecx
  unsigned int v25; // eax
  UINT v26; // edx
  UINT v27; // r14d
  HANDLE v28; // rax
  _DWORD *v29; // rax
  UINT v30; // r9d
  UINT v31; // edx
  UINT v32; // ecx
  UINT v33; // r9d
  UINT *v34; // r8
  UINT i; // r10d
  unsigned int v36; // eax
  UINT v37; // ecx
  UINT *v38; // rdx
  UINT j; // r8d
  unsigned int v40; // eax
  UINT v41; // ecx
  size_t v42; // rdx
  UINT k; // r8d
  unsigned int v44; // eax
  ULONGLONG v45; // rax
  int v46; // r9d
  __int64 v47; // r9
  _DWORD *v48; // rdx
  UINT i3; // ecx
  unsigned int v50; // eax
  _DWORD *v51; // rdx
  UINT m; // ecx
  unsigned int v53; // eax
  UINT v54; // ecx
  _DWORD *v55; // rdx
  UINT n; // r8d
  unsigned int v57; // eax
  UINT v58; // edx
  __int64 v59; // r14
  HANDLE v60; // rax
  char *v61; // rcx
  _DWORD *v62; // rdx
  HANDLE v63; // rax
  void *v64; // r9
  void *v65; // rax
  unsigned __int64 v66; // rcx
  unsigned __int8 v67; // r9
  void *v68; // r9
  unsigned int v69; // r14d
  unsigned __int8 *v70; // rdx
  unsigned int v71; // r11d
  int v72; // r8d
  UINT v73; // r10d
  unsigned int v74; // r14d
  char v75; // r11
  int v76; // r9d
  UINT v77; // ecx
  _BYTE *v78; // rdi
  unsigned int v79; // r14d
  unsigned int v80; // r9d
  unsigned int v81; // esi
  char v82; // al
  unsigned __int8 *v83; // rcx
  int v84; // r8d
  UINT v85; // esi
  UINT v86; // ebx
  SIZE_T v87; // r15
  unsigned int v88; // r12d
  int v89; // r10d
  int v90; // r9d
  int v91; // r14d
  int v92; // r11d
  int v93; // r14d
  int v94; // r11d
  int v95; // r14d
  unsigned int v96; // r11d
  int v97; // r14d
  unsigned int v98; // r11d
  int v99; // r14d
  int v100; // r11d
  UINT v101; // r14d
  int v102; // r11d
  unsigned int v103; // r14d
  unsigned int v104; // r11d
  int v105; // r14d
  int v106; // r11d
  int v107; // r14d
  unsigned int v108; // r11d
  int v109; // r14d
  int v110; // r11d
  int v111; // r14d
  int v112; // r11d
  unsigned int v113; // r14d
  int v114; // r11d
  int v115; // eax
  _BYTE *v116; // rbx
  HANDLE v117; // rax
  void *v118; // rcx
  ULONGLONG v119; // rax
  signed int v120; // r14d
  ULONGLONG v121; // r14
  HANDLE v122; // rax
  void *v123; // rax
  HANDLE v124; // rax
  _OWORD *v125; // rax
  ULONGLONG v126; // rax
  HANDLE v127; // rax
  HANDLE v128; // rax
  HANDLE v129; // rax
  HANDLE v130; // rax
  void *v131; // rax
  void *v132; // rcx
  HANDLE v133; // rax
  LPVOID v134; // rax
  ULONGLONG v135; // rdx
  HANDLE v136; // rax
  ULONGLONG v137; // rax
  HANDLE v138; // rax
  HANDLE v139; // rax
  HANDLE v140; // rax
  HANDLE v141; // rax
  UINT *v142; // rcx
  UINT v143; // edx
  UINT v144; // r11d
  NTSTATUS v145; // r14d
  UINT v146; // r11d
  __int64 v147; // r10
  UINT v148; // r14d
  HANDLE v149; // rax
  char *v150; // rdx
  unsigned int *v151; // rax
  char *v152; // r14
  size_t v153; // r8
  void *v154; // rcx
  const void *v155; // rdx
  _DWORD *v156; // r9
  ULONGLONG v157; // rcx
  NTSTATUS v158; // eax
  __int64 v159; // r9
  ULONGLONG v160; // r10
  void *v161; // r11
  _DWORD *v162; // r9
  ULONGLONG v163; // rcx
  NTSTATUS v164; // eax
  __int64 v165; // r9
  ULONGLONG v166; // r10
  void *v167; // r11
  NTSTATUS v168; // eax
  void *v169; // rcx
  void *v170; // r10
  HANDLE v171; // rax
  unsigned int *v172; // rax
  int ii; // r8d
  __int64 v174; // r11
  unsigned int *v175; // rdx
  UINT *v176; // rax
  unsigned int jj; // r8d
  UINT *v178; // rdx
  UINT v179; // ecx
  void *v180; // r10
  UINT v181; // r11d
  UINT v182; // eax
  HANDLE v183; // rax
  _QWORD *v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  HANDLE v187; // rax
  HANDLE v188; // rax
  HANDLE v189; // rax
  HANDLE v190; // rax
  _QWORD *v191; // rax
  HANDLE v192; // rax
  HANDLE v193; // rax
  HANDLE v194; // rax
  HANDLE v195; // rax
  HANDLE v196; // rax
  UINT v197; // r14d
  HANDLE v198; // rax
  LPVOID v199; // rax
  ULONGLONG v200; // rdx
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v203; // eax
  UINT v204; // r14d
  SIZE_T v205; // rdx
  ULONGLONG v206; // r8
  unsigned int v207; // r11d
  SIZE_T v208; // rdx
  char *v209; // r8
  UINT v210; // edx
  HANDLE v211; // rax
  void *v212; // rax
  ULONGLONG v213; // rcx
  signed int v214; // r14d
  void *v215; // r11
  void *v216; // r8
  void *v217; // rax
  const void *v218; // r12
  HANDLE v219; // rax
  size_t v220; // r13
  void *v221; // rcx
  ULONGLONG v222; // rax
  HANDLE v223; // rax
  HANDLE v224; // rax
  HANDLE v225; // rax
  HANDLE v226; // rax
  SIZE_T *v227; // rax
  SIZE_T *v228; // r11
  ULONGLONG v229; // rdx
  HANDLE v230; // rax
  void *v231; // rcx
  SIZE_T v232; // rax
  unsigned int v233; // r14d
  HANDLE v234; // rax
  void *v235; // rcx
  HANDLE v236; // rax
  HANDLE v237; // rax
  HANDLE v238; // rax
  HANDLE v239; // rax
  char v240; // r14
  DirectUI *v241; // r11
  SIZE_T v242; // rcx
  unsigned __int8 v243; // al
  unsigned int v244; // ecx
  char v245; // r15
  UINT v246; // eax
  void *v247; // rdx
  void *v248; // r8
  void *v249; // r9
  unsigned __int8 *v250; // rdi
  int v251; // r14d
  UINT v252; // ecx
  signed int v253; // r14d
  UINT v254; // r11d
  UINT v255; // r14d
  unsigned int v256; // r10d
  ULONGLONG v257; // rcx
  UINT v258; // ebx
  unsigned int v259; // r15d
  char v260; // cl
  bool v261; // cc
  UINT v262; // r9d
  int v263; // r15d
  unsigned __int8 *v264; // r12
  unsigned int v265; // edi
  _BYTE *v266; // r13
  UINT v267; // ebx
  unsigned __int64 v268; // rax
  int v269; // r11d
  int v270; // r10d
  int v271; // ecx
  int v272; // r11d
  int v273; // r14d
  int v274; // r10d
  unsigned int v275; // r8d
  UINT v276; // r14d
  unsigned int v277; // r8d
  UINT v278; // r14d
  int v279; // r8d
  unsigned int v280; // r14d
  UINT v281; // r8d
  UINT v282; // r14d
  int v283; // r8d
  UINT v284; // r14d
  int v285; // r8d
  UINT v286; // r14d
  unsigned int v287; // edi
  UINT v288; // r14d
  int v289; // edi
  UINT v290; // r14d
  int v291; // edi
  unsigned int v292; // r8d
  UINT v293; // edi
  UINT v294; // r8d
  int v295; // edi
  UINT v296; // r8d
  UINT v297; // edi
  int v298; // ecx
  int v299; // r14d
  unsigned __int64 v300; // rcx
  NTSTATUS v301; // r14d
  void *v302; // r10
  unsigned int v303; // r10d
  ULONGLONG v304; // r11
  __int64 v305; // r14
  void *v306; // r10
  _OWORD *v307; // r9
  ULONGLONG v308; // r11
  void *v309; // r11
  ULONGLONG v310; // rax
  UINT *v311; // r11
  UINT v312; // edx
  ULONGLONG v313; // r11
  UINT v314; // ecx
  HANDLE v315; // rax
  void *v316; // r9
  int *v317; // r14
  int v318; // eax
  unsigned int *v319; // rcx
  int kk; // r9d
  __int64 v321; // r8
  unsigned int *v322; // rdx
  unsigned int *v323; // rcx
  __int64 v324; // rcx
  _DWORD *v325; // rdx
  unsigned int mm; // r9d
  _DWORD *v327; // r8
  UINT *v328; // r10
  UINT v329; // r10d
  unsigned int *v330; // r8
  unsigned int nn; // r9d
  size_t v332; // rdx
  unsigned int *v333; // r11
  const void *v334; // r9
  UINT *v335; // r8
  unsigned int i1; // r14d
  UINT *v337; // r11
  UINT *v338; // r8
  _DWORD *v339; // r8
  unsigned int i2; // r14d
  _DWORD *v341; // r11
  int *v342; // rax
  HANDLE v343; // rax
  HANDLE v344; // rax
  HANDLE v345; // rax
  HANDLE v346; // rax
  void *v347; // r12
  HANDLE v348; // rax
  _OWORD *v349; // r13
  HANDLE v350; // rax
  _QWORD *v351; // rax
  UINT v352; // r11d
  NTSTATUS v353; // eax
  UINT v354; // r9d
  UINT v355; // r11d
  int v356; // r10d
  NTSTATUS v357; // eax
  UINT v358; // r11d
  int v359; // r10d
  NTSTATUS v360; // eax
  int v361; // r10d
  UINT v362; // ebx
  HANDLE v363; // rax
  void *v364; // rax
  UINT v365; // ebx
  UINT v366; // r9d
  UINT *v367; // r10
  UINT v368; // r11d
  _DWORD *v369; // rax
  UINT v370; // r10d
  void *v371; // rbx
  HANDLE v372; // rax
  void *v373; // rbx
  HANDLE v374; // rax
  HANDLE v375; // rax
  HANDLE v376; // rax
  UINT v377; // r11d
  UINT *v378; // r11
  UINT v379; // eax
  UINT v380; // edx
  ULONGLONG v381; // r11
  unsigned int v382; // r9d
  unsigned int *v383; // r11
  UINT v384; // r9d
  UINT v385; // r11d
  UINT *v386; // r10
  UINT v387; // r11d
  UINT v388; // edx
  ULONGLONG v389; // r10
  int v390; // r11d
  UINT *v391; // r10
  UINT v392; // r9d
  UINT v393; // r11d
  UINT *v394; // r10
  UINT v395; // r11d
  UINT v396; // edx
  ULONGLONG v397; // r10
  int v398; // r11d
  _DWORD *v399; // r10
  _QWORD *v400; // rax
  SIZE_T v401; // rcx
  UINT v402; // ecx
  UINT v403; // r9d
  NTSTATUS v404; // ebx
  UINT v405; // r9d
  UINT v406; // ecx
  UINT v407; // ebx
  HANDLE v408; // rax
  _DWORD *v409; // rax
  NTSTATUS v410; // eax
  unsigned int v411; // r10d
  ULONGLONG v412; // rcx
  ULONGLONG v413; // rcx
  NTSTATUS v414; // eax
  ULONGLONG v415; // r9
  HANDLE v416; // rax
  int v417; // ebx
  unsigned __int8 *v418; // rbx
  unsigned __int64 v419; // rcx
  unsigned __int8 v420; // al
  ULONGLONG v421; // rcx
  UINT v422; // r8d
  unsigned __int8 *v423; // rdx
  unsigned int v424; // r11d
  int v425; // r9d
  int v426; // r10d
  char v427; // r8
  int v428; // eax
  UINT v429; // ecx
  ULONGLONG v430; // rax
  unsigned int v431; // r8d
  unsigned int v432; // esi
  unsigned int v433; // edi
  char v434; // cl
  int v435; // ebx
  UINT v436; // esi
  SIZE_T v437; // r15
  int v438; // r12d
  unsigned int v439; // r14d
  unsigned __int8 *v440; // rcx
  int v441; // r10d
  int v442; // r9d
  int v443; // r8d
  int v444; // r11d
  int v445; // r8d
  int v446; // r11d
  int v447; // r8d
  unsigned int v448; // r11d
  int v449; // r8d
  int v450; // r11d
  int v451; // r8d
  int v452; // r11d
  int v453; // r8d
  int v454; // r11d
  unsigned int v455; // r8d
  unsigned int v456; // r11d
  int v457; // r8d
  int v458; // r11d
  int v459; // r8d
  int v460; // r11d
  int v461; // r8d
  int v462; // r11d
  int v463; // r8d
  int v464; // r11d
  unsigned int v465; // r8d
  int v466; // r11d
  int v467; // r8d
  _BYTE *v468; // rbx
  unsigned int v469; // edx
  unsigned int v470; // edx
  HANDLE v471; // rax
  SIZE_T *v472; // rax
  SIZE_T *v473; // rdi
  signed int v474; // ebx
  unsigned int v475; // ebx
  HANDLE v476; // rax
  void *v477; // rax
  void *v478; // rbx
  HANDLE v479; // rax
  _OWORD *v480; // rax
  HANDLE v481; // rax
  HANDLE v482; // rax
  HANDLE v483; // rax
  HANDLE v484; // rax
  UINT *v485; // rax
  UINT *v486; // rdi
  HANDLE v487; // rax
  _QWORD *v488; // rax
  HANDLE v489; // rax
  ULONGLONG v490; // rax
  HANDLE v491; // rax
  HANDLE v492; // rax
  HANDLE v493; // rax
  HANDLE v494; // rax
  void *v495; // r9
  UINT v496; // edx
  NTSTATUS v497; // ebx
  UINT v498; // r11d
  UINT v499; // r11d
  UINT v500; // ebx
  HANDLE v501; // rax
  _DWORD *v502; // rax
  NTSTATUS v503; // eax
  ULONGLONG v504; // rcx
  ULONGLONG v505; // rcx
  NTSTATUS v506; // eax
  ULONGLONG v507; // r9
  ULONGLONG v508; // rcx
  NTSTATUS v509; // eax
  ULONGLONG v510; // r9
  HANDLE v511; // rax
  NTSTATUS v512; // eax
  void *v513; // r9
  UINT v514; // ecx
  void *v515; // rdi
  HANDLE v516; // rax
  _QWORD *v517; // rdi
  void *v518; // rsi
  HANDLE v519; // rax
  void *v520; // rsi
  HANDLE v521; // rax
  void *v522; // rsi
  HANDLE v523; // rax
  HANDLE v524; // rax
  void *v525; // rdi
  HANDLE v526; // rax
  void *v527; // rdi
  HANDLE v528; // rax
  _QWORD *v529; // rdi
  void *v530; // rsi
  HANDLE v531; // rax
  void *v532; // rsi
  HANDLE v533; // rax
  void *v534; // rsi
  HANDLE v535; // rax
  HANDLE v536; // rax
  void *v537; // rdi
  HANDLE v538; // rax
  _DWORD *v539; // rbx
  unsigned int v540; // r9d
  ULONGLONG v541; // r11
  int *v542; // rax
  NTSTATUS v543; // eax
  int v544; // r9d
  void *v545; // r9
  void *v546; // r10
  void *v547; // rbx
  UINT *v548; // rcx
  int v549; // r10d
  int v550; // r10d
  void *v551; // r9
  UINT *v552; // rcx
  unsigned int v553; // r10d
  int v554; // r10d
  void *v555; // r9
  UINT v556; // ecx
  UINT v557; // r10d
  void *v558; // r9
  UINT v559; // ebx
  HANDLE v560; // rax
  LPVOID v561; // rax
  SIZE_T v562; // r11
  signed int v563; // eax
  FARPROC v564; // rax
  int v565; // eax
  UINT v566; // r9d
  NTSTATUS v567; // ebx
  int v568; // r9d
  ULONGLONG v569; // r10
  UINT v570; // r10d
  int v571; // r9d
  int v572; // r9d
  void *v573; // r11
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
  SIZE_T v588; // rax
  unsigned int v589; // ebx
  HANDLE v590; // rax
  void *v591; // rcx
  ULONGLONG v592; // rax
  HANDLE v593; // rax
  HANDLE v594; // rax
  HANDLE v595; // rax
  HANDLE v596; // rax
  SIZE_T *v597; // rax
  SIZE_T *v598; // r9
  HANDLE v599; // rax
  HANDLE v600; // rax
  HANDLE v601; // rax
  HANDLE v602; // rax
  char v603; // bl
  char *v604; // rax
  void *v605; // rdx
  DirectUI *v606; // r9
  unsigned __int8 *v607; // r10
  char v608; // r11
  UINT v609; // ebx
  int v610; // r11d
  void *v611; // rax
  void *v612; // r8
  UINT v613; // ecx
  UINT v614; // ecx
  _BYTE *v615; // r14
  unsigned int v616; // r10d
  ULONGLONG v617; // rsi
  unsigned int v618; // r9d
  unsigned int v619; // r15d
  char v620; // al
  SIZE_T v621; // rcx
  int v622; // r14d
  _BYTE *v623; // r12
  UINT v624; // r15d
  unsigned int v625; // r13d
  SIZE_T v626; // rdi
  UINT v627; // r9d
  unsigned __int8 *v628; // rcx
  int v629; // r11d
  int v630; // ebx
  int v631; // r10d
  int v632; // eax
  int v633; // r10d
  unsigned int v634; // r8d
  int v635; // ebx
  unsigned int v636; // r8d
  UINT v637; // ebx
  int v638; // r8d
  unsigned int v639; // ebx
  int v640; // r8d
  UINT v641; // ebx
  int v642; // r8d
  unsigned int v643; // ebx
  int v644; // r8d
  UINT v645; // ebx
  unsigned int v646; // edx
  int v647; // ebx
  int v648; // edx
  UINT v649; // ebx
  int v650; // edx
  int v651; // ebx
  int v652; // edx
  UINT v653; // ebx
  int v654; // edx
  unsigned int v655; // ebx
  UINT v656; // edx
  int v657; // ecx
  UINT v658; // eax
  ULONGLONG i4; // rax
  UINT *v660; // r11
  void *v661; // r10
  NTSTATUS v662; // ebx
  NTSTATUS v663; // eax
  ULONGLONG v664; // r9
  void *v665; // r10
  void *v666; // r11
  ULONGLONG v667; // r9
  void *v668; // r10
  void *v669; // r11
  ULONGLONG v670; // r9
  void *v671; // r10
  void *v672; // r11
  ULONGLONG v673; // r9
  ULONGLONG v674; // r10
  ULONGLONG v675; // r11
  UINT *v676; // r9
  SIZE_T v677; // r10
  UINT v678; // r11d
  UINT v679; // edx
  ULONGLONG v680; // r9
  HANDLE v681; // rax
  LPVOID v682; // rsi
  void *v683; // rcx
  int v684; // edi
  UINT puResult[2]; // [rsp+38h] [rbp-D0h] BYREF
  void *v687; // [rsp+40h] [rbp-C8h]
  LPVOID v688; // [rsp+48h] [rbp-C0h]
  UINT v689[2]; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v690; // [rsp+58h] [rbp-B0h]
  UINT v691[2]; // [rsp+60h] [rbp-A8h] BYREF
  SIZE_T Size; // [rsp+68h] [rbp-A0h]
  unsigned __int8 ullAddend; // [rsp+70h] [rbp-98h]
  UINT ullAddend_4; // [rsp+74h] [rbp-94h] BYREF
  LPVOID v695; // [rsp+78h] [rbp-90h]
  ULONGLONG v696; // [rsp+80h] [rbp-88h] BYREF
  UINT uAddend[2]; // [rsp+88h] [rbp-80h] BYREF
  _OWORD *v698; // [rsp+90h] [rbp-78h]
  LPVOID lpMem; // [rsp+98h] [rbp-70h]
  ULONGLONG v700; // [rsp+A0h] [rbp-68h] BYREF
  ULONGLONG i5; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v702; // [rsp+B0h] [rbp-58h]
  UINT v703; // [rsp+B8h] [rbp-50h] BYREF
  SIZE_T dwBytes; // [rsp+C0h] [rbp-48h]
  UINT uAugend[4]; // [rsp+C8h] [rbp-40h] BYREF
  SIZE_T v706; // [rsp+D8h] [rbp-30h] BYREF
  ULONGLONG v707; // [rsp+E0h] [rbp-28h] BYREF
  ULONGLONG v708; // [rsp+E8h] [rbp-20h] BYREF
  UINT v709; // [rsp+F0h] [rbp-18h]
  UINT v710[2]; // [rsp+F8h] [rbp-10h]
  int v711; // [rsp+100h] [rbp-8h]
  UINT v712[4]; // [rsp+108h] [rbp+0h] BYREF
  void *Src; // [rsp+118h] [rbp+10h] BYREF
  ULONGLONG v714; // [rsp+120h] [rbp+18h] BYREF
  int v715; // [rsp+128h] [rbp+20h]
  UINT v716; // [rsp+12Ch] [rbp+24h] BYREF
  int v717; // [rsp+130h] [rbp+28h]
  ULONGLONG ullAugend; // [rsp+138h] [rbp+30h]
  UINT v719; // [rsp+140h] [rbp+38h]
  __int128 v720; // [rsp+148h] [rbp+40h]
  UINT v721; // [rsp+158h] [rbp+50h] BYREF
  HLOCAL hMem; // [rsp+160h] [rbp+58h] BYREF
  int v723; // [rsp+168h] [rbp+60h]
  UINT v724; // [rsp+16Ch] [rbp+64h]
  UINT v725; // [rsp+170h] [rbp+68h] BYREF
  UINT v726; // [rsp+174h] [rbp+6Ch]
  int v727; // [rsp+178h] [rbp+70h] BYREF
  size_t v728; // [rsp+180h] [rbp+78h] BYREF
  ULONGLONG v729[2]; // [rsp+188h] [rbp+80h]
  size_t pcchLength; // [rsp+198h] [rbp+90h] BYREF
  HMODULE phModule; // [rsp+1A0h] [rbp+98h] BYREF
  HMODULE hModule; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v733; // [rsp+1B0h] [rbp+A8h] BYREF
  __int128 v734; // [rsp+1C0h] [rbp+B8h]
  __int128 v735; // [rsp+1D0h] [rbp+C8h] BYREF
  __int128 v736; // [rsp+1E0h] [rbp+D8h]
  ULONGLONG v737; // [rsp+218h] [rbp+110h] BYREF
  ULONGLONG pullResult; // [rsp+220h] [rbp+118h] BYREF
  ULONGLONG v739; // [rsp+228h] [rbp+120h] BYREF
  UINT v740; // [rsp+230h] [rbp+128h]

  v0 = 0;
  v1 = 0;
  v740 = 0;
  v727 = 0;
  v2 = 0;
  v709 = 0;
  v3 = 0LL;
  v717 = 0;
  v726 = 0;
  hMem = 0LL;
  v723 = 0;
  v4 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&hMem, v4);
  v5 = hMem;
  if ( !hMem )
  {
    v6 = -2147024882;
    goto LABEL_885;
  }
  v711 = 0;
  v7 = 0LL;
  *(_OWORD *)uAugend = 0LL;
  v720 = 0LL;
  ProcessHeap = GetProcessHeap();
  v703 = 56;
  v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v715 = -1;
  v6 = -1073741801;
  if ( !v9 )
  {
    v9 = 0LL;
LABEL_493:
    LODWORD(v687) = v6;
    goto LABEL_494;
  }
  *v9 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  v9[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  v9[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  v9[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  v9[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  v9[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  v9[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  v9[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  v9[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  v10 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  puResult[0] = 160;
  v9[9] = v10;
  uAddend[0] = 160;
  v11 = GetProcessHeap();
  v12 = HeapAlloc(v11, 8u, 8uLL);
  v13 = v12;
  if ( !v12 )
  {
    LODWORD(v687) = -1073741801;
    v689[0] = 0;
    goto LABEL_494;
  }
  *v12 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v689[0] = 8;
  v708 = __rdtsc();
  v7 = v13;
  v14 = puResult[0] + 12;
  LODWORD(v687) = puResult[0] + 12 < 8 ? -805306219 : 0x10000000;
  v15 = puResult[0] + 24;
  v16 = -1;
  if ( puResult[0] + 24 >= v14 )
  {
    v16 = puResult[0] + 24;
  }
  v6 = v15 < v14 ? -805306219 : 0x10000000;
  LODWORD(v687) = v6;
  if ( v15 < v14 )
  {
    goto LABEL_490;
  }
  puResult[0] = 12;
  v17 = v16 + 12;
  v18 = 0xFFFFFFFFLL;
  if ( v16 + 12 >= v16 )
  {
    v18 = v17;
  }
  ullAddend_4 = v18;
  v6 = v17 < v16 ? -805306219 : 0x10000000;
  LODWORD(v687) = v6;
  if ( v17 < v16 )
  {
    goto LABEL_490;
  }
  pcchLength = 0LL;
  if ( StringLengthWorkerW(L"Personalization-Enabled", v18, &pcchLength) < 0 )
  {
    pcchLength = 0LL;
LABEL_16:
    v6 = -1073741762;
    goto LABEL_493;
  }
  v20 = 2 * ++pcchLength + 4;
  if ( (unsigned int)(2 * pcchLength) >= 0xFFFFFFFC )
  {
    v6 = -1073741675;
    v20 = puResult[0];
    LODWORD(v687) = -1073741675;
    v689[0] = v19;
  }
  else
  {
    v6 = 0;
    LODWORD(v687) = 0;
  }
  if ( v6 >= 0 )
  {
    v21 = ullAddend_4 + v20;
    v22 = -1;
    if ( v21 >= ullAddend_4 )
    {
      v22 = v21;
    }
    v6 = v21 < ullAddend_4 ? -805306219 : 0x10000000;
    LODWORD(v687) = v6;
    if ( v21 >= ullAddend_4 )
    {
      v23 = v22 + 8;
      v24 = -1;
      if ( v22 + 8 >= v22 )
      {
        v24 = v22 + 8;
      }
      v6 = v23 < v22 ? -805306219 : 0x10000000;
      LODWORD(v687) = v6;
      if ( v23 >= v22 )
      {
        v25 = v24 + 8;
        v26 = -1;
        if ( v24 + 8 >= v24 )
        {
          v26 = v24 + 8;
        }
        v6 = v25 < v24 ? -805306219 : 0x10000000;
        LODWORD(v687) = v6;
        if ( v25 >= v24 )
        {
          uAugend[1] = v26;
          v27 = v26;
          v28 = GetProcessHeap();
          v29 = HeapAlloc(v28, 8u, v27);
          if ( !v29 )
          {
            v6 = -1073741801;
            goto LABEL_493;
          }
          *(_QWORD *)&uAugend[2] = v29;
          uAugend[0] = 0;
          v30 = v689[0];
          v31 = uAddend[0];
          if ( v29 + 1 < v29 )
          {
            goto LABEL_488;
          }
          if ( (unsigned __int64)(v29 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
          {
LABEL_33:
            v6 = -1073741789;
            goto LABEL_493;
          }
          *v29 = 4;
          v29[1] = 0;
          v32 = ++uAugend[0];
          if ( !v31 )
          {
            goto LABEL_428;
          }
          if ( *(_QWORD *)&uAugend[2] )
          {
            v34 = *(UINT **)&uAugend[2];
            for ( i = 0; ; ++i )
            {
              v689[0] = v30;
              if ( i >= v32 )
              {
                break;
              }
              v36 = *v34 + 4;
              if ( *v34 >= 0xFFFFFFFC || (UINT *)((char *)v34 + v36) < v34 )
              {
                goto LABEL_488;
              }
              v34 = (UINT *)((char *)v34 + v36);
            }
            if ( v34 + 1 < v34 )
            {
              goto LABEL_488;
            }
            if ( (unsigned __int64)v34 + v31 + 4 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
            {
              goto LABEL_33;
            }
            *v34 = v31;
            memcpy_0(v34 + 1, v9, v31);
            v33 = v689[0];
          }
          else
          {
            puResult[0] = 0;
            LODWORD(v687) = RtlUIntAdd(4u, v31, puResult);
            v6 = (int)v687;
            if ( (int)v687 < 0 )
            {
              goto LABEL_494;
            }
            LODWORD(v687) = RtlUIntAdd(uAugend[1], puResult[0], &uAugend[1]);
            v6 = (int)v687;
            if ( (int)v687 < 0 )
            {
              goto LABEL_494;
            }
          }
          v37 = ++uAugend[0];
          if ( v7 )
          {
            if ( !v33 )
            {
              goto LABEL_428;
            }
          }
          else if ( v33 )
          {
            goto LABEL_428;
          }
          if ( *(_QWORD *)&uAugend[2] )
          {
            v38 = *(UINT **)&uAugend[2];
            for ( j = 0; j < v37; ++j )
            {
              v40 = *v38 + 4;
              if ( *v38 >= 0xFFFFFFFC || (UINT *)((char *)v38 + v40) < v38 )
              {
                goto LABEL_488;
              }
              v38 = (UINT *)((char *)v38 + v40);
            }
            if ( v38 + 1 < v38 )
            {
              goto LABEL_488;
            }
            if ( (unsigned __int64)v38 + v33 + 4 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
            {
              goto LABEL_33;
            }
            *v38 = v33;
            if ( v7 )
            {
              memcpy_0(v38 + 1, v7, v33);
            }
          }
          else
          {
            puResult[0] = 0;
            LODWORD(v687) = RtlUIntAdd(4u, v33, puResult);
            v6 = (int)v687;
            if ( (int)v687 < 0 )
            {
              goto LABEL_494;
            }
            LODWORD(v687) = RtlUIntAdd(uAugend[1], puResult[0], &uAugend[1]);
            v6 = (int)v687;
            if ( (int)v687 < 0 )
            {
              goto LABEL_494;
            }
          }
          v41 = ++uAugend[0];
          if ( *(_QWORD *)&uAugend[2] )
          {
            v42 = *(_QWORD *)&uAugend[2];
            for ( k = 0; k < v41; ++k )
            {
              v44 = *(_DWORD *)v42 + 4;
              if ( *(_DWORD *)v42 >= 0xFFFFFFFC || v42 + v44 < v42 )
              {
                goto LABEL_488;
              }
              v42 += v44;
            }
            if ( v42 + 4 < v42 )
            {
              goto LABEL_488;
            }
            if ( v42 + 12 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
            {
              goto LABEL_33;
            }
            v45 = v708;
            *(_DWORD *)v42 = 8;
            *(_QWORD *)(v42 + 4) = v45;
          }
          else
          {
            puResult[0] = 0;
            LODWORD(v687) = RtlUIntAdd(4u, 8u, puResult);
            v6 = (int)v687;
            if ( (int)v687 < 0 )
            {
              goto LABEL_494;
            }
            LODWORD(v687) = RtlUIntAdd(uAugend[1], puResult[0], &uAugend[1]);
            v6 = (int)v687;
            if ( (int)v687 < 0 )
            {
              goto LABEL_494;
            }
          }
          ++uAugend[0];
          v728 = 0LL;
          if ( StringLengthWorkerW(L"Personalization-Enabled", v42, &v728) < 0 )
          {
            v728 = 0LL;
            goto LABEL_16;
          }
          v46 = v728 + 1;
          if ( v728 + 1 < v728 )
          {
            v728 = -1LL;
            goto LABEL_488;
          }
          ++v728;
          v47 = (unsigned int)(2 * v46);
          if ( (_DWORD)v47 )
          {
            if ( !*(_QWORD *)&uAugend[2] )
            {
              puResult[0] = 0;
              LODWORD(v687) = RtlUIntAdd(4u, v47, puResult);
              v6 = (int)v687;
              if ( (int)v687 >= 0 )
              {
                LODWORD(v687) = RtlUIntAdd(uAugend[1], puResult[0], &uAugend[1]);
                v6 = (int)v687;
                if ( (int)v687 >= 0 )
                {
                  ++uAugend[0];
                  v6 = 0;
                  LODWORD(v687) = 0;
                }
              }
LABEL_96:
              if ( v6 < 0 )
              {
                goto LABEL_494;
              }
              if ( *(_QWORD *)&uAugend[2] )
              {
                v51 = *(_DWORD **)&uAugend[2];
                for ( m = 0; m < uAugend[0]; ++m )
                {
                  v53 = *v51 + 4;
                  if ( *v51 >= 0xFFFFFFFC || (_DWORD *)((char *)v51 + v53) < v51 )
                  {
                    goto LABEL_488;
                  }
                  v51 = (_DWORD *)((char *)v51 + v53);
                }
                if ( v51 + 1 < v51 )
                {
                  goto LABEL_488;
                }
                if ( (unsigned __int64)(v51 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
                {
                  goto LABEL_33;
                }
                *v51 = 4;
                v51[1] = 0;
              }
              else
              {
                puResult[0] = 0;
                LODWORD(v687) = RtlUIntAdd(4u, 4u, puResult);
                v6 = (int)v687;
                if ( (int)v687 < 0 )
                {
                  goto LABEL_494;
                }
                LODWORD(v687) = RtlUIntAdd(uAugend[1], puResult[0], &uAugend[1]);
                v6 = (int)v687;
                if ( (int)v687 < 0 )
                {
                  goto LABEL_494;
                }
              }
              v54 = ++uAugend[0];
              if ( *(_QWORD *)&uAugend[2] )
              {
                v55 = *(_DWORD **)&uAugend[2];
                for ( n = 0; n < v54; ++n )
                {
                  v57 = *v55 + 4;
                  if ( *v55 >= 0xFFFFFFFC || (_DWORD *)((char *)v55 + v57) < v55 )
                  {
                    goto LABEL_488;
                  }
                  v55 = (_DWORD *)((char *)v55 + v57);
                }
                if ( v55 + 1 < v55 )
                {
                  goto LABEL_488;
                }
                if ( (unsigned __int64)(v55 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
                {
                  goto LABEL_33;
                }
                *v55 = 4;
                v55[1] = 4;
              }
              else
              {
                puResult[0] = 0;
                LODWORD(v687) = RtlUIntAdd(4u, 4u, puResult);
                v6 = (int)v687;
                if ( (int)v687 < 0 )
                {
                  goto LABEL_494;
                }
                LODWORD(v687) = RtlUIntAdd(uAugend[1], puResult[0], &uAugend[1]);
                v6 = (int)v687;
                if ( (int)v687 < 0 )
                {
                  goto LABEL_494;
                }
              }
              ++uAugend[0];
              uAddend[0] = 0;
              v690 = 0LL;
              v695 = 0LL;
              v689[0] = 0;
              i5 = 0LL;
              ullAddend_4 = 0;
              v702 = 0LL;
              v739 = 0LL;
              v706 = __rdtsc();
              if ( uAugend[1] >= 0xFFFFFFF8
                || (v698 = v9, v58 = (uAugend[1] + 15) & 0xFFFFFFF8, v700 = (ULONGLONG)v7, v58 < uAugend[1] + 8) )
              {
                v6 = -805306219;
                goto LABEL_493;
              }
              v59 = v58;
              v60 = GetProcessHeap();
              v688 = HeapAlloc(v60, 8u, (unsigned int)v59);
              v61 = (char *)v688;
              if ( !v688 )
              {
                v6 = -805306345;
                LODWORD(v687) = -805306345;
                goto LABEL_424;
              }
              v62 = (char *)v688 + 4;
              *(_DWORD *)v688 = uAugend[0];
              if ( v61 + 4 < v61 || (*v62 = uAugend[1], v61 + 8 < v61 + 4) )
              {
                lpMem = v61;
                v698 = v9;
                v700 = (ULONGLONG)v7;
                v688 = 0LL;
                v63 = GetProcessHeap();
                HeapFree(v63, 0, lpMem);
                v6 = -805306219;
                v64 = 0LL;
                LODWORD(v687) = -805306219;
                goto LABEL_234;
              }
              *(_QWORD *)&v61[v59 - 8] = v706;
              memcpy_0(v62 + 1, *(const void **)&uAugend[2], uAugend[1]);
              uAddend[0] = v59;
              v696 = 0LL;
              if ( !v688 )
              {
                v6 = -805306355;
                goto LABEL_493;
              }
              if ( !(_DWORD)v59
                || (dwBytes = (unsigned int)v59 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)dwBytes)) == 0LL) )
              {
                v6 = -805306367;
                LODWORD(v687) = -805306367;
                goto LABEL_235;
              }
              v65 = v688;
              v66 = 0LL;
              ullAddend = 0;
              v67 = 0;
              do
              {
                v67 ^= *((_BYTE *)v688 + v66++);
              }
              while ( v66 < (unsigned int)v59 );
              ullAddend = v67;
              v68 = Src;
              v706 = (SIZE_T)Src;
              v69 = -1;
              v737 = 0xC81ECB17B1B54A58uLL;
              v70 = (unsigned __int8 *)v688;
              v691[0] = 0;
              v71 = 0;
              puResult[0] = 0;
              v72 = uAddend[0] & 7;
              if ( (uAddend[0] & 7) != 0 )
              {
                v691[0] = 0;
                v73 = 0;
                v74 = 0;
                v75 = v703;
                do
                {
                  v76 = *v70++;
                  if ( v74 >= 4 )
                  {
                    v77 = (v76 << v75) | v691[0];
                    v691[0] = v77;
                  }
                  else
                  {
                    v77 = v691[0];
                    v73 |= v76 << (v75 - 32);
                  }
                  ++v74;
                  v75 -= 8;
                }
                while ( (int)v74 < v72 );
                v78 = (_BYTE *)v706;
                v71 = v73 ^ 0xB17A307A;
                v79 = v77 ^ 0x42F6B18D;
                v80 = v73 ^ 0xB17A307A;
                v81 = v77 ^ 0x42F6B18D;
                do
                {
                  v688 = v65;
                  lpMem = v78 + 1;
                  v691[0] = v77;
                  if ( (int)v3 >= 4 )
                  {
                    v81 = (v81 << 8) | HIBYTE(v81);
                    v82 = v81;
                  }
                  else
                  {
                    v80 = (v80 << 8) | HIBYTE(v80);
                    v82 = v80;
                  }
                  *v78 = v82;
                  LODWORD(v3) = (_DWORD)v3 + 1;
                  v78 = lpMem;
                  v65 = v688;
                  v77 = v691[0];
                }
                while ( (int)v3 < v72 );
                puResult[0] = v73;
                v68 = lpMem;
                v700 = (ULONGLONG)v7;
                v698 = v9;
                v3 = 0LL;
                if ( (unsigned int)v72 <= 4 )
                {
                  v69 = 0;
                  if ( (unsigned int)v72 < 4 )
                  {
                    v71 = v71 >> (8 * (4 - v72)) << (8 * (4 - v72));
                  }
                }
                else
                {
                  v69 = v79 >> (8 * (8 - v72)) << (8 * (8 - v72));
                }
              }
              v706 = (unsigned __int64)uAddend[0] >> 3;
              if ( v706 )
              {
                v83 = v70 + 2;
                v84 = HIDWORD(v737);
                v85 = puResult[0];
                v86 = v691[0];
                v87 = v706;
                LODWORD(v687) = WORD1(v737);
                LODWORD(v690) = WORD2(v737);
                v710[0] = HIWORD(v737);
                v88 = HIDWORD(v737) ^ 0xB1B54A58;
                pullResult = (ULONGLONG)v68 + 7;
                do
                {
                  v89 = v83[1] | ((*v83 | ((*(v83 - 1) | (*(v83 - 2) << 8)) << 8)) << 8);
                  v90 = v83[5] | ((v83[4] | ((v83[3] | (v83[2] << 8)) << 8)) << 8);
                  v706 = (SIZE_T)(v83 + 8);
                  v91 = v90 ^ v69;
                  v92 = v89 ^ v84 ^ (v91 - 19032) ^ v71;
                  v93 = (__ROR4__(v92, 7) + WORD1(v737) * __ROR4__(v92 ^ v84, 15)) ^ v91;
                  v94 = ((_DWORD)v690 * __ROR4__(v93 - 1313519016, 9) - __ROR4__(v93, 10)) ^ v92;
                  v95 = (__ROR4__(v94, 27) + HIWORD(v737) * __ROR4__((unsigned int)v690 ^ v94, 28)) ^ v93;
                  v96 = (v84 - (v95 ^ 0xB1B54A58)) ^ v94;
                  v97 = (WORD1(v737) * (v96 - 19032) - (v96 >> 6)) ^ v95;
                  v98 = (19032 * ((unsigned int)v690 ^ __ROR4__(v97, 15))) ^ v96;
                  v99 = ((_DWORD)v690 * (HIWORD(v737) + __ROR4__(~v98, 3))) ^ v97;
                  v100 = (v99 - v84 - 19032) ^ v98;
                  v101 = ((_DWORD)v687 * (v710[0] ^ v100)) ^ __ROR4__(v100, 10) ^ v99;
                  v102 = __ROR4__(v101, 3) ^ ((_DWORD)v690 * __ROR4__(v101 ^ 0x4A58, 26)) ^ v100;
                  v103 = (19032 * (__ROR4__(v102, 15) - HIWORD(v737))) ^ v101;
                  v104 = (v103 >> 15) ^ (19032 * ((8 * (v103 - (_DWORD)v690)) | ((v103 - (unsigned int)v690) >> 29))) ^ (v103 >> 1) ^ (19032 * (HIWORD(v737) ^ v103)) ^ v102;
                  v105 = (WORD1(v737) * (v104 - (_DWORD)v690) - (v104 >> 13)) ^ v103;
                  v106 = __ROR4__(v105, 11) ^ ((_DWORD)v690 * __ROR4__(-1313519016 - v105, 9)) ^ v104;
                  v107 = (v106 - HIWORD(v737) + 1313519016) ^ v105;
                  v108 = (19032 * ((unsigned int)v687 ^ v107) - __ROR4__(v107, 7)) ^ v106;
                  v109 = (WORD1(v737) * __ROR4__(HIWORD(v737) ^ v108, 28) - __ROR4__(v108, 16)) ^ v107;
                  v110 = (__ROR4__(v109, 4) + (_DWORD)v690 * __ROR4__(-1313519016 - v109, 10)) ^ v108;
                  v111 = __ROR4__(v110, 9) ^ (HIWORD(v737) * __ROR4__(v110 + 1313519016, 4)) ^ v109;
                  v112 = (19032 * __ROR4__(v111 ^ v84, 24) - __ROR4__(v111, 30)) ^ v110;
                  v113 = (WORD1(v737) * __ROR4__(v84 - v112, 11) - __ROR4__(v112, 12)) ^ v111;
                  v114 = (v113 >> 8) ^ ((_DWORD)v690 * (v113 ^ WORD1(v737))) ^ v112;
                  v115 = v114 ^ v88;
                  v71 = v85 ^ v114;
                  v69 = v86 ^ v115 ^ v113;
                  v116 = (_BYTE *)pullResult;
                  pullResult += 8LL;
                  v85 = v89;
                  *(v116 - 4) = v71;
                  *v116 = v69;
                  *(v116 - 5) = BYTE1(v71);
                  *(v116 - 1) = BYTE1(v69);
                  v83 = (unsigned __int8 *)v706;
                  *(v116 - 6) = (unsigned __int16)(v71 >> 8) >> 8;
                  *(v116 - 2) = (unsigned __int16)(v69 >> 8) >> 8;
                  *(v116 - 7) = __ROR4__((((v71 >> 8) | (v71 << 24)) >> 8) | (((v71 >> 8) | (v71 << 24)) << 24), 8);
                  v84 = HIDWORD(v737);
                  *(v116 - 3) = __ROR4__((((v69 >> 8) | (v69 << 24)) >> 8) | (((v69 >> 8) | (v69 << 24)) << 24), 8);
                  v86 = v90;
                  --v87;
                }
                while ( v87 );
                v9 = v698;
                v0 = 0;
                v7 = (void *)v700;
                v3 = 0LL;
              }
              *(_QWORD *)((char *)Src + uAddend[0]) = ullAddend;
              v117 = GetProcessHeap();
              v118 = HeapAlloc(v117, 8u, 0x30uLL);
              lpMem = v118;
              v119 = 0LL;
              if ( v118 )
              {
                v119 = (ULONGLONG)v118;
              }
              pullResult = v119;
              v706 = 0LL;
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
                      v698 = v688,
                      *(_DWORD *)(v121 + 16) = 160,
                      v124 = GetProcessHeap(),
                      (v125 = HeapAlloc(v124, 8u, 0xA0uLL)) != 0LL) )
                {
                  *(_QWORD *)(v121 + 24) = v125;
                  v688 = v698;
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
                  v133 = GetProcessHeap();
                  v134 = HeapAlloc(v133, 8u, 8uLL);
                  if ( v134 )
                  {
                    *(_QWORD *)(v121 + 40) = v134;
                    v135 = pullResult;
                    v120 = 0;
                    **(_QWORD **)(pullResult + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                    v131 = (void *)v135;
                    goto LABEL_170;
                  }
                  v120 = -1073741801;
                  v688 = v698;
                }
                else
                {
                  v120 = -1073741801;
                }
              }
              v126 = pullResult;
              if ( pullResult )
              {
                v706 = *(_QWORD *)(pullResult + 8);
                if ( v706 )
                {
                  v127 = GetProcessHeap();
                  HeapFree(v127, 0, (LPVOID)v706);
                  v126 = pullResult;
                  *(_QWORD *)(pullResult + 8) = 0LL;
                }
                v706 = *(_QWORD *)(v126 + 24);
                if ( v706 )
                {
                  v128 = GetProcessHeap();
                  HeapFree(v128, 0, (LPVOID)v706);
                  v126 = pullResult;
                  *(_QWORD *)(pullResult + 24) = 0LL;
                }
                v706 = *(_QWORD *)(v126 + 40);
                if ( v706 )
                {
                  v129 = GetProcessHeap();
                  HeapFree(v129, 0, (LPVOID)v706);
                  *(_QWORD *)(pullResult + 40) = 0LL;
                }
                v130 = GetProcessHeap();
                HeapFree(v130, 0, (LPVOID)pullResult);
              }
              if ( v120 < 0 )
              {
                v132 = 0LL;
LABEL_175:
                v690 = v132;
                v136 = GetProcessHeap();
                HeapFree(v136, 0, Src);
                v137 = v696;
                if ( v696 )
                {
                  v706 = *(_QWORD *)(v696 + 8);
                  if ( v706 )
                  {
                    v138 = GetProcessHeap();
                    HeapFree(v138, 0, (LPVOID)v706);
                    v137 = v696;
                    *(_QWORD *)(v696 + 8) = 0LL;
                  }
                  v706 = *(_QWORD *)(v137 + 24);
                  if ( v706 )
                  {
                    v139 = GetProcessHeap();
                    HeapFree(v139, 0, (LPVOID)v706);
                    v137 = v696;
                    *(_QWORD *)(v696 + 24) = 0LL;
                  }
                  v706 = *(_QWORD *)(v137 + 40);
                  if ( v706 )
                  {
                    v140 = GetProcessHeap();
                    HeapFree(v140, 0, (LPVOID)v706);
                    *(_QWORD *)(v696 + 40) = 0LL;
                  }
                  v141 = GetProcessHeap();
                  HeapFree(v141, 0, (LPVOID)v696);
                  v142 = (UINT *)v690;
                  v64 = v688;
                }
                else
                {
                  v64 = v688;
                  v142 = (UINT *)v690;
                }
                v6 = v120 | 0x10000000;
                dwBytes = (SIZE_T)v64;
                LODWORD(v687) = v6;
                v698 = v142;
                if ( v6 < 0 )
                {
                  goto LABEL_234;
                }
                v143 = *v142;
                *(_QWORD *)v710 = v142;
                v719 = 0;
                v691[0] = 4;
                v145 = RtlUIntAdd(4u, v143, v691);
                if ( v145 >= 0 )
                {
                  v145 = RtlUIntAdd(v691[0], v144, v691);
                  if ( v145 >= 0 )
                  {
                    v145 = RtlUIntAdd(v691[0], *((_DWORD *)v690 + 4), v691);
                    if ( v145 >= 0 )
                    {
                      v145 = RtlUIntAdd(v691[0], v146, v691);
                      if ( v145 >= 0 )
                      {
                        v145 = RtlUIntAdd(v691[0], *(_DWORD *)(v147 + 32), v691);
                        if ( v145 >= 0 )
                        {
                          v719 = v691[0];
                          v148 = v691[0];
                          v149 = GetProcessHeap();
                          Src = HeapAlloc(v149, 8u, v148);
                          v150 = (char *)Src;
                          if ( !Src )
                          {
                            v695 = 0LL;
                            v6 = -805306345;
LABEL_271:
                            LODWORD(v687) = v6;
                            goto LABEL_272;
                          }
                          v151 = *(unsigned int **)v710;
                          v152 = (char *)Src + 4;
                          *(_DWORD *)Src = **(_DWORD **)v710;
                          if ( v150 + 4 < v150 )
                          {
                            v145 = STATUS_INTEGER_OVERFLOW;
                            v696 = (ULONGLONG)v150;
                          }
                          else
                          {
                            v153 = *v151;
                            v154 = v150 + 4;
                            v155 = (const void *)*((_QWORD *)v151 + 1);
                            pullResult = (ULONGLONG)v152;
                            memcpy_0(v154, v155, v153);
                            v145 = RtlULongLongAdd((ULONGLONG)v152, (unsigned int)**(_DWORD **)v710, &pullResult);
                            v696 = (ULONGLONG)Src;
                            v688 = (LPVOID)dwBytes;
                            v690 = v156;
                            if ( v145 >= 0 )
                            {
                              v157 = pullResult;
                              *(_DWORD *)pullResult = v156[4];
                              v158 = RtlULongLongAdd(v157, 4uLL, &pullResult);
                              v696 = v160;
                              v145 = v158;
                              v690 = (LPVOID)v159;
                              v688 = v161;
                              if ( v158 >= 0 )
                              {
                                memcpy_0((void *)pullResult, *(const void **)(v159 + 24), *(unsigned int *)(v159 + 16));
                                v145 = RtlULongLongAdd(
                                         pullResult,
                                         *(unsigned int *)(*(_QWORD *)v710 + 16LL),
                                         &pullResult);
                                v696 = (ULONGLONG)Src;
                                v688 = (LPVOID)dwBytes;
                                v690 = v162;
                                if ( v145 >= 0 )
                                {
                                  v163 = pullResult;
                                  *(_DWORD *)pullResult = v162[8];
                                  v164 = RtlULongLongAdd(v163, 4uLL, &pullResult);
                                  v696 = v166;
                                  v145 = v164;
                                  v690 = (LPVOID)v165;
                                  v688 = v167;
                                  if ( v164 >= 0 )
                                  {
                                    memcpy_0(
                                      (void *)pullResult,
                                      *(const void **)(v165 + 40),
                                      *(unsigned int *)(v165 + 32));
                                    v168 = RtlULongLongAdd(
                                             pullResult,
                                             *(unsigned int *)(*(_QWORD *)v710 + 32LL),
                                             &pullResult);
                                    v169 = v698;
                                    v145 = v168;
                                    v696 = (ULONGLONG)Src;
                                    v690 = v698;
                                    v688 = (LPVOID)dwBytes;
                                    if ( v168 >= 0 )
                                    {
                                      v170 = Src;
                                      v695 = Src;
                                      v64 = (void *)dwBytes;
                                      v689[0] = v719;
                                      v690 = v698;
                                      v688 = (LPVOID)dwBytes;
                                      goto LABEL_203;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v171 = GetProcessHeap();
                          HeapFree(v171, 0, (LPVOID)v696);
                          v64 = v688;
                        }
                      }
                    }
                  }
                }
                v169 = v690;
                v170 = 0LL;
LABEL_203:
                v6 = v145 | 0x10000000;
                LODWORD(v687) = v6;
                if ( v6 < 0 )
                {
                  goto LABEL_234;
                }
                if ( !*(_QWORD *)&uAugend[2] || uAugend[0] <= 1 )
                {
LABEL_206:
                  v6 = -1073741811;
LABEL_288:
                  LODWORD(v687) = v6;
                  goto LABEL_234;
                }
                v172 = *(unsigned int **)&uAugend[2];
                for ( ii = 0; ; ii = 1 )
                {
                  v174 = *v172;
                  v175 = v172 + 1;
                  if ( ii )
                  {
                    break;
                  }
                  v695 = v170;
                  v688 = v64;
                  v690 = v169;
                  if ( v175 < v172 )
                  {
                    goto LABEL_421;
                  }
                  v172 = (unsigned int *)((char *)v175 + v174);
                  if ( (unsigned int *)((char *)v175 + v174) < v175 )
                  {
LABEL_213:
                    v6 = -1073741675;
                    goto LABEL_214;
                  }
                }
                if ( v175 < v172 )
                {
                  goto LABEL_421;
                }
                v690 = v169;
                v688 = v64;
                v695 = v170;
                if ( uAugend[0] <= 2 )
                {
                  goto LABEL_206;
                }
                v176 = *(UINT **)&uAugend[2];
                for ( jj = 0; ; ++jj )
                {
                  puResult[0] = *v176;
                  v178 = v176 + 1;
                  if ( jj >= 2 )
                  {
                    break;
                  }
                  v695 = v170;
                  v688 = v64;
                  v690 = v169;
                  if ( v178 < v176 )
                  {
                    goto LABEL_421;
                  }
                  v176 = (UINT *)((char *)v178 + puResult[0]);
                  if ( v176 < v178 )
                  {
                    goto LABEL_213;
                  }
                }
                if ( v178 < v176 )
                {
LABEL_421:
                  v6 = -1073741675;
                  goto LABEL_288;
                }
                v690 = v169;
                v695 = v170;
                v688 = v64;
                v691[0] = 4;
                LODWORD(v687) = RtlUIntAdd(4u, 0x48u, v691);
                v6 = (int)v687;
                if ( (int)v687 < 0 )
                {
                  goto LABEL_229;
                }
                LODWORD(v687) = RtlUIntAdd(v691[0], v179, v691);
                v6 = (int)v687;
                if ( (int)v687 < 0
                  || (LODWORD(v687) = RtlUIntAdd(v691[0], v181, v691), v6 = (int)v687, (int)v687 < 0)
                  || (LODWORD(v687) = RtlUIntAdd(v691[0], 4u, v691), v6 = (int)v687, (int)v687 < 0)
                  || (LODWORD(v687) = RtlUIntAdd(v691[0], puResult[0], v691), v6 = (int)v687, (int)v687 < 0) )
                {
LABEL_229:
                  if ( v6 < 0 )
                  {
                    goto LABEL_234;
                  }
                  v182 = 0;
                }
                else
                {
                  v182 = v691[0];
                }
                v688 = v64;
                if ( v182 > 0x400000 )
                {
                  v6 = -2147418113;
                  v170 = v695;
                  goto LABEL_233;
                }
                ullAddend_4 = v182;
                v197 = v182;
                Src = v690;
                v695 = v180;
                v706 = (SIZE_T)v180;
                pullResult = (ULONGLONG)v64;
                v198 = GetProcessHeap();
                v199 = HeapAlloc(v198, 8u, v197);
                v200 = 0LL;
                if ( v199 )
                {
                  v200 = (ULONGLONG)v199;
                }
                i5 = v200;
                v6 = v199 != 0LL ? 0x10000000 : -805306345;
                LODWORD(v687) = v6;
                if ( !v199 )
                {
LABEL_272:
                  v64 = v688;
                  goto LABEL_234;
                }
                phModule = 0LL;
                v735 = 0LL;
                v736 = 0LL;
                if ( !v695 || !v200 )
                {
                  v6 = -2147024809;
                  goto LABEL_271;
                }
                LODWORD(v736) = v689[0];
                *((_QWORD *)&v735 + 1) = v200;
                *(_QWORD *)((char *)&v736 + 4) = ullAddend_4;
                *(_QWORD *)&v735 = v695;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                  && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v203 = ProcAddress(134LL, &v735);
                  v6 = v203 | 0x10000000;
                  LODWORD(v687) = v203 | 0x10000000;
                  if ( v203 >= 0 )
                  {
                    v204 = DWORD1(v736);
                    goto LABEL_278;
                  }
                }
                else
                {
                  LastError = GetLastError();
                  LODWORD(v687) = LastError;
                  v6 = LastError;
                  if ( LastError > 0 )
                  {
                    v6 = (unsigned __int16)LastError | 0x80070000;
                    LODWORD(v687) = v6;
                  }
                  if ( v6 >= 0 )
                  {
                    v6 = -2147467259;
                    LODWORD(v687) = -2147467259;
                  }
                }
                if ( v6 == -805306333 )
                {
                  v6 = -2147024774;
                  goto LABEL_271;
                }
                if ( v6 < 0 )
                {
                  goto LABEL_272;
                }
                v204 = ullAddend_4;
LABEL_278:
                *(_QWORD *)v691 = 0LL;
                if ( v204 < 4 )
                {
                  v6 = -805306306;
                  goto LABEL_271;
                }
                v205 = *(unsigned int *)i5;
                v206 = i5 + 4;
                puResult[0] = *(_DWORD *)i5;
                if ( i5 + 4 < i5 )
                {
                  v6 = -805306219;
                  goto LABEL_271;
                }
                v64 = (void *)pullResult;
                v170 = (void *)v706;
                v169 = Src;
                v695 = (LPVOID)v706;
                v688 = (LPVOID)pullResult;
                v690 = Src;
                if ( v204 - 4 < (unsigned int)v205 )
                {
                  v6 = -805306306;
LABEL_283:
                  LODWORD(v687) = v6;
                  v690 = Src;
                  v688 = (LPVOID)pullResult;
                  v695 = (LPVOID)v706;
                  goto LABEL_234;
                }
                Size = v205;
                lpMem = (LPVOID)(v206 + v205);
                if ( v206 + v205 < v206 )
                {
                  v6 = -805306219;
                  goto LABEL_283;
                }
                v207 = v205 + 4;
                if ( (unsigned int)v205 < 0xFFFFFFFC )
                {
                  if ( v204 - v207 < 4 )
                  {
LABEL_287:
                    v6 = -805306306;
                    goto LABEL_288;
                  }
                  v695 = (LPVOID)v706;
                  v688 = (LPVOID)pullResult;
                  v690 = Src;
                  v208 = *(unsigned int *)lpMem;
                  v209 = (char *)lpMem + 4;
                  v689[0] = *(_DWORD *)lpMem;
                  if ( (char *)lpMem + 4 < lpMem )
                  {
                    goto LABEL_417;
                  }
                  v710[0] = v207 + 4;
                  if ( v207 + 4 >= v207 )
                  {
                    if ( v204 - v710[0] < (unsigned int)v208 )
                    {
                      goto LABEL_287;
                    }
                    v706 = v208;
                    v695 = v170;
                    v700 = (ULONGLONG)&v209[(unsigned int)v208];
                    v688 = (LPVOID)pullResult;
                    v690 = Src;
                    if ( v700 >= (unsigned __int64)v209 )
                    {
                      v210 = v710[0] + v208;
                      ullAddend_4 = v210;
                      if ( v210 < v710[0] )
                      {
                        v6 = -805306219;
                        v690 = Src;
                        LODWORD(v687) = -805306219;
                        v688 = (LPVOID)pullResult;
                        v695 = v170;
                      }
                      else
                      {
                        if ( v204 - v210 < 4 )
                        {
                          goto LABEL_287;
                        }
                        v695 = v170;
                        v690 = Src;
                        uAddend[0] = *(_DWORD *)v700;
                        v696 = v700 + 4;
                        if ( v700 + 4 >= v700 )
                        {
                          v688 = (LPVOID)pullResult;
                          if ( ullAddend_4 + 4 < ullAddend_4 )
                          {
                            goto LABEL_414;
                          }
                          dwBytes = pullResult;
                          Src = v9;
                          ullAugend = (ULONGLONG)v7;
                          v687 = v170;
                          v737 = (ULONGLONG)v169;
                          if ( v204 - (ullAddend_4 + 4) < uAddend[0] )
                          {
                            goto LABEL_287;
                          }
                          v710[0] = uAddend[0] + 4 + ullAddend_4;
                          if ( v710[0] < ullAddend_4 + 4 )
                          {
LABEL_414:
                            v6 = -805306219;
                            v690 = v169;
                            v688 = (LPVOID)pullResult;
                            goto LABEL_233;
                          }
                          if ( v204 != v710[0] )
                          {
                            v690 = v169;
LABEL_301:
                            v6 = -805306306;
                            v688 = (LPVOID)pullResult;
                            LODWORD(v687) = -805306306;
                            v695 = v170;
                            goto LABEL_234;
                          }
                          if ( puResult[0] + uAddend[0] + v689[0] + 12LL != v204 )
                          {
                            v690 = (LPVOID)v737;
                            goto LABEL_301;
                          }
                          v211 = GetProcessHeap();
                          v212 = HeapAlloc(v211, 8u, 0x30uLL);
                          v702 = v212;
                          v213 = 0LL;
                          if ( v212 )
                          {
                            v213 = (ULONGLONG)v212;
                          }
                          pullResult = v213;
                          v214 = v212 == 0LL ? 0xC0000017 : 0;
                          v9 = Src;
                          v215 = (void *)v737;
                          v216 = (void *)dwBytes;
                          v217 = v687;
                          v690 = (LPVOID)v737;
                          v698 = Src;
                          v688 = (LPVOID)dwBytes;
                          v695 = v687;
                          v700 = (ULONGLONG)v7;
                          if ( !v702 )
                          {
                            goto LABEL_310;
                          }
                          v218 = (const void *)(i5 + 4);
                          if ( i5 == -4LL )
                          {
                            v229 = v696;
                            v9 = Src;
                            *(_DWORD *)v213 = 0;
                            v696 = v229;
                            *(_QWORD *)(v213 + 8) = 0LL;
                            v690 = v215;
                            v688 = v216;
                          }
                          else
                          {
                            *(_DWORD *)v213 = puResult[0];
                            v219 = GetProcessHeap();
                            v220 = Size;
                            v221 = HeapAlloc(v219, 8u, Size);
                            if ( !v221 )
                            {
                              v214 = -1073741801;
                              v7 = (void *)ullAugend;
                              v9 = Src;
                              v690 = (LPVOID)v737;
                              v688 = (LPVOID)dwBytes;
                              v695 = v687;
                              v700 = ullAugend;
                              v698 = Src;
LABEL_310:
                              v222 = pullResult;
                              if ( pullResult )
                              {
                                Size = *(_QWORD *)(pullResult + 8);
                                if ( Size )
                                {
                                  v223 = GetProcessHeap();
                                  HeapFree(v223, 0, (LPVOID)Size);
                                  v222 = pullResult;
                                  *(_QWORD *)(pullResult + 8) = 0LL;
                                }
                                Size = *(_QWORD *)(v222 + 24);
                                if ( Size )
                                {
                                  v224 = GetProcessHeap();
                                  HeapFree(v224, 0, (LPVOID)Size);
                                  v222 = pullResult;
                                  *(_QWORD *)(pullResult + 24) = 0LL;
                                }
                                Size = *(_QWORD *)(v222 + 40);
                                if ( Size )
                                {
                                  v225 = GetProcessHeap();
                                  HeapFree(v225, 0, (LPVOID)Size);
                                  *(_QWORD *)(pullResult + 40) = 0LL;
                                }
                                v226 = GetProcessHeap();
                                HeapFree(v226, 0, (LPVOID)pullResult);
                              }
                              v227 = 0LL;
                              goto LABEL_319;
                            }
                            *(_QWORD *)(pullResult + 8) = v221;
                            v214 = 0;
                            memcpy_0(v221, v218, v220);
                            v7 = (void *)ullAugend;
                            v9 = Src;
                            v213 = pullResult;
                            v229 = v696;
                            v690 = (LPVOID)v737;
                            v688 = (LPVOID)dwBytes;
                            v217 = v687;
                          }
                          v695 = v217;
                          v698 = v9;
                          v700 = (ULONGLONG)v7;
                          if ( lpMem == (LPVOID)-4LL )
                          {
                            *(_DWORD *)(v213 + 16) = 0;
                            *(_QWORD *)(v213 + 24) = 0LL;
                          }
                          else
                          {
                            *(_DWORD *)(v213 + 16) = v689[0];
                            v230 = GetProcessHeap();
                            v231 = HeapAlloc(v230, 8u, v706);
                            if ( !v231 )
                            {
LABEL_329:
                              v214 = -1073741801;
                              goto LABEL_310;
                            }
                            *(_QWORD *)(pullResult + 24) = v231;
                            v214 = 0;
                            memcpy_0(v231, (char *)lpMem + 4, v706);
                            v229 = v696;
                            v213 = pullResult;
                            v700 = (ULONGLONG)v7;
                            v698 = v9;
                          }
                          if ( v229 )
                          {
                            v232 = uAddend[0];
                            *(_DWORD *)(v213 + 32) = uAddend[0];
                            v233 = v232;
                            Size = v232;
                            v234 = GetProcessHeap();
                            v235 = HeapAlloc(v234, 8u, v233);
                            if ( !v235 )
                            {
                              goto LABEL_329;
                            }
                            *(_QWORD *)(pullResult + 40) = v235;
                            v214 = 0;
                            memcpy_0(v235, (const void *)v696, Size);
                            v213 = pullResult;
                            v700 = (ULONGLONG)v7;
                            v698 = v9;
                          }
                          else
                          {
                            *(_DWORD *)(v213 + 32) = 0;
                            *(_QWORD *)(v213 + 40) = 0LL;
                          }
                          v227 = (SIZE_T *)v213;
                          *(_QWORD *)v691 = v213;
LABEL_319:
                          if ( v214 < 0 )
                          {
                            v702 = 0LL;
                            v228 = 0LL;
                            if ( v227 )
                            {
                              Size = v227[1];
                              if ( Size )
                              {
                                v236 = GetProcessHeap();
                                HeapFree(v236, 0, (LPVOID)Size);
                                v227 = *(SIZE_T **)v691;
                                *(_QWORD *)(*(_QWORD *)v691 + 8LL) = 0LL;
                              }
                              Size = v227[3];
                              if ( Size )
                              {
                                v237 = GetProcessHeap();
                                HeapFree(v237, 0, (LPVOID)Size);
                                v227 = *(SIZE_T **)v691;
                                *(_QWORD *)(*(_QWORD *)v691 + 24LL) = 0LL;
                              }
                              Size = v227[5];
                              if ( Size )
                              {
                                v238 = GetProcessHeap();
                                HeapFree(v238, 0, (LPVOID)Size);
                                *(_QWORD *)(*(_QWORD *)v691 + 40LL) = 0LL;
                              }
                              v239 = GetProcessHeap();
                              HeapFree(v239, 0, *(LPVOID *)v691);
                              v228 = 0LL;
                              v702 = 0LL;
                            }
                          }
                          else
                          {
                            v228 = v227;
                            v702 = v227;
                          }
                          v6 = v214 | 0x10000000;
                          LODWORD(v687) = v6;
                          if ( v6 < 0 )
                          {
                            goto LABEL_272;
                          }
                          if ( !v228 || (dwBytes = v228[1]) == 0 || !*(_DWORD *)v228 )
                          {
                            v6 = -805306355;
                            goto LABEL_271;
                          }
                          Src = (void *)(*(unsigned int *)v228 - 8LL);
                          v240 = (char)Src;
                          v739 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)Src);
                          v241 = (DirectUI *)v739;
                          if ( !v739 )
                          {
LABEL_370:
                            v6 = -805306367;
                            v739 = 0LL;
                            goto LABEL_271;
                          }
                          v242 = dwBytes;
                          v737 = 0x7F1137FAB69605ELL;
                          v243 = 0;
                          lpMem = (LPVOID)(v240 & 7);
                          ullAddend = 0;
                          pullResult = dwBytes;
                          v696 = v739;
                          if ( (v240 & 7) != 0 )
                          {
                            v691[0] = 0;
                            v244 = 0;
                            puResult[0] = 0;
                            v245 = v703;
                            v246 = 0;
                            v247 = v688;
                            v248 = v690;
                            v249 = v702;
                            v250 = (unsigned __int8 *)pullResult;
                            while ( 1 )
                            {
                              v251 = *v250++;
                              if ( v244 >= 4 )
                              {
                                v252 = v691[0];
                                v246 |= v251 << v245;
                              }
                              else
                              {
                                v252 = (v251 << (v245 - 32)) | v691[0];
                                v691[0] = v252;
                              }
                              v245 -= 8;
                              v253 = puResult[0] + 1;
                              puResult[0] = v253;
                              if ( v253 >= (int)lpMem )
                              {
                                break;
                              }
                              v244 = v253;
                            }
                            v254 = v691[0];
                            v255 = v252 ^ 0x92F65A5;
                            pullResult = (ULONGLONG)v250;
                            v256 = v246 ^ 0x699A899C;
                            v257 = v696;
                            v258 = v246;
                            v243 = ullAddend;
                            puResult[0] = 0;
                            v259 = v255;
                            ullAddend_4 = v256;
                            do
                            {
                              v688 = v247;
                              v706 = v257 + 1;
                              if ( (int)puResult[0] >= 4 )
                              {
                                ullAddend_4 = (ullAddend_4 << 8) | HIBYTE(ullAddend_4);
                                v260 = ullAddend_4;
                              }
                              else
                              {
                                v259 = (v259 << 8) | HIBYTE(v259);
                                v260 = v259;
                              }
                              *(_BYTE *)v696 = v260;
                              v257 = v706;
                              v261 = (signed int)++puResult[0] < (int)lpMem;
                              v247 = v688;
                              v696 = v706;
                            }
                            while ( v261 );
                            v0 = 0;
                            v689[0] = v258;
                            v3 = 0LL;
                            v691[0] = v254;
                            v241 = (DirectUI *)v739;
                            pullResult = (ULONGLONG)v250;
                            v702 = v249;
                            v690 = v248;
                            v700 = (ULONGLONG)v7;
                            v698 = v9;
                            v696 = v706;
                            if ( (unsigned int)lpMem <= 4 )
                            {
                              ullAddend_4 = 0;
                              if ( (unsigned int)lpMem < 4 )
                              {
                                v255 = v255 >> (8 * (4 - (_BYTE)lpMem)) << (8 * (4 - (_BYTE)lpMem));
                              }
                            }
                            else
                            {
                              ullAddend_4 = v256 >> (8 * (8 - (_BYTE)lpMem)) << (8 * (8 - (_BYTE)lpMem));
                            }
                            v242 = pullResult;
                            v262 = v691[0];
                          }
                          else
                          {
                            ullAddend_4 = 0;
                            v689[0] = -1;
                            v262 = 0;
                            v255 = 0;
                          }
                          if ( (unsigned __int64)Src >> 3 )
                          {
                            v263 = HIDWORD(v737);
                            v264 = (unsigned __int8 *)(v242 + 2);
                            v265 = ullAddend_4;
                            v266 = (_BYTE *)(v696 + 7);
                            v267 = v689[0];
                            uAddend[0] = WORD2(v737);
                            v710[0] = WORD1(v737);
                            v691[0] = 24670;
                            v268 = (unsigned __int64)Src >> 3;
                            do
                            {
                              v269 = *(v264 - 1) | (*(v264 - 2) << 8);
                              v270 = v264[2] << 8;
                              v271 = *v264;
                              v264 += 8;
                              v272 = *(v264 - 7) | ((v271 | (v269 << 8)) << 8);
                              v273 = v272 ^ v255;
                              v274 = *(v264 - 3) | ((*(v264 - 4) | ((*(v264 - 5) | v270) << 8)) << 8);
                              v275 = v263 ^ v273 ^ v274 ^ v265 ^ 0xAB69605E;
                              v276 = (__ROR4__(v275, 22) + uAddend[0] * __ROR4__(v275 + 1419157410, 27)) ^ v273;
                              v277 = (WORD1(v737) * __ROR4__(v276 + v263, 9) - __ROR4__(v276, 30)) ^ v275;
                              v278 = (v691[0] * (v277 - uAddend[0]) - (v277 >> 13)) ^ v276;
                              v279 = (HIWORD(v737) * __ROR4__(WORD1(v737) ^ v278, 26) - __ROR4__(v278, 30)) ^ v277;
                              v280 = (v263 - (v279 ^ 0xAB69605E)) ^ v278;
                              v281 = (v710[0] * (uAddend[0] ^ v280)) ^ __ROR4__(v280, 6) ^ v279;
                              v282 = (__ROR4__(v281, 30) + v691[0] * __ROR4__(v281 + v263, 15)) ^ v280;
                              v283 = (HIWORD(v737) * __ROR4__(v282 + 1419157410, 14) - __ROR4__(v282, 24)) ^ v281;
                              v284 = __ROR4__(v283, 10) ^ (uAddend[0] * __ROR4__(v283 ^ 0xAB69605E, 12)) ^ v282;
                              v285 = (v284 >> 10) ^ (WORD1(v737) * (v284 ^ HIWORD(v737))) ^ v283;
                              v286 = (HIWORD(v737) * (v691[0] + __ROR4__(~v285, 5))) ^ v284;
                              v287 = v285 ^ (v286 - HIWORD(v737)) ^ 0xAB69605E;
                              v288 = ((v287 >> 2) + uAddend[0] * __ROR4__(HIWORD(v737) ^ v287, 30)) ^ v286;
                              v289 = (__ROR4__(v288, 25) + WORD1(v737) * __ROR4__(v288 - v263, 6)) ^ v287;
                              v290 = (v691[0] * (uAddend[0] ^ v289) + __ROR4__(v289, 9)) ^ v288;
                              v291 = (__ROR4__(v290, 25) + HIWORD(v737) * __ROR4__(WORD1(v737) ^ v290, 27)) ^ v289;
                              v292 = v263 ^ v290 ^ v291 ^ 0xAB69605E;
                              v293 = (uAddend[0] * (__ROR4__(v292, 3) - WORD1(v737))) ^ v291;
                              v294 = (v691[0] * __ROR4__(v293 - v263, 1) - __ROR4__(v293, 6)) ^ v292;
                              v295 = (__ROR4__(v294, 18) + HIWORD(v737) * __ROR4__(v294 - 1419157410, 29)) ^ v293;
                              v296 = (uAddend[0] * __ROR4__(v295 - 1419157410, 17) - __ROR4__(v295, 14)) ^ v294;
                              v297 = (v296 >> 3) ^ (WORD1(v737) * (v296 ^ v691[0])) ^ v295;
                              v298 = __ROR4__(v297, 30);
                              v299 = __ROR4__(v263 ^ v297, 28);
                              v265 = v267 ^ v297;
                              v267 = v274;
                              v255 = v262 ^ v296 ^ v298 ^ (v691[0] * v299);
                              *(v266 - 4) = v255;
                              *v266 = v265;
                              v266 += 8;
                              *(v266 - 13) = BYTE1(v255);
                              *(v266 - 9) = BYTE1(v265);
                              *(v266 - 14) = (unsigned __int16)(v255 >> 8) >> 8;
                              *(v266 - 10) = (unsigned __int16)(v265 >> 8) >> 8;
                              *(v266 - 15) = __ROR4__(
                                               (((v255 >> 8) | (v255 << 24)) >> 8) | (((v255 >> 8) | (v255 << 24)) << 24),
                                               8);
                              v262 = v272;
                              *(v266 - 11) = __ROR4__(
                                               (((v265 >> 8) | (v265 << 24)) >> 8) | (((v265 >> 8) | (v265 << 24)) << 24),
                                               8);
                              --v268;
                            }
                            while ( v268 );
                            v243 = ullAddend;
                            v0 = 0;
                            v9 = v698;
                            v3 = 0LL;
                            v7 = (void *)v700;
                            v241 = (DirectUI *)v739;
                          }
                          v300 = 0LL;
                          if ( Src )
                          {
                            do
                            {
                              v243 ^= *((_BYTE *)v241 + v300++);
                            }
                            while ( v300 < (unsigned __int64)Src );
                          }
                          pullResult = (ULONGLONG)v688;
                          if ( v243 != *(_QWORD *)((char *)Src + dwBytes) )
                          {
                            DirectUI::HFree(v241, v690);
                            goto LABEL_370;
                          }
                          v64 = (void *)pullResult;
                          v688 = (LPVOID)pullResult;
                          if ( (unsigned int)Src < 4 )
                          {
                            v301 = STATUS_DATA_ERROR;
LABEL_404:
                            v6 = v301 | 0x10000000;
                            goto LABEL_288;
                          }
                          v710[0] = *(_DWORD *)v739;
                          if ( v739 + 4 < v739 )
                          {
                            goto LABEL_413;
                          }
                          dwBytes = (SIZE_T)v695;
                          lpMem = (LPVOID)pullResult;
                          v737 = (ULONGLONG)v9;
                          v696 = (ULONGLONG)v690;
                          pullResult = (ULONGLONG)v702;
                          Size = v739;
                          ullAddend_4 = 4;
                          if ( (unsigned int)((_DWORD)Src - 4) < 4 )
                          {
                            v301 = STATUS_DATA_ERROR;
LABEL_379:
                            v688 = v64;
                            goto LABEL_404;
                          }
                          v689[0] = *(_DWORD *)(v739 + 4);
                          ullAugend = v739 + 8;
                          if ( v739 + 8 < v739 + 4 )
                          {
LABEL_413:
                            v301 = STATUS_INTEGER_OVERFLOW;
                            goto LABEL_379;
                          }
                          v301 = RtlUIntAdd(4u, 4u, &ullAddend_4);
                          v702 = (LPVOID)pullResult;
                          v9 = (_OWORD *)v737;
                          v690 = (LPVOID)v696;
                          v739 = Size;
                          v688 = v64;
                          v695 = v302;
                          if ( v301 < 0 )
                          {
                            goto LABEL_404;
                          }
                          if ( (unsigned int)Src - ullAddend_4 < v689[0] )
                          {
                            v301 = STATUS_DATA_ERROR;
                            v702 = (LPVOID)pullResult;
                            v690 = (LPVOID)v696;
                            v739 = Size;
                            v688 = v64;
                            v695 = v302;
                            goto LABEL_404;
                          }
                          v301 = RtlUIntAdd(ullAddend_4, v689[0], &ullAddend_4);
                          v64 = lpMem;
                          v702 = (LPVOID)pullResult;
                          v690 = (LPVOID)v696;
                          v739 = v304;
                          v688 = lpMem;
                          v695 = (LPVOID)dwBytes;
                          if ( v301 < 0 )
                          {
                            goto LABEL_404;
                          }
                          v305 = v303;
                          v306 = (void *)ullAugend;
                          if ( v304 + v305 < ullAugend + v689[0] || v305 + v304 - ullAugend - v689[0] >= 8 )
                          {
                            v301 = STATUS_DATA_ERROR;
                            v702 = (LPVOID)pullResult;
                            v64 = lpMem;
                            v690 = (LPVOID)v696;
                            v739 = v304;
                            v688 = lpMem;
                            v695 = (LPVOID)dwBytes;
                            goto LABEL_404;
                          }
                          v301 = 0;
                          v702 = (LPVOID)pullResult;
                          v690 = (LPVOID)v696;
                          *(_QWORD *)uAddend = 0LL;
                          v700 = 0LL;
                          v706 = 0LL;
                          Src = 0LL;
                          puResult[0] = 0;
                          v739 = v304;
                          v688 = lpMem;
                          v695 = (LPVOID)dwBytes;
                          if ( ullAugend )
                          {
                            v301 = RtlULongLongAdd(ullAugend, v689[0], &v700);
                            v702 = (LPVOID)pullResult;
                            v695 = (LPVOID)dwBytes;
                            v739 = v308;
                            v690 = (LPVOID)v696;
                            v688 = lpMem;
                            if ( v301 < 0 )
                            {
                              goto LABEL_403;
                            }
                            v702 = (LPVOID)pullResult;
                            v9 = v307;
                            v739 = v308;
                            v64 = lpMem;
                            v695 = (LPVOID)dwBytes;
                            v309 = v306;
                            v310 = v700;
                            ullAugend = (ULONGLONG)v306;
                            v690 = (LPVOID)v696;
                            v688 = lpMem;
                            while ( (unsigned __int64)v309 < v310 )
                            {
                              v301 = RtlULongLongAdd((ULONGLONG)v309, 4uLL, &v706);
                              if ( v301 < 0 )
                              {
                                goto LABEL_409;
                              }
                              if ( v706 > v700 )
                              {
                                goto LABEL_397;
                              }
                              v312 = *v311;
                              ullAddend_4 = 0;
                              v301 = RtlUIntAdd(4u, v312, &ullAddend_4);
                              if ( v301 < 0 )
                              {
                                goto LABEL_404;
                              }
                              v301 = RtlULongLongAdd(v313, ullAddend_4, (ULONGLONG *)&Src);
                              if ( v301 < 0 )
                              {
                                goto LABEL_409;
                              }
                              v309 = Src;
                              v310 = v700;
                              if ( (unsigned __int64)Src > v700 )
                              {
                                goto LABEL_397;
                              }
                              ++puResult[0];
                            }
                            if ( v309 != (void *)v310 )
                            {
LABEL_397:
                              v301 = STATUS_INVALID_PARAMETER;
                              goto LABEL_404;
                            }
                          }
                          v314 = v689[0];
                          if ( !v689[0] )
                          {
                            v316 = 0LL;
LABEL_406:
                            if ( v306 )
                            {
                              memcpy_0(v316, v306, v314);
                            }
                            *((_QWORD *)&v720 + 1) = *(_QWORD *)uAddend;
                            *(_QWORD *)&v720 = __PAIR64__(v689[0], puResult[0]);
LABEL_409:
                            if ( v301 >= 0 && v710[0] != (_DWORD)v720 )
                            {
                              v301 = STATUS_DATA_ERROR;
                            }
                            goto LABEL_403;
                          }
                          v315 = GetProcessHeap();
                          *(_QWORD *)uAddend = HeapAlloc(v315, 8u, v689[0]);
                          v316 = *(void **)uAddend;
                          if ( *(_QWORD *)uAddend )
                          {
                            v306 = (void *)ullAugend;
                            v301 = 0;
                            v314 = v689[0];
                            goto LABEL_406;
                          }
                          v301 = STATUS_NO_MEMORY;
LABEL_403:
                          v64 = v688;
                          goto LABEL_404;
                        }
                        v6 = -805306219;
                        v688 = (LPVOID)pullResult;
                        LODWORD(v687) = -805306219;
                      }
LABEL_234:
                      if ( !v64 )
                      {
LABEL_236:
                        v184 = v690;
                        if ( v690 )
                        {
                          Size = *((_QWORD *)v690 + 1);
                          if ( Size )
                          {
                            v185 = GetProcessHeap();
                            HeapFree(v185, 0, (LPVOID)Size);
                            v184 = v690;
                            *((_QWORD *)v690 + 1) = 0LL;
                          }
                          Size = v184[3];
                          if ( Size )
                          {
                            v186 = GetProcessHeap();
                            HeapFree(v186, 0, (LPVOID)Size);
                            v184 = v690;
                            *((_QWORD *)v690 + 3) = 0LL;
                          }
                          Size = v184[5];
                          if ( Size )
                          {
                            v187 = GetProcessHeap();
                            HeapFree(v187, 0, (LPVOID)Size);
                            *((_QWORD *)v690 + 5) = 0LL;
                          }
                          v188 = GetProcessHeap();
                          HeapFree(v188, 0, v690);
                        }
                        if ( v695 )
                        {
                          v189 = GetProcessHeap();
                          HeapFree(v189, 0, v695);
                        }
                        if ( i5 )
                        {
                          v190 = GetProcessHeap();
                          HeapFree(v190, 0, (LPVOID)i5);
                        }
                        v191 = v702;
                        if ( v702 )
                        {
                          Size = *((_QWORD *)v702 + 1);
                          if ( Size )
                          {
                            v192 = GetProcessHeap();
                            HeapFree(v192, 0, (LPVOID)Size);
                            v191 = v702;
                            *((_QWORD *)v702 + 1) = 0LL;
                          }
                          Size = v191[3];
                          if ( Size )
                          {
                            v193 = GetProcessHeap();
                            HeapFree(v193, 0, (LPVOID)Size);
                            v191 = v702;
                            *((_QWORD *)v702 + 3) = 0LL;
                          }
                          Size = v191[5];
                          if ( Size )
                          {
                            v194 = GetProcessHeap();
                            HeapFree(v194, 0, (LPVOID)Size);
                            *((_QWORD *)v702 + 5) = 0LL;
                          }
                          v195 = GetProcessHeap();
                          HeapFree(v195, 0, v702);
                        }
                        if ( v739 )
                        {
                          v196 = GetProcessHeap();
                          HeapFree(v196, 0, (LPVOID)v739);
                        }
LABEL_424:
                        if ( v6 < 0 )
                        {
                          goto LABEL_494;
                        }
                        if ( !(_DWORD)v720 )
                        {
                          goto LABEL_426;
                        }
                        if ( !*((_QWORD *)&v720 + 1) )
                        {
LABEL_428:
                          v6 = -1073741811;
                          goto LABEL_493;
                        }
                        if ( (unsigned __int64)(*((_QWORD *)&v720 + 1) + 4LL) >= *((_QWORD *)&v720 + 1) )
                        {
                          v317 = 0LL;
                          if ( **((_DWORD **)&v720 + 1) )
                          {
                            v317 = (int *)(*((_QWORD *)&v720 + 1) + 4LL);
                          }
                          if ( **((_DWORD **)&v720 + 1) != 4 )
                          {
                            goto LABEL_33;
                          }
                          v6 = *v317;
                          LODWORD(v687) = v6;
                          if ( v6 == -805306333 )
                          {
                            v318 = -2147024774;
                            v711 = -2147024774;
                          }
                          else
                          {
                            v318 = v6;
                            v711 = v6;
                            if ( v6 != -2147024774 )
                            {
                              v711 = v6;
                              if ( v6 < 0 )
                              {
                                goto LABEL_494;
                              }
                            }
                          }
                          if ( (_DWORD)v720 != 6 )
                          {
                            goto LABEL_426;
                          }
                          v319 = (unsigned int *)*((_QWORD *)&v720 + 1);
                          for ( kk = 0; ; kk = 1 )
                          {
                            v321 = *v319;
                            v322 = v319 + 1;
                            if ( kk )
                            {
                              break;
                            }
                            if ( v322 < v319 )
                            {
                              goto LABEL_488;
                            }
                            v319 = (unsigned int *)((char *)v322 + v321);
                            v711 = v318;
                            if ( (unsigned int *)((char *)v322 + v321) < v322 )
                            {
                              goto LABEL_488;
                            }
                          }
                          if ( v322 >= v319 )
                          {
                            v323 = 0LL;
                            if ( (_DWORD)v321 )
                            {
                              v323 = v322;
                            }
                            if ( (_DWORD)v321 != 8 )
                            {
                              goto LABEL_33;
                            }
                            v324 = *(_QWORD *)v323;
                            v325 = (_DWORD *)*((_QWORD *)&v720 + 1);
                            for ( mm = 0; ; ++mm )
                            {
                              v327 = v325 + 1;
                              if ( mm >= 2 )
                              {
                                break;
                              }
                              if ( v327 < v325 )
                              {
                                goto LABEL_488;
                              }
                              v325 = (_DWORD *)((char *)v327 + (unsigned int)*v325);
                              v711 = v318;
                              if ( v325 < v327 )
                              {
                                goto LABEL_488;
                              }
                            }
                            if ( v327 >= v325 )
                            {
                              v328 = 0LL;
                              if ( *v325 )
                              {
                                v328 = v325 + 1;
                              }
                              if ( *v325 != 4 )
                              {
                                goto LABEL_33;
                              }
                              v329 = *v328;
                              v330 = (unsigned int *)*((_QWORD *)&v720 + 1);
                              for ( nn = 0; ; ++nn )
                              {
                                v332 = *v330;
                                v333 = v330 + 1;
                                if ( nn >= 3 )
                                {
                                  break;
                                }
                                if ( v333 < v330 )
                                {
                                  goto LABEL_488;
                                }
                                v330 = (unsigned int *)((char *)v333 + v332);
                                v711 = v318;
                                if ( (unsigned int *)((char *)v333 + v332) < v333 )
                                {
                                  goto LABEL_488;
                                }
                              }
                              if ( v333 >= v330 )
                              {
                                v334 = 0LL;
                                if ( (_DWORD)v332 )
                                {
                                  v334 = v330 + 1;
                                }
                                v335 = (UINT *)*((_QWORD *)&v720 + 1);
                                for ( i1 = 0; ; ++i1 )
                                {
                                  v710[0] = *v335;
                                  v337 = v335 + 1;
                                  if ( i1 >= 4 )
                                  {
                                    break;
                                  }
                                  if ( v337 < v335 )
                                  {
                                    goto LABEL_488;
                                  }
                                  v335 = (UINT *)((char *)v337 + *v335);
                                  v711 = v318;
                                  if ( v335 < v337 )
                                  {
                                    goto LABEL_488;
                                  }
                                }
                                if ( v337 >= v335 )
                                {
                                  v338 = 0LL;
                                  if ( v710[0] )
                                  {
                                    v338 = v337;
                                  }
                                  if ( v710[0] != 4 )
                                  {
                                    goto LABEL_33;
                                  }
                                  puResult[0] = *v338;
                                  v339 = (_DWORD *)*((_QWORD *)&v720 + 1);
                                  for ( i2 = 0; ; ++i2 )
                                  {
                                    v341 = v339 + 1;
                                    if ( i2 >= 5 )
                                    {
                                      break;
                                    }
                                    if ( v341 < v339 )
                                    {
                                      goto LABEL_488;
                                    }
                                    v339 = (_DWORD *)((char *)v341 + (unsigned int)*v339);
                                    v711 = v318;
                                    if ( v339 < v341 )
                                    {
                                      goto LABEL_488;
                                    }
                                    v318 = v711;
                                  }
                                  if ( v341 >= v339 )
                                  {
                                    v342 = 0LL;
                                    v6 = 0;
                                    if ( *v339 )
                                    {
                                      v342 = v339 + 1;
                                    }
                                    if ( *v339 != 4 )
                                    {
                                      goto LABEL_33;
                                    }
                                    if ( v708 == v324 )
                                    {
                                      v723 = *v342;
                                      v726 = v329;
                                      if ( puResult[0] > 4 || (unsigned int)v332 > 4 )
                                      {
                                        v6 = -2147024774;
                                        goto LABEL_493;
                                      }
                                      memcpy_0(hMem, v334, v332);
LABEL_491:
                                      if ( v711 )
                                      {
                                        v6 = v711;
                                      }
                                      goto LABEL_493;
                                    }
LABEL_426:
                                    v6 = -1073425151;
                                    goto LABEL_493;
                                  }
                                }
                              }
                            }
                          }
                        }
LABEL_488:
                        v6 = -1073741675;
                        goto LABEL_493;
                      }
LABEL_235:
                      v183 = GetProcessHeap();
                      HeapFree(v183, 0, v688);
                      goto LABEL_236;
                    }
LABEL_417:
                    v6 = -805306219;
                    goto LABEL_288;
                  }
                }
                v6 = -805306219;
LABEL_214:
                v690 = v169;
                v688 = v64;
LABEL_233:
                LODWORD(v687) = v6;
                v695 = v170;
                goto LABEL_234;
              }
              v131 = 0LL;
LABEL_170:
              v132 = v131;
              v696 = 0LL;
              goto LABEL_175;
            }
            v48 = *(_DWORD **)&uAugend[2];
            for ( i3 = 0; i3 < uAugend[0]; ++i3 )
            {
              v50 = *v48 + 4;
              if ( *v48 >= 0xFFFFFFFC || (_DWORD *)((char *)v48 + v50) < v48 )
              {
                goto LABEL_89;
              }
              v48 = (_DWORD *)((char *)v48 + v50);
            }
            if ( v48 + 1 < v48 )
            {
LABEL_89:
              v6 = -1073741675;
              goto LABEL_95;
            }
            LODWORD(v687) = 0;
            v6 = 0;
            if ( (unsigned __int64)v48 + v47 + 4 <= *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
            {
              *v48 = v47;
              memcpy_0(v48 + 1, L"Personalization-Enabled", (unsigned int)v47);
              ++uAugend[0];
              goto LABEL_96;
            }
            v6 = -1073741789;
          }
          else
          {
            v6 = -1073741811;
          }
LABEL_95:
          LODWORD(v687) = v6;
          goto LABEL_96;
        }
      }
    }
LABEL_490:
    if ( v6 < 0 )
    {
      goto LABEL_494;
    }
    goto LABEL_491;
  }
LABEL_494:
  *(_QWORD *)uAugend = 0LL;
  Size = *(_QWORD *)&uAugend[2];
  if ( *(_QWORD *)&uAugend[2] )
  {
    v343 = GetProcessHeap();
    HeapFree(v343, 0, (LPVOID)Size);
    *(_QWORD *)&uAugend[2] = 0LL;
  }
  *(_QWORD *)&v720 = 0LL;
  Size = *((_QWORD *)&v720 + 1);
  if ( *((_QWORD *)&v720 + 1) )
  {
    v344 = GetProcessHeap();
    HeapFree(v344, 0, (LPVOID)Size);
    *((_QWORD *)&v720 + 1) = 0LL;
  }
  if ( v9 )
  {
    v345 = GetProcessHeap();
    HeapFree(v345, 0, v9);
  }
  if ( v7 )
  {
    v346 = GetProcessHeap();
    HeapFree(v346, 0, v7);
  }
  if ( v6 >= 0 )
  {
    if ( !v723 )
    {
LABEL_530:
      v2 = v726;
      v5 = 0LL;
      v3 = (UINT *)hMem;
      v1 = v740;
      goto LABEL_885;
    }
    *(_OWORD *)v712 = 0LL;
    v347 = 0LL;
    *(_OWORD *)v729 = 0LL;
    v348 = GetProcessHeap();
    v349 = HeapAlloc(v348, 8u, 0xA0uLL);
    if ( !v349 )
    {
      v349 = 0LL;
      ullAddend_4 = 0;
      goto LABEL_522;
    }
    ullAddend_4 = 160;
    *v349 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v349[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    v349[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    v349[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    v349[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    v349[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    v349[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    v349[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    v349[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    v349[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    v350 = GetProcessHeap();
    v351 = HeapAlloc(v350, 8u, 8uLL);
    v347 = v351;
    if ( !v351 )
    {
      v347 = 0LL;
      puResult[0] = 0;
      goto LABEL_522;
    }
    *v351 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    puResult[0] = 8;
    Size = __rdtsc();
    v689[0] = 0;
    uAddend[0] = 0;
    if ( RtlUIntAdd(4u, 4u, uAddend) < 0 )
    {
      goto LABEL_522;
    }
    if ( RtlUIntAdd(0, uAddend[0], v689) < 0 )
    {
      goto LABEL_522;
    }
    uAddend[0] = 0;
    if ( RtlUIntAdd(v352, 0xA0u, uAddend) < 0 )
    {
      goto LABEL_522;
    }
    v353 = RtlUIntAdd(v689[0], uAddend[0], v689);
    if ( (v356 | v353) < 0 )
    {
      goto LABEL_522;
    }
    uAddend[0] = 0;
    if ( RtlUIntAdd(v355, v354, uAddend) < 0 )
    {
      goto LABEL_522;
    }
    v357 = RtlUIntAdd(v689[0], uAddend[0], v689);
    if ( (v359 | v357) < 0 )
    {
      goto LABEL_522;
    }
    uAddend[0] = 0;
    if ( RtlUIntAdd(v358, v358 + 4, uAddend) < 0 )
    {
      goto LABEL_522;
    }
    v360 = RtlUIntAdd(v689[0], uAddend[0], v689);
    if ( (v361 | v360) < 0 )
    {
      goto LABEL_522;
    }
    v712[1] = v689[0];
    v362 = v689[0];
    v363 = GetProcessHeap();
    v364 = HeapAlloc(v363, 8u, v362);
    if ( !v364 )
    {
      goto LABEL_522;
    }
    *(_QWORD *)&v712[2] = v364;
    LODWORD(v714) = 0;
    Src = 0LL;
    v712[0] = 0;
    v365 = puResult[0];
    lpMem = v364;
    v700 = (ULONGLONG)v347;
    v698 = v349;
    if ( RtlULongLongAdd((ULONGLONG)v364, 4uLL, &v714) < 0 )
    {
      goto LABEL_522;
    }
    if ( (unsigned __int64)(v367 + 2) > *(_QWORD *)&v712[2] + (unsigned __int64)v712[1] )
    {
      goto LABEL_522;
    }
    v369 = (_DWORD *)v714;
    *v367 = v368;
    *v369 = v368;
    v370 = ++v712[0];
    LODWORD(v707) = 0;
    v706 = 0LL;
    if ( !v366 )
    {
      goto LABEL_522;
    }
    if ( *(_QWORD *)&v712[2] )
    {
      v378 = *(UINT **)&v712[2];
      v379 = 0;
      v708 = *(_QWORD *)&v712[2];
      while ( 1 )
      {
        ullAddend_4 = v379;
        if ( v379 >= v370 )
        {
          break;
        }
        v380 = *v378;
        puResult[0] = 0;
        if ( RtlUIntAdd(4u, v380, puResult) < 0 || RtlULongLongAdd(v381, puResult[0], &v708) < 0 )
        {
          goto LABEL_522;
        }
        v378 = (UINT *)v708;
        v379 = ullAddend_4 + 1;
      }
      if ( RtlULongLongAdd((ULONGLONG)v378, 4uLL, &v707) < 0
        || (unsigned __int64)v383 + v382 + 4 > *(_QWORD *)&v712[2] + (unsigned __int64)v712[1] )
      {
        goto LABEL_522;
      }
      *v383 = v382;
      memcpy_0((void *)v707, v349, v382);
      v377 = 4;
    }
    else
    {
      puResult[0] = 0;
      if ( RtlUIntAdd(v368, v366, puResult) < 0 || RtlUIntAdd(v712[1], puResult[0], &v712[1]) < 0 )
      {
        goto LABEL_522;
      }
    }
    v384 = v712[0] + 1;
    LODWORD(v707) = 0;
    ++v712[0];
    v706 = 0LL;
    if ( v347 )
    {
      if ( !v365 )
      {
        goto LABEL_522;
      }
    }
    else if ( v365 )
    {
      goto LABEL_522;
    }
    if ( *(_QWORD *)&v712[2] )
    {
      v386 = *(UINT **)&v712[2];
      v387 = 0;
      v708 = *(_QWORD *)&v712[2];
      while ( v387 < v384 )
      {
        v388 = *v386;
        puResult[0] = 0;
        if ( RtlUIntAdd(4u, v388, puResult) < 0 || RtlULongLongAdd(v389, puResult[0], &v708) < 0 )
        {
          goto LABEL_522;
        }
        v386 = (UINT *)v708;
        v387 = v390 + 1;
      }
      if ( RtlULongLongAdd((ULONGLONG)v386, 4uLL, &v707) < 0
        || (unsigned __int64)v391 + v365 + 4 > *(_QWORD *)&v712[2] + (unsigned __int64)v712[1] )
      {
        goto LABEL_522;
      }
      *v391 = v365;
      if ( v347 )
      {
        memcpy_0((void *)v707, v347, v365);
        v385 = 4;
      }
    }
    else
    {
      puResult[0] = 0;
      if ( RtlUIntAdd(v377, v365, puResult) < 0 || RtlUIntAdd(v712[1], puResult[0], &v712[1]) < 0 )
      {
        goto LABEL_522;
      }
    }
    v392 = v712[0] + 1;
    LODWORD(v707) = 0;
    ++v712[0];
    v706 = 0LL;
    if ( *(_QWORD *)&v712[2] )
    {
      v394 = *(UINT **)&v712[2];
      v395 = 0;
      v708 = *(_QWORD *)&v712[2];
      while ( v395 < v392 )
      {
        v396 = *v394;
        puResult[0] = 0;
        if ( RtlUIntAdd(4u, v396, puResult) < 0 || RtlULongLongAdd(v397, puResult[0], &v708) < 0 )
        {
          goto LABEL_522;
        }
        v394 = (UINT *)v708;
        v395 = v398 + 1;
      }
      if ( RtlULongLongAdd((ULONGLONG)v394, 4uLL, &v707) < 0
        || (unsigned __int64)(v399 + 3) > *(_QWORD *)&v712[2] + (unsigned __int64)v712[1] )
      {
        goto LABEL_522;
      }
      v400 = (_QWORD *)v707;
      v401 = Size;
      *v399 = 8;
      *v400 = v401;
    }
    else
    {
      puResult[0] = 0;
      if ( RtlUIntAdd(v385, 8u, puResult) < 0 || RtlUIntAdd(v712[1], puResult[0], &v712[1]) < 0 )
      {
        goto LABEL_522;
      }
    }
    ++v712[0];
    puResult[0] = 0;
    if ( RtlUIntAdd(v393, v393, puResult) < 0
      || (ullAddend_4 = puResult[0], puResult[0] = 0, RtlUIntAdd(v402, 8u, puResult) < 0)
      || RtlUIntAdd(v403, puResult[0], &ullAddend_4) < 0 )
    {
LABEL_522:
      *(_QWORD *)v712 = 0LL;
      v371 = *(void **)&v712[2];
      if ( *(_QWORD *)&v712[2] )
      {
        v372 = GetProcessHeap();
        HeapFree(v372, 0, v371);
        *(_QWORD *)&v712[2] = 0LL;
      }
      v729[0] = 0LL;
      v373 = (void *)v729[1];
      if ( v729[1] )
      {
        v374 = GetProcessHeap();
        HeapFree(v374, 0, v373);
        v729[1] = 0LL;
      }
      if ( v349 )
      {
        v375 = GetProcessHeap();
        HeapFree(v375, 0, v349);
      }
      if ( v347 )
      {
        v376 = GetProcessHeap();
        HeapFree(v376, 0, v347);
      }
      goto LABEL_530;
    }
    v709 = ullAddend_4;
    v688 = 0LL;
    v691[0] = 0;
    v690 = 0LL;
    v695 = 0LL;
    uAddend[0] = 0;
    dwBytes = 0LL;
    puResult[0] = 0;
    v702 = 0LL;
    pullResult = 0LL;
    Size = __rdtsc();
    v716 = 8;
    v404 = RtlUIntAdd(8u, v712[1], &v716);
    if ( v404 < 0 )
    {
LABEL_586:
      v417 = v404 | 0x10000000;
      if ( v417 < 0 )
      {
LABEL_667:
        v515 = v688;
        goto LABEL_668;
      }
      v418 = (unsigned __int8 *)v688;
      v737 = 0LL;
      if ( v688 )
      {
        if ( !v405 || (v706 = v405 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)v706)) == 0LL) )
        {
          v515 = v688;
          v417 = -805306367;
          goto LABEL_669;
        }
        v419 = 0LL;
        ullAddend = 0;
        if ( v691[0] )
        {
          v420 = 0;
          do
          {
            v420 ^= v418[v419++];
          }
          while ( v419 < v691[0] );
          ullAddend = v420;
        }
        v421 = (ULONGLONG)Src;
        v739 = 0xC81ECB17B1B54A58uLL;
        v422 = -1;
        v696 = (ULONGLONG)Src;
        v689[0] = 0;
        v423 = v418;
        v424 = 0;
        v425 = v691[0] & 7;
        if ( (v691[0] & 7) != 0 )
        {
          v689[0] = 0;
          v426 = 0;
          v427 = v703;
          do
          {
            v428 = *v423++;
            if ( v424 >= 4 )
            {
              v429 = (v428 << v427) | v689[0];
              v689[0] = v429;
            }
            else
            {
              v429 = v689[0];
              v426 |= v428 << (v427 - 32);
            }
            ++v424;
            v427 -= 8;
          }
          while ( (int)v424 < v425 );
          v430 = v696;
          v424 = v426 ^ 0xB17A307A;
          v431 = v429 ^ 0x42F6B18D;
          v432 = v426 ^ 0xB17A307A;
          v433 = v429 ^ 0x42F6B18D;
          do
          {
            v689[0] = v429;
            v708 = v430 + 1;
            if ( v0 >= 4 )
            {
              v433 = (v433 << 8) | HIBYTE(v433);
              v434 = v433;
            }
            else
            {
              v432 = (v432 << 8) | HIBYTE(v432);
              v434 = v432;
            }
            ++v0;
            *(_BYTE *)v696 = v434;
            v430 = v708;
            v429 = v689[0];
            v696 = v708;
          }
          while ( v0 < v425 );
          v688 = v418;
          v421 = v708;
          v698 = v349;
          v700 = (ULONGLONG)v347;
          v696 = v708;
          v0 = 0;
          if ( (unsigned int)v425 > 4 )
          {
            v422 = v431 >> (8 * (8 - v425)) << (8 * (8 - v425));
            v421 = v708;
LABEL_607:
            v435 = v426;
            goto LABEL_608;
          }
          v422 = 0;
          if ( (unsigned int)v425 >= 4 )
          {
            goto LABEL_607;
          }
          v435 = v426;
          v424 = v424 >> (8 * (4 - v425)) << (8 * (4 - v425));
          v421 = v696;
        }
        else
        {
          v435 = 0;
        }
LABEL_608:
        Size = (unsigned __int64)v691[0] >> 3;
        if ( Size )
        {
          v436 = v689[0];
          v437 = Size;
          v438 = WORD2(v739);
          LODWORD(v690) = 19032;
          LODWORD(ullAugend) = WORD1(v739);
          v439 = HIDWORD(v739) ^ 0xB1B54A58;
          lpMem = (LPVOID)(v421 + 7);
          v440 = v423 + 2;
          do
          {
            v441 = v440[1] | ((*v440 | ((*(v440 - 1) | (*(v440 - 2) << 8)) << 8)) << 8);
            v442 = v440[5] | ((v440[4] | ((v440[3] | (v440[2] << 8)) << 8)) << 8);
            Size = (SIZE_T)(v440 + 8);
            v443 = v442 ^ v422;
            v444 = v441 ^ HIDWORD(v739) ^ (v443 - 19032) ^ v424;
            v445 = (__ROR4__(v444, 7) + WORD1(v739) * __ROR4__(v444 ^ HIDWORD(v739), 15)) ^ v443;
            v446 = (v438 * __ROR4__(v445 - 1313519016, 9) - __ROR4__(v445, 10)) ^ v444;
            v447 = (__ROR4__(v446, 27) + HIWORD(v739) * __ROR4__(v446 ^ v438, 28)) ^ v445;
            v448 = (HIDWORD(v739) - (v447 ^ 0xB1B54A58)) ^ v446;
            v449 = (WORD1(v739) * (v448 - 19032) - (v448 >> 6)) ^ v447;
            v450 = (19032 * (v438 ^ __ROR4__(v449, 15))) ^ v448;
            v451 = (v438 * (HIWORD(v739) + __ROR4__(~v450, 3))) ^ v449;
            v452 = (v451 - 19032 - HIDWORD(v739)) ^ v450;
            v453 = (ullAugend * (v452 ^ HIWORD(v739))) ^ __ROR4__(v452, 10) ^ v451;
            v454 = __ROR4__(v453, 3) ^ (v438 * __ROR4__(v453 ^ 0x4A58, 26)) ^ v452;
            v455 = (19032 * (__ROR4__(v454, 15) - HIWORD(v739))) ^ v453;
            v456 = (v455 >> 15) ^ (19032 * ((8 * (v455 - v438)) | ((v455 - v438) >> 29))) ^ (v455 >> 1) ^ (19032 * (v455 ^ HIWORD(v739))) ^ v454;
            v457 = (WORD1(v739) * (v456 - v438) - (v456 >> 13)) ^ v455;
            v458 = __ROR4__(v457, 11) ^ (v438 * __ROR4__(-1313519016 - v457, 9)) ^ v456;
            v459 = (v458 - HIWORD(v739) + 1313519016) ^ v457;
            v460 = (19032 * (v459 ^ WORD1(v739)) - __ROR4__(v459, 7)) ^ v458;
            v461 = (WORD1(v739) * __ROR4__(v460 ^ HIWORD(v739), 28) - __ROR4__(v460, 16)) ^ v459;
            v462 = (__ROR4__(v461, 4) + v438 * __ROR4__(-1313519016 - v461, 10)) ^ v460;
            v463 = __ROR4__(v462, 9) ^ (HIWORD(v739) * __ROR4__(v462 + 1313519016, 4)) ^ v461;
            v464 = (19032 * __ROR4__(HIDWORD(v739) ^ v463, 24) - __ROR4__(v463, 30)) ^ v462;
            v465 = (WORD1(v739) * __ROR4__(HIDWORD(v739) - v464, 11) - __ROR4__(v464, 12)) ^ v463;
            v466 = (v465 >> 8) ^ (v438 * (v465 ^ WORD1(v739))) ^ v464;
            v467 = v466 ^ v439 ^ v465;
            v424 = v435 ^ v466;
            v468 = lpMem;
            lpMem = (char *)lpMem + 8;
            v469 = v436 ^ v467;
            v710[0] = v436 ^ v467;
            v436 = v442;
            *(v468 - 4) = v424;
            *v468 = v469;
            *(v468 - 5) = BYTE1(v424);
            v470 = (v469 >> 8) | (v469 << 24);
            *(v468 - 1) = v470;
            v440 = (unsigned __int8 *)Size;
            *(v468 - 6) = (unsigned __int16)(v424 >> 8) >> 8;
            *(v468 - 2) = BYTE1(v470);
            *(v468 - 7) = __ROR4__((((v424 >> 8) | (v424 << 24)) >> 8) | (((v424 >> 8) | (v424 << 24)) << 24), 8);
            v422 = v710[0];
            *(v468 - 3) = __ROR4__((v470 >> 8) | (v470 << 24), 8);
            v435 = v441;
            --v437;
          }
          while ( v437 );
          v6 = (int)v687;
          v347 = (void *)v700;
          v0 = 0;
          v349 = v698;
        }
        *(_QWORD *)((char *)Src + v691[0]) = ullAddend;
        v471 = GetProcessHeap();
        v472 = (SIZE_T *)HeapAlloc(v471, 8u, 0x30uLL);
        v708 = (ULONGLONG)v472;
        v473 = 0LL;
        if ( v472 )
        {
          v473 = v472;
        }
        lpMem = v473;
        Size = 0LL;
        v474 = v472 == 0LL ? 0xC0000017 : 0;
        if ( v708 )
        {
          v475 = v706;
          *(_DWORD *)v473 = v706;
          v476 = GetProcessHeap();
          v477 = HeapAlloc(v476, 8u, v475);
          if ( !v477 )
          {
            goto LABEL_617;
          }
          v473[1] = (SIZE_T)v477;
          memcpy_0(v477, Src, v475);
          v478 = v688;
          v473 = (SIZE_T *)lpMem;
          Size = (SIZE_T)v688;
          *((_DWORD *)lpMem + 4) = 160;
          v479 = GetProcessHeap();
          v480 = HeapAlloc(v479, 8u, 0xA0uLL);
          if ( v480 )
          {
            v473[3] = (SIZE_T)v480;
            v688 = v478;
            *v480 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
            v480[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
            v480[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
            v480[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
            v480[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
            v480[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
            v480[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
            v480[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
            v480[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
            v480[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
            *((_DWORD *)v473 + 8) = 8;
            v487 = GetProcessHeap();
            v488 = HeapAlloc(v487, 8u, 8uLL);
            if ( v488 )
            {
              v473[5] = (SIZE_T)v488;
              v474 = 0;
              *v488 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
              v485 = (UINT *)v473;
              goto LABEL_628;
            }
            v474 = -1073741801;
            v688 = (LPVOID)Size;
          }
          else
          {
LABEL_617:
            v474 = -1073741801;
          }
        }
        if ( v473 )
        {
          Size = v473[1];
          if ( Size )
          {
            v481 = GetProcessHeap();
            HeapFree(v481, 0, (LPVOID)Size);
            v473[1] = 0LL;
          }
          Size = v473[3];
          if ( Size )
          {
            v482 = GetProcessHeap();
            HeapFree(v482, 0, (LPVOID)Size);
            v473[3] = 0LL;
          }
          Size = v473[5];
          if ( Size )
          {
            v483 = GetProcessHeap();
            HeapFree(v483, 0, (LPVOID)Size);
            v473[5] = 0LL;
          }
          v484 = GetProcessHeap();
          HeapFree(v484, 0, v473);
        }
        if ( v474 < 0 )
        {
          v486 = 0LL;
LABEL_636:
          v698 = v349;
          v700 = (ULONGLONG)v347;
          v690 = v486;
          v489 = GetProcessHeap();
          HeapFree(v489, 0, Src);
          v490 = v737;
          if ( v737 )
          {
            Size = *(_QWORD *)(v737 + 8);
            if ( Size )
            {
              v491 = GetProcessHeap();
              HeapFree(v491, 0, (LPVOID)Size);
              v490 = v737;
              *(_QWORD *)(v737 + 8) = 0LL;
            }
            Size = *(_QWORD *)(v490 + 24);
            if ( Size )
            {
              v492 = GetProcessHeap();
              HeapFree(v492, 0, (LPVOID)Size);
              v490 = v737;
              *(_QWORD *)(v737 + 24) = 0LL;
            }
            Size = *(_QWORD *)(v490 + 40);
            if ( Size )
            {
              v493 = GetProcessHeap();
              HeapFree(v493, 0, (LPVOID)Size);
              *(_QWORD *)(v737 + 40) = 0LL;
            }
            v494 = GetProcessHeap();
            HeapFree(v494, 0, (LPVOID)v737);
            v495 = v688;
            v690 = v486;
            v700 = (ULONGLONG)v347;
            v698 = v349;
          }
          else
          {
            v495 = v688;
          }
          v417 = v474 | 0x10000000;
          Src = v495;
          if ( v417 < 0 )
          {
            goto LABEL_667;
          }
          v496 = *v486;
          v724 = 0;
          v691[0] = 4;
          v497 = RtlUIntAdd(4u, v496, v691);
          if ( v497 >= 0 )
          {
            v497 = RtlUIntAdd(v691[0], v498, v691);
            if ( v497 >= 0 )
            {
              v497 = RtlUIntAdd(v691[0], v486[4], v691);
              if ( v497 >= 0 )
              {
                v497 = RtlUIntAdd(v691[0], v499, v691);
                if ( v497 >= 0 )
                {
                  v497 = RtlUIntAdd(v691[0], v486[8], v691);
                  if ( v497 >= 0 )
                  {
                    v724 = v691[0];
                    v500 = v691[0];
                    v501 = GetProcessHeap();
                    v502 = HeapAlloc(v501, 8u, v500);
                    lpMem = v502;
                    if ( !v502 )
                    {
                      v417 = -805306345;
                      goto LABEL_667;
                    }
                    *v502 = *v486;
                    v737 = (ULONGLONG)v502;
                    v503 = RtlULongLongAdd((ULONGLONG)v502, 4uLL, &v737);
                    v696 = v504;
                    v497 = v503;
                    if ( v503 < 0 )
                    {
                      goto LABEL_661;
                    }
                    memcpy_0((void *)v737, *((const void **)v486 + 1), *v486);
                    v497 = RtlULongLongAdd(v737, *v486, &v737);
                    v504 = (ULONGLONG)lpMem;
                    v696 = (ULONGLONG)lpMem;
                    if ( v497 < 0 )
                    {
                      goto LABEL_661;
                    }
                    v505 = v737;
                    *(_DWORD *)v737 = v486[4];
                    v506 = RtlULongLongAdd(v505, 4uLL, &v737);
                    v504 = v507;
                    v497 = v506;
                    v696 = v507;
                    if ( v506 < 0 )
                    {
                      goto LABEL_661;
                    }
                    memcpy_0((void *)v737, *((const void **)v486 + 3), v486[4]);
                    v497 = RtlULongLongAdd(v737, v486[4], &v737);
                    v504 = (ULONGLONG)lpMem;
                    v696 = (ULONGLONG)lpMem;
                    if ( v497 < 0 )
                    {
                      goto LABEL_661;
                    }
                    v508 = v737;
                    *(_DWORD *)v737 = v486[8];
                    v509 = RtlULongLongAdd(v508, 4uLL, &v737);
                    v504 = v510;
                    v497 = v509;
                    v696 = v510;
                    if ( v509 < 0
                      || (memcpy_0((void *)v737, *((const void **)v486 + 5), v486[8]),
                          v497 = RtlULongLongAdd(v737, v486[8], &v737),
                          v696 = (ULONGLONG)lpMem,
                          v504 = (ULONGLONG)lpMem,
                          v497 < 0) )
                    {
LABEL_661:
                      if ( v504 )
                      {
                        v511 = GetProcessHeap();
                        HeapFree(v511, 0, (LPVOID)v696);
                      }
                    }
                    else
                    {
                      v695 = lpMem;
                      uAddend[0] = v724;
                    }
                  }
                }
              }
            }
          }
          v417 = v497 | 0x10000000;
          if ( v417 < 0 )
          {
            goto LABEL_667;
          }
          v721 = 8;
          v512 = RtlUIntAdd(8u, v709, &v721);
          v417 = v512 | 0x10000000;
          if ( v512 < 0 )
          {
            goto LABEL_667;
          }
          v514 = (v721 + 7) & 0xFFFFFFF8;
          if ( v514 < v721 )
          {
            v417 = -1073741675;
            goto LABEL_667;
          }
          v725 = (v721 + 7) & 0xFFFFFFF8;
          v695 = v513;
          v690 = v486;
          v417 = RtlUIntAdd(v514, 8u, &v725);
          if ( v417 < 0 )
          {
            goto LABEL_712;
          }
          v547 = v546;
          v690 = v486;
          v695 = v545;
          if ( !*(_QWORD *)&v712[2] || (v690 = v486, v695 = v545, v712[0] <= 1) )
          {
            v417 = -1073741811;
LABEL_712:
            v515 = v546;
            goto LABEL_668;
          }
          v548 = *(UINT **)&v712[2];
          v549 = 0;
          i5 = *(_QWORD *)&v712[2];
          v700 = (ULONGLONG)v347;
          v698 = v349;
          v688 = v547;
          while ( !v549 )
          {
            v709 = *v548;
            v417 = RtlULongLongAdd((ULONGLONG)v548, 4uLL, &i5);
            if ( v417 < 0 )
            {
              goto LABEL_667;
            }
            v417 = RtlULongLongAdd(i5, v709, &i5);
            if ( v417 < 0 )
            {
              goto LABEL_667;
            }
            v548 = (UINT *)i5;
            v549 = v550 + 1;
          }
          v710[0] = *v548;
          v417 = RtlULongLongAdd((ULONGLONG)v548, 4uLL, &i5);
          if ( v417 < 0 )
          {
            goto LABEL_667;
          }
          v695 = v551;
          if ( !*(_QWORD *)&v712[2] || (v695 = v551, v712[0] <= 2) )
          {
            v417 = -1073741811;
            goto LABEL_667;
          }
          v552 = *(UINT **)&v712[2];
          v553 = 0;
          i5 = *(_QWORD *)&v712[2];
          while ( v553 < 2 )
          {
            v709 = *v552;
            v417 = RtlULongLongAdd((ULONGLONG)v552, 4uLL, &i5);
            if ( v417 < 0 )
            {
              goto LABEL_667;
            }
            v417 = RtlULongLongAdd(i5, v709, &i5);
            if ( v417 < 0 )
            {
              goto LABEL_667;
            }
            v552 = (UINT *)i5;
            v553 = v554 + 1;
          }
          v417 = RtlULongLongAdd((ULONGLONG)v552, 4uLL, &i5);
          if ( v417 < 0 )
          {
            goto LABEL_667;
          }
          v695 = v555;
          v691[0] = 4;
          v417 = RtlUIntAdd(4u, v725, v691);
          if ( v417 < 0 )
          {
            goto LABEL_667;
          }
          v417 = RtlUIntAdd(v691[0], v556, v691);
          if ( v417 < 0 )
          {
            goto LABEL_667;
          }
          v417 = RtlUIntAdd(v691[0], v710[0], v691);
          if ( v417 < 0 )
          {
            goto LABEL_667;
          }
          v417 = RtlUIntAdd(v691[0], 4u, v691);
          if ( v417 < 0 )
          {
            goto LABEL_667;
          }
          v417 = RtlUIntAdd(v691[0], v557, v691);
          if ( v417 < 0 )
          {
            goto LABEL_667;
          }
          v695 = v558;
          if ( v691[0] > 0x400000 )
          {
            v417 = -2147418113;
            goto LABEL_667;
          }
          puResult[0] = v691[0];
          v559 = v691[0];
          v560 = GetProcessHeap();
          v561 = HeapAlloc(v560, 8u, v559);
          v562 = 0LL;
          if ( v561 )
          {
            v562 = (SIZE_T)v561;
          }
          dwBytes = v562;
          v417 = v561 != 0LL ? 0x10000000 : -805306345;
          if ( !v561 )
          {
            goto LABEL_667;
          }
          hModule = 0LL;
          v733 = 0LL;
          v734 = 0LL;
          if ( !v695 || !v562 )
          {
            v417 = -2147024809;
            goto LABEL_667;
          }
          LODWORD(v734) = uAddend[0];
          *(_QWORD *)((char *)&v734 + 4) = puResult[0];
          *(_QWORD *)&v733 = v695;
          *((_QWORD *)&v733 + 1) = v562;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v564 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v565 = v564(134LL, &v733);
            v417 = v565 | 0x10000000;
            if ( v565 >= 0 )
            {
              v566 = DWORD1(v734);
              goto LABEL_756;
            }
          }
          else
          {
            v563 = GetLastError();
            v417 = v563;
            if ( v563 > 0 )
            {
              v417 = (unsigned __int16)v563 | 0x80070000;
            }
            if ( v417 >= 0 )
            {
              v417 = -2147467259;
            }
          }
          if ( v417 == -805306333 )
          {
            v417 = -2147024774;
            goto LABEL_667;
          }
          if ( v417 < 0 )
          {
            goto LABEL_667;
          }
          v566 = puResult[0];
LABEL_756:
          v739 = dwBytes;
          i5 = 0LL;
          v691[0] = 0;
          if ( v566 < 4 )
          {
LABEL_757:
            v417 = -805306306;
            goto LABEL_667;
          }
          puResult[0] = *(_DWORD *)dwBytes;
          v567 = RtlULongLongAdd(dwBytes, 4uLL, &v739);
          if ( v567 < 0 )
          {
            goto LABEL_812;
          }
          v567 = RtlUIntAdd(0, 4u, v691);
          if ( v567 < 0 )
          {
            goto LABEL_812;
          }
          if ( v568 - v691[0] < (unsigned int)v569 )
          {
            goto LABEL_757;
          }
          v706 = v739;
          v708 = v569;
          v567 = RtlULongLongAdd(v739, (unsigned int)v569, &v739);
          if ( v567 < 0 )
          {
            goto LABEL_812;
          }
          v567 = RtlUIntAdd(v691[0], v570, v691);
          if ( v567 < 0 )
          {
            goto LABEL_812;
          }
          if ( v571 - v691[0] < 4 )
          {
            goto LABEL_757;
          }
          v709 = *(_DWORD *)v739;
          v567 = RtlULongLongAdd(v739, 4uLL, &v739);
          if ( v567 < 0 )
          {
            goto LABEL_812;
          }
          v567 = RtlUIntAdd(v691[0], 4u, v691);
          if ( v567 < 0 )
          {
            goto LABEL_812;
          }
          if ( v572 - v691[0] < (unsigned int)v573 )
          {
            goto LABEL_757;
          }
          Src = (void *)v739;
          lpMem = v573;
          v567 = RtlULongLongAdd(v739, (unsigned int)v573, &v739);
          if ( v567 < 0 )
          {
            goto LABEL_812;
          }
          v567 = RtlUIntAdd(v691[0], v574, v691);
          if ( v567 < 0 )
          {
            goto LABEL_812;
          }
          if ( v575 - v691[0] < 4 )
          {
            goto LABEL_757;
          }
          v710[0] = *(_DWORD *)v739;
          v567 = RtlULongLongAdd(v739, 4uLL, &v739);
          if ( v567 < 0 )
          {
            goto LABEL_812;
          }
          v567 = RtlUIntAdd(v691[0], 4u, v691);
          if ( v567 < 0 )
          {
            goto LABEL_812;
          }
          if ( v576 - v691[0] < v577 )
          {
            goto LABEL_757;
          }
          v567 = RtlUIntAdd(v691[0], v577, v691);
          if ( v567 < 0 )
          {
            goto LABEL_812;
          }
          if ( v578 != v691[0] || puResult[0] + v579 + v580 + 12LL != v578 )
          {
            goto LABEL_757;
          }
          v581 = GetProcessHeap();
          v582 = HeapAlloc(v581, 8u, 0x30uLL);
          v696 = (ULONGLONG)v582;
          v583 = 0LL;
          if ( v582 )
          {
            v583 = (ULONGLONG)v582;
          }
          v737 = v583;
          Size = 0LL;
          v567 = v582 == 0LL ? 0xC0000017 : 0;
          if ( !v696 )
          {
            goto LABEL_790;
          }
          if ( v706 )
          {
            *(_DWORD *)v583 = puResult[0];
            v584 = GetProcessHeap();
            v585 = HeapAlloc(v584, 8u, v708);
            if ( !v585 )
            {
              goto LABEL_789;
            }
            *(_QWORD *)(v737 + 8) = v585;
            v567 = 0;
            memcpy_0(v585, (const void *)v706, v708);
            v583 = v737;
            v690 = v486;
            v700 = (ULONGLONG)v347;
            v698 = v349;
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
LABEL_787:
            if ( v739 )
            {
              v588 = v710[0];
              *(_DWORD *)(v583 + 32) = v710[0];
              v589 = v588;
              Size = v588;
              v590 = GetProcessHeap();
              v591 = HeapAlloc(v590, 8u, v589);
              if ( !v591 )
              {
                goto LABEL_789;
              }
              *(_QWORD *)(v737 + 40) = v591;
              v567 = 0;
              memcpy_0(v591, (const void *)v739, Size);
              v583 = v737;
              v690 = v486;
              v700 = (ULONGLONG)v347;
              v698 = v349;
            }
            else
            {
              *(_DWORD *)(v583 + 32) = 0;
              *(_QWORD *)(v583 + 40) = 0LL;
            }
            v597 = (SIZE_T *)v583;
            i5 = v583;
LABEL_799:
            if ( v567 >= 0 )
            {
              v598 = v597;
              v702 = v597;
              goto LABEL_813;
            }
            v702 = 0LL;
            v598 = 0LL;
            if ( !v597 )
            {
LABEL_813:
              v417 = v567 | 0x10000000;
              if ( v417 < 0 )
              {
                goto LABEL_667;
              }
              if ( !v598 || (v706 = v598[1]) == 0 || !*(_DWORD *)v598 )
              {
                v417 = -805306355;
                goto LABEL_667;
              }
              i5 = *(unsigned int *)v598 - 8LL;
              v603 = i5;
              v604 = (char *)DirectUI::HAlloc((DirectUI *)i5);
              v708 = (ULONGLONG)v604;
              v606 = (DirectUI *)v604;
              if ( !v604 )
              {
LABEL_843:
                v417 = -805306367;
                pullResult = 0LL;
                goto LABEL_667;
              }
              v607 = (unsigned __int8 *)v706;
              v608 = v603;
              pullResult = 0x7F1137FAB69605ELL;
              LOBYTE(v605) = 0;
              ullAddend = 0;
              v609 = 0;
              v696 = v706;
              Size = (SIZE_T)v604;
              v610 = v608 & 7;
              if ( v610 )
              {
                v715 = 0;
                v611 = v688;
                v612 = v702;
                do
                {
                  v613 = *v607++;
                  uAddend[0] = v613;
                  if ( (unsigned int)v0 >= 4 )
                  {
                    uAddend[0] <<= v703;
                    v614 = uAddend[0] | v715;
                    v715 |= uAddend[0];
                  }
                  else
                  {
                    uAddend[0] <<= v703 - 32;
                    v609 |= uAddend[0];
                    v614 = v715;
                  }
                  v703 -= 8;
                  ++v0;
                }
                while ( v0 < v610 );
                v615 = (_BYTE *)Size;
                v696 = (ULONGLONG)v607;
                v616 = v614 ^ 0x699A899C;
                v617 = v696;
                uAddend[0] = v609;
                v609 ^= 0x92F65A5u;
                v605 = (void *)uAddend[0];
                puResult[0] = 0;
                v618 = v609;
                v619 = v614 ^ 0x699A899C;
                do
                {
                  v688 = v611;
                  Size = (SIZE_T)(v615 + 1);
                  if ( (int)puResult[0] >= 4 )
                  {
                    v619 = (v619 << 8) | HIBYTE(v619);
                    v620 = v619;
                  }
                  else
                  {
                    v618 = (v618 << 8) | HIBYTE(v618);
                    v620 = v618;
                  }
                  v621 = Size;
                  *v615 = v620;
                  v615 = (_BYTE *)v621;
                  ++puResult[0];
                  v611 = v688;
                }
                while ( (int)puResult[0] < v610 );
                v6 = (int)v687;
                v604 = (char *)v621;
                v606 = (DirectUI *)v708;
                LOBYTE(v0) = 0;
                uAddend[0] = (unsigned int)v605;
                LOBYTE(v605) = ullAddend;
                v696 = v617;
                v702 = v612;
                v690 = v486;
                v698 = v349;
                v700 = (ULONGLONG)v347;
                if ( (unsigned int)v610 <= 4 )
                {
                  puResult[0] = 0;
                  if ( (unsigned int)v610 < 4 )
                  {
                    v609 = v609 >> (8 * (4 - v610)) << (8 * (4 - v610));
                  }
                }
                else
                {
                  puResult[0] = v616 >> (8 * (8 - v610)) << (8 * (8 - v610));
                }
              }
              else
              {
                uAddend[0] = 0;
                puResult[0] = 0;
              }
              Size = i5 >> 3;
              if ( i5 >> 3 )
              {
                v622 = HIDWORD(pullResult);
                v623 = v604 + 7;
                LODWORD(v605) = puResult[0];
                v624 = uAddend[0];
                v625 = HIDWORD(pullResult) ^ 0xAB69605E;
                v626 = Size;
                v703 = 24670;
                v627 = WORD2(pullResult);
                v628 = (unsigned __int8 *)(v696 + 2);
                v709 = WORD2(pullResult);
                do
                {
                  v629 = v628[1] | ((*v628 | ((*(v628 - 1) | (*(v628 - 2) << 8)) << 8)) << 8);
                  v630 = v629 ^ v609;
                  v631 = v628[4] | ((v628[3] | (v628[2] << 8)) << 8);
                  v632 = v628[5];
                  Size = (SIZE_T)(v628 + 8);
                  v633 = v632 | (v631 << 8);
                  v634 = v630 ^ v633 ^ (unsigned int)v605 ^ v622 ^ 0xAB69605E;
                  v635 = (__ROR4__(v634, 22) + v627 * __ROR4__(v634 + 1419157410, 27)) ^ v630;
                  v636 = (WORD1(pullResult) * __ROR4__(v622 + v635, 9) - __ROR4__(v635, 30)) ^ v634;
                  v637 = (v703 * (v636 - v627) - (v636 >> 13)) ^ v635;
                  v638 = (HIWORD(pullResult) * __ROR4__(v637 ^ WORD1(pullResult), 26) - __ROR4__(v637, 30)) ^ v636;
                  v639 = (v622 - (v638 ^ 0xAB69605E)) ^ v637;
                  v640 = (WORD1(pullResult) * (v639 ^ v627)) ^ __ROR4__(v639, 6) ^ v638;
                  v641 = (__ROR4__(v640, 30) + v703 * __ROR4__(v622 + v640, 15)) ^ v639;
                  v642 = (HIWORD(pullResult) * __ROR4__(v641 + 1419157410, 14) - __ROR4__(v641, 24)) ^ v640;
                  v643 = __ROR4__(v642, 10) ^ (v627 * __ROR4__(v642 ^ 0xAB69605E, 12)) ^ v641;
                  v644 = (v643 >> 10) ^ (WORD1(pullResult) * (HIWORD(pullResult) ^ v643)) ^ v642;
                  v645 = (HIWORD(pullResult) * (v703 + __ROR4__(~v644, 5))) ^ v643;
                  v646 = v644 ^ (v645 - HIWORD(pullResult)) ^ 0xAB69605E;
                  v647 = ((v646 >> 2) + v627 * __ROR4__(v646 ^ HIWORD(pullResult), 30)) ^ v645;
                  v648 = (__ROR4__(v647, 25) + WORD1(pullResult) * __ROR4__(v647 - v622, 6)) ^ v646;
                  v649 = (v703 * (v648 ^ v627) + __ROR4__(v648, 9)) ^ v647;
                  v650 = (__ROR4__(v649, 25) + HIWORD(pullResult) * __ROR4__(v649 ^ WORD1(pullResult), 27)) ^ v648;
                  v651 = v650 ^ v625 ^ v649;
                  v652 = (v627 * (__ROR4__(v651, 3) - WORD1(pullResult))) ^ v650;
                  v653 = (v703 * __ROR4__(v652 - v622, 1) - __ROR4__(v652, 6)) ^ v651;
                  v654 = (__ROR4__(v653, 18) + HIWORD(pullResult) * __ROR4__(v653 - 1419157410, 29)) ^ v652;
                  v655 = (v627 * __ROR4__(v654 - 1419157410, 17) - __ROR4__(v654, 14)) ^ v653;
                  v656 = (v655 >> 3) ^ (WORD1(pullResult) * (v655 ^ v703)) ^ v654;
                  v657 = v656 ^ v622;
                  v658 = v656;
                  v605 = (void *)(v715 ^ v656);
                  v715 = v633;
                  v609 = v624 ^ __ROR4__(v658, 30) ^ (v703 * __ROR4__(v657, 28)) ^ v655;
                  v624 = v629;
                  *(v623 - 4) = v609;
                  *v623 = (_BYTE)v605;
                  v623 += 8;
                  *(v623 - 13) = BYTE1(v609);
                  *(v623 - 9) = BYTE1(v605);
                  v628 = (unsigned __int8 *)Size;
                  *(v623 - 14) = (unsigned __int16)(v609 >> 8) >> 8;
                  *(v623 - 10) = (unsigned __int16)((unsigned int)v605 >> 8) >> 8;
                  *(v623 - 15) = __ROR4__((((v609 >> 8) | (v609 << 24)) >> 8) | (((v609 >> 8) | (v609 << 24)) << 24), 8);
                  v627 = v709;
                  *(v623 - 11) = __ROR4__(
                                   ((((unsigned int)v605 >> 8) | ((_DWORD)v605 << 24)) >> 8) | ((((unsigned int)v605 >> 8) | ((_DWORD)v605 << 24)) << 24),
                                   8);
                  --v626;
                }
                while ( v626 );
                LOBYTE(v605) = ullAddend;
                LOBYTE(v0) = 0;
                v6 = (int)v687;
                v347 = (void *)v700;
                v349 = v698;
                v486 = (UINT *)v690;
                v606 = (DirectUI *)v708;
              }
              for ( i4 = 0LL; i4 < i5; ++i4 )
              {
                LOBYTE(v605) = *((_BYTE *)v606 + i4) ^ (unsigned __int8)v605;
              }
              v660 = v486;
              v698 = v695;
              v661 = v702;
              v700 = (ULONGLONG)v688;
              v690 = v486;
              if ( (unsigned __int8)v605 != *(_QWORD *)(i5 + v706) )
              {
                DirectUI::HFree(v606, v605);
                goto LABEL_843;
              }
              v703 = 0;
              v696 = (ULONGLONG)v606;
              if ( (unsigned int)i5 < 4 )
              {
                v515 = (void *)v700;
                goto LABEL_846;
              }
              v709 = *(_DWORD *)v606;
              v663 = RtlULongLongAdd((ULONGLONG)v606, 4uLL, &v696);
              v515 = (void *)v700;
              v662 = v663;
              v695 = v698;
              pullResult = v664;
              v702 = v665;
              v690 = v666;
              if ( v663 < 0 )
              {
                goto LABEL_849;
              }
              v662 = RtlUIntAdd(0, 4u, &v703);
              v695 = v698;
              pullResult = (ULONGLONG)v606;
              v702 = v661;
              v690 = v660;
              if ( v662 < 0 )
              {
                goto LABEL_849;
              }
              if ( (unsigned int)i5 - v703 < 4 )
              {
                v695 = v698;
                goto LABEL_847;
              }
              puResult[0] = *(_DWORD *)v696;
              v662 = RtlULongLongAdd(v696, 4uLL, &v696);
              pullResult = v667;
              v695 = v698;
              v702 = v668;
              v690 = v669;
              if ( v662 < 0 )
              {
                goto LABEL_849;
              }
              v662 = RtlUIntAdd(v703, 4u, &v703);
              pullResult = (ULONGLONG)v606;
              v695 = v698;
              v702 = v661;
              v690 = v660;
              if ( v662 < 0 )
              {
                goto LABEL_849;
              }
              if ( (unsigned int)i5 - v703 < puResult[0] )
              {
                goto LABEL_846;
              }
              v662 = RtlUIntAdd(v703, puResult[0], &v703);
              pullResult = (ULONGLONG)v606;
              v695 = v698;
              v702 = v661;
              v690 = v660;
              if ( v662 < 0 )
              {
                goto LABEL_849;
              }
              lpMem = (LPVOID)puResult[0];
              if ( (unsigned __int64)v606 + (unsigned int)i5 < puResult[0] + v696
                || (unsigned __int64)v606 + (unsigned int)i5 - (unsigned __int64)puResult[0] - v696 >= 8 )
              {
LABEL_846:
                v695 = v698;
LABEL_847:
                v690 = v660;
                v702 = v661;
                pullResult = (ULONGLONG)v606;
LABEL_848:
                v662 = STATUS_DATA_ERROR;
LABEL_849:
                v417 = v662 | 0x10000000;
LABEL_668:
                if ( !v515 )
                {
LABEL_670:
                  v517 = v690;
                  if ( v690 )
                  {
                    v518 = (void *)*((_QWORD *)v690 + 1);
                    if ( v518 )
                    {
                      v519 = GetProcessHeap();
                      HeapFree(v519, 0, v518);
                      v517[1] = 0LL;
                    }
                    v520 = (void *)v517[3];
                    if ( v520 )
                    {
                      v521 = GetProcessHeap();
                      HeapFree(v521, 0, v520);
                      v517[3] = 0LL;
                    }
                    v522 = (void *)v517[5];
                    if ( v522 )
                    {
                      v523 = GetProcessHeap();
                      HeapFree(v523, 0, v522);
                      v517[5] = 0LL;
                    }
                    v524 = GetProcessHeap();
                    HeapFree(v524, 0, v517);
                  }
                  v525 = v695;
                  if ( v695 )
                  {
                    v526 = GetProcessHeap();
                    HeapFree(v526, 0, v525);
                  }
                  v527 = (void *)dwBytes;
                  if ( dwBytes )
                  {
                    v528 = GetProcessHeap();
                    HeapFree(v528, 0, v527);
                  }
                  v529 = v702;
                  if ( v702 )
                  {
                    v530 = (void *)*((_QWORD *)v702 + 1);
                    if ( v530 )
                    {
                      v531 = GetProcessHeap();
                      HeapFree(v531, 0, v530);
                      v529[1] = 0LL;
                    }
                    v532 = (void *)v529[3];
                    if ( v532 )
                    {
                      v533 = GetProcessHeap();
                      HeapFree(v533, 0, v532);
                      v529[3] = 0LL;
                    }
                    v534 = (void *)v529[5];
                    if ( v534 )
                    {
                      v535 = GetProcessHeap();
                      HeapFree(v535, 0, v534);
                      v529[5] = 0LL;
                    }
                    v536 = GetProcessHeap();
                    HeapFree(v536, 0, v529);
                  }
                  v537 = (void *)pullResult;
                  if ( pullResult )
                  {
                    v538 = GetProcessHeap();
                    HeapFree(v538, 0, v537);
                  }
                  if ( v417 >= 0 )
                  {
                    if ( LODWORD(v729[0]) )
                    {
                      v539 = (_DWORD *)v729[1];
                      if ( v729[1] )
                      {
                        v708 = v729[1];
                        if ( RtlULongLongAdd(v729[1], 4uLL, &v708) >= 0 )
                        {
                          v542 = (int *)v708;
                          if ( !*v539 )
                          {
                            v542 = 0LL;
                          }
                          if ( *v539 == (_DWORD)v541 && *v542 >= 0 && v539 && v540 > 1 )
                          {
                            for ( i5 = (ULONGLONG)v539; ; v539 = (_DWORD *)i5 )
                            {
                              v543 = RtlULongLongAdd((ULONGLONG)v539, v541, &i5);
                              if ( v544 || v543 < 0 || RtlULongLongAdd(i5, (unsigned int)*v539, &i5) < 0 )
                              {
                                break;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  goto LABEL_522;
                }
LABEL_669:
                v516 = GetProcessHeap();
                HeapFree(v516, 0, v515);
                goto LABEL_670;
              }
              v662 = 0;
              v695 = v698;
              i5 = 0LL;
              v708 = 0LL;
              v706 = 0LL;
              Src = 0LL;
              ullAddend_4 = 0;
              pullResult = (ULONGLONG)v606;
              v702 = v661;
              v690 = v660;
              if ( v696 )
              {
                Size = v696;
                v662 = RtlULongLongAdd(v696, (ULONGLONG)lpMem, &v708);
                pullResult = v670;
                v695 = v698;
                v702 = v671;
                v690 = v672;
                if ( v662 < 0 )
                {
                  goto LABEL_849;
                }
                pullResult = v670;
                v673 = Size;
                v702 = v671;
                v674 = v708;
                v690 = v672;
                v675 = 4LL;
                v695 = v698;
                while ( v673 < v674 )
                {
                  v662 = RtlULongLongAdd(v673, v675, &v706);
                  if ( v662 < 0 )
                  {
                    goto LABEL_880;
                  }
                  if ( v706 > v677 )
                  {
                    goto LABEL_870;
                  }
                  v679 = *v676;
                  uAddend[0] = 0;
                  v662 = RtlUIntAdd(v678, v679, uAddend);
                  if ( v662 < 0 )
                  {
                    goto LABEL_849;
                  }
                  v662 = RtlULongLongAdd(v680, uAddend[0], (ULONGLONG *)&Src);
                  if ( v662 < 0 )
                  {
                    goto LABEL_880;
                  }
                  v673 = (ULONGLONG)Src;
                  if ( (unsigned __int64)Src > v674 )
                  {
                    goto LABEL_870;
                  }
                  ++ullAddend_4;
                }
                if ( v673 != v674 )
                {
LABEL_870:
                  v662 = STATUS_INVALID_PARAMETER;
                  goto LABEL_849;
                }
              }
              if ( puResult[0] )
              {
                v681 = GetProcessHeap();
                v682 = lpMem;
                i5 = (ULONGLONG)HeapAlloc(v681, 8u, (SIZE_T)lpMem);
                v683 = (void *)i5;
                if ( !i5 )
                {
                  v662 = STATUS_NO_MEMORY;
                  goto LABEL_880;
                }
                v662 = 0;
              }
              else
              {
                v682 = lpMem;
                v683 = 0LL;
              }
              if ( v696 )
              {
                memcpy_0(v683, (const void *)v696, (size_t)v682);
              }
              v729[1] = i5;
              v729[0] = __PAIR64__(puResult[0], ullAddend_4);
LABEL_880:
              if ( v662 < 0 || v709 == LODWORD(v729[0]) )
              {
                goto LABEL_849;
              }
              goto LABEL_848;
            }
            Size = v597[1];
            if ( Size )
            {
              v599 = GetProcessHeap();
              HeapFree(v599, 0, (LPVOID)Size);
              v597 = (SIZE_T *)i5;
              *(_QWORD *)(i5 + 8) = 0LL;
            }
            Size = v597[3];
            if ( Size )
            {
              v600 = GetProcessHeap();
              HeapFree(v600, 0, (LPVOID)Size);
              v597 = (SIZE_T *)i5;
              *(_QWORD *)(i5 + 24) = 0LL;
            }
            Size = v597[5];
            if ( Size )
            {
              v601 = GetProcessHeap();
              HeapFree(v601, 0, (LPVOID)Size);
              *(_QWORD *)(i5 + 40) = 0LL;
            }
            v602 = GetProcessHeap();
            HeapFree(v602, 0, (LPVOID)i5);
            v702 = 0LL;
LABEL_812:
            v598 = 0LL;
            goto LABEL_813;
          }
          *(_DWORD *)(v583 + 16) = v709;
          v586 = GetProcessHeap();
          v587 = HeapAlloc(v586, 8u, (SIZE_T)lpMem);
          if ( v587 )
          {
            *(_QWORD *)(v737 + 24) = v587;
            v567 = 0;
            memcpy_0(v587, Src, (size_t)lpMem);
            v583 = v737;
            v690 = v486;
            v700 = (ULONGLONG)v347;
            v698 = v349;
            goto LABEL_787;
          }
LABEL_789:
          v567 = STATUS_NO_MEMORY;
LABEL_790:
          v592 = v737;
          if ( v737 )
          {
            Size = *(_QWORD *)(v737 + 8);
            if ( Size )
            {
              v593 = GetProcessHeap();
              HeapFree(v593, 0, (LPVOID)Size);
              v592 = v737;
              *(_QWORD *)(v737 + 8) = 0LL;
            }
            Size = *(_QWORD *)(v592 + 24);
            if ( Size )
            {
              v594 = GetProcessHeap();
              HeapFree(v594, 0, (LPVOID)Size);
              v592 = v737;
              *(_QWORD *)(v737 + 24) = 0LL;
            }
            Size = *(_QWORD *)(v592 + 40);
            if ( Size )
            {
              v595 = GetProcessHeap();
              HeapFree(v595, 0, (LPVOID)Size);
              *(_QWORD *)(v737 + 40) = 0LL;
            }
            v596 = GetProcessHeap();
            HeapFree(v596, 0, (LPVOID)v737);
          }
          v597 = 0LL;
          goto LABEL_799;
        }
        v485 = 0LL;
LABEL_628:
        v486 = v485;
        v737 = 0LL;
        goto LABEL_636;
      }
      goto LABEL_522;
    }
    v406 = (v716 + 7) & 0xFFFFFFF8;
    if ( v406 < v716 )
    {
      goto LABEL_522;
    }
    v716 = (v716 + 7) & 0xFFFFFFF8;
    v407 = v406;
    v408 = GetProcessHeap();
    v409 = HeapAlloc(v408, 8u, v407);
    v706 = (SIZE_T)v409;
    if ( v409 )
    {
      *v409 = v712[0];
      i5 = (ULONGLONG)v409;
      v410 = RtlULongLongAdd((ULONGLONG)v409, 4uLL, &i5);
      v708 = v412;
      v404 = v410;
      if ( v410 >= 0 )
      {
        v413 = i5;
        *(_DWORD *)i5 = v712[1];
        v414 = RtlULongLongAdd(v413, v411, &i5);
        v708 = v415;
        v404 = v414;
        if ( v414 >= 0 )
        {
          *(_QWORD *)(v716 + v415 - 8) = Size;
          memcpy_0((void *)i5, *(const void **)&v712[2], v712[1]);
          v405 = v716;
          v688 = (LPVOID)v706;
          v691[0] = v716;
LABEL_585:
          v700 = (ULONGLONG)v347;
          v698 = v349;
          goto LABEL_586;
        }
      }
      v416 = GetProcessHeap();
      HeapFree(v416, 0, (LPVOID)v708);
    }
    else
    {
      v404 = STATUS_NO_MEMORY;
    }
    v405 = 0;
    goto LABEL_585;
  }
  v2 = v709;
  v1 = v709;
  v5 = hMem;
LABEL_885:
  if ( v5 )
  {
    LocalFree(v5);
  }
  if ( v6 >= 0 )
  {
    if ( v2 == 4 )
    {
      v1 = *v3;
      goto LABEL_899;
    }
    goto LABEL_895;
  }
  if ( v6 != -805306316 )
  {
    if ( v6 == -805306139 || v6 == -1073425151 )
    {
      v717 = -1073418201;
      goto LABEL_899;
    }
    if ( v6 == -805306306 )
    {
      v717 = -1073418200;
      goto LABEL_899;
    }
    v717 = v6;
    if ( v6 != -2147024774 )
    {
      goto LABEL_899;
    }
LABEL_895:
    v684 = -1073418210;
    goto LABEL_900;
  }
  v717 = -1073418222;
LABEL_899:
  v684 = v717;
LABEL_900:
  if ( v3 )
  {
    LocalFree(v3);
  }
  if ( v684 >= 0
    && v1
    && (!(unsigned int)IsOS_OS_ANYSERVER()
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               &v727) >= 0
     && v727) )
  {
    LOBYTE(v0) = 1;
  }
  return v0;
}
