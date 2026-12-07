/*
 * XREFs of ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringLengthWorkerW
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(CreativeFramework::Policy *this)
{
  unsigned int v1; // r15d
  unsigned __int64 v2; // rcx
  int *v3; // rdi
  _QWORD *v4; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v6; // r13
  int v7; // r14d
  __int128 v8; // xmm1
  HANDLE v9; // rax
  NTSTATUS v10; // eax
  int v11; // r9d
  _QWORD *v12; // r10
  unsigned int v13; // r11d
  UINT v14; // r8d
  UINT v15; // eax
  size_t v16; // rdx
  UINT v17; // r10d
  UINT v18; // eax
  UINT v19; // r10d
  UINT v20; // eax
  int v21; // r10d
  unsigned int v22; // r10d
  UINT v23; // eax
  UINT v24; // r14d
  HANDLE v25; // rax
  _DWORD *v26; // rax
  int v27; // r9d
  UINT v28; // r10d
  UINT v29; // edx
  UINT v30; // r9d
  UINT *v31; // r11
  UINT i; // eax
  UINT v33; // edx
  unsigned __int64 v34; // r11
  UINT v35; // r11d
  UINT v36; // r11d
  UINT *v37; // r10
  UINT j; // eax
  UINT v39; // edx
  unsigned __int64 v40; // r10
  UINT v41; // r9d
  size_t v42; // rdx
  UINT *v43; // r10
  UINT v44; // r11d
  UINT v45; // edx
  ULONGLONG v46; // r10
  int v47; // r11d
  _DWORD *v48; // r10
  _QWORD *v49; // rax
  ULONGLONG v50; // rcx
  UINT v51; // r11d
  UINT *v52; // r9
  UINT v53; // r11d
  UINT v54; // edx
  ULONGLONG v55; // r9
  int v56; // r11d
  _DWORD *v57; // r9
  __int64 v58; // r10
  void *v59; // rcx
  UINT v60; // r11d
  UINT *v61; // r9
  UINT k; // r10d
  UINT v63; // edx
  unsigned __int64 v64; // r9
  int v65; // r10d
  UINT v66; // r10d
  UINT v67; // r11d
  UINT *v68; // r9
  UINT m; // r11d
  UINT v70; // edx
  unsigned __int64 v71; // r9
  int v72; // r11d
  UINT v73; // r9d
  UINT v74; // r11d
  UINT v75; // r11d
  UINT v76; // r11d
  UINT v77; // r11d
  UINT v78; // r9d
  NTSTATUS v79; // r14d
  unsigned int v80; // r14d
  HANDLE v81; // rax
  _DWORD *v82; // rax
  NTSTATUS v83; // eax
  unsigned int v84; // r10d
  ULONGLONG v85; // rcx
  ULONGLONG v86; // rcx
  NTSTATUS v87; // eax
  ULONGLONG v88; // r9
  HANDLE v89; // rax
  unsigned __int8 *v90; // r14
  unsigned __int64 v91; // rcx
  char v92; // al
  ULONGLONG v93; // rcx
  int v94; // r8d
  unsigned __int8 *v95; // rdx
  unsigned int v96; // r11d
  int v97; // r9d
  int v98; // r10d
  char v99; // r11
  unsigned int v100; // edi
  UINT v101; // eax
  int v102; // r8d
  UINT v103; // ecx
  _BYTE *v104; // r15
  unsigned int v105; // r8d
  unsigned int v106; // esi
  unsigned int v107; // ebx
  char v108; // al
  bool v109; // cc
  int v110; // r14d
  UINT v111; // esi
  _BYTE *v112; // r12
  ULONGLONG v113; // rdi
  unsigned __int8 *v114; // rcx
  int v115; // r13d
  int v116; // r10d
  int v117; // r9d
  int v118; // r8d
  int v119; // r11d
  int v120; // r8d
  int v121; // r11d
  int v122; // r8d
  unsigned int v123; // r11d
  int v124; // r8d
  int v125; // r11d
  int v126; // r8d
  int v127; // r11d
  int v128; // r8d
  int v129; // r11d
  unsigned int v130; // r8d
  unsigned int v131; // r11d
  int v132; // r8d
  int v133; // r11d
  int v134; // r8d
  UINT v135; // r11d
  int v136; // r8d
  int v137; // r11d
  int v138; // r8d
  int v139; // r11d
  unsigned int v140; // r8d
  int v141; // r11d
  int v142; // r8d
  unsigned int v143; // r8d
  unsigned int v144; // edx
  HANDLE v145; // rax
  LPVOID v146; // rcx
  void *v147; // rax
  signed int v148; // r14d
  _QWORD *v149; // r14
  HANDLE v150; // rax
  void *v151; // rax
  HANDLE v152; // rax
  LPVOID v153; // rax
  _QWORD *v154; // rax
  HANDLE v155; // rax
  HANDLE v156; // rax
  HANDLE v157; // rax
  HANDLE v158; // rax
  void *v159; // rax
  HANDLE v160; // rax
  ULONGLONG v161; // rax
  HANDLE v162; // rax
  HANDLE v163; // rax
  HANDLE v164; // rax
  HANDLE v165; // rax
  UINT *v166; // r9
  LPVOID v167; // r10
  _OWORD *v168; // rcx
  HANDLE v169; // rax
  LPVOID v170; // rax
  LPVOID v171; // rdx
  UINT v172; // edx
  NTSTATUS v173; // r14d
  __int64 v174; // r9
  __int64 v175; // r9
  UINT v176; // r14d
  HANDLE v177; // rax
  _DWORD *v178; // rax
  NTSTATUS v179; // eax
  const void **v180; // r9
  __int64 v181; // r9
  ULONGLONG v182; // rcx
  NTSTATUS v183; // eax
  __int64 v184; // r9
  void *v185; // r10
  __int64 v186; // r9
  ULONGLONG v187; // rcx
  NTSTATUS v188; // eax
  __int64 v189; // r9
  void *v190; // r10
  HANDLE v191; // rax
  NTSTATUS v192; // eax
  void *v193; // r10
  void *v194; // r11
  int v195; // r9d
  void *v196; // rax
  HANDLE v197; // rax
  _QWORD *v198; // rax
  HANDLE v199; // rax
  HANDLE v200; // rax
  HANDLE v201; // rax
  HANDLE v202; // rax
  HANDLE v203; // rax
  HANDLE v204; // rax
  _QWORD *v205; // rax
  HANDLE v206; // rax
  HANDLE v207; // rax
  HANDLE v208; // rax
  HANDLE v209; // rax
  HANDLE v210; // rax
  void *v211; // r9
  void *v212; // r10
  void *v213; // r11
  void *v214; // r14
  _DWORD *v215; // rcx
  int v216; // r11d
  unsigned int v217; // r9d
  int v218; // r11d
  void *v219; // r10
  ULONGLONG v220; // rcx
  unsigned int v221; // r9d
  unsigned int v222; // r11d
  int v223; // r9d
  void *v224; // r10
  UINT v225; // r11d
  UINT v226; // r11d
  UINT v227; // r11d
  UINT v228; // r9d
  void *v229; // r10
  UINT v230; // r14d
  HANDLE v231; // rax
  signed __int64 v232; // rax
  ULONGLONG v233; // r11
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v236; // eax
  UINT v237; // r9d
  NTSTATUS v238; // r14d
  int v239; // r9d
  ULONGLONG v240; // r10
  UINT v241; // r10d
  int v242; // r9d
  int v243; // r9d
  __int64 v244; // r11
  UINT v245; // r11d
  int v246; // r9d
  int v247; // r9d
  UINT v248; // r10d
  int v249; // r9d
  int v250; // r10d
  int v251; // r11d
  HANDLE v252; // rax
  LPVOID v253; // rax
  HANDLE v254; // rax
  HANDLE v255; // rax
  ULONGLONG v256; // rax
  unsigned int v257; // r14d
  HANDLE v258; // rax
  _QWORD *v259; // rax
  HANDLE v260; // rax
  HANDLE v261; // rax
  HANDLE v262; // rax
  HANDLE v263; // rax
  ULONGLONG *v264; // rax
  ULONGLONG *v265; // r9
  HANDLE v266; // rax
  HANDLE v267; // rax
  HANDLE v268; // rax
  HANDLE v269; // rax
  char v270; // r14
  DirectUI *v271; // rax
  unsigned __int64 v272; // rdx
  DirectUI *v273; // r10
  char *v274; // rcx
  DirectUI *v275; // r8
  char v276; // cl
  void *v277; // rax
  void *v278; // r8
  void *v279; // r9
  unsigned __int8 *v280; // rsi
  int v281; // r14d
  UINT v282; // ecx
  int v283; // r14d
  signed int v284; // ebx
  UINT v285; // r10d
  UINT v286; // r14d
  unsigned int v287; // r11d
  unsigned int v288; // r15d
  UINT v289; // ecx
  DirectUI *v290; // rcx
  UINT v291; // r9d
  int v292; // r15d
  _BYTE *v293; // r13
  UINT v294; // ebx
  unsigned __int8 *v295; // r12
  UINT v296; // edi
  ULONGLONG v297; // rdx
  int v298; // r11d
  int v299; // r10d
  int v300; // eax
  int v301; // r11d
  int v302; // r14d
  int v303; // r10d
  unsigned int v304; // r8d
  UINT v305; // r14d
  unsigned int v306; // r8d
  UINT v307; // r14d
  int v308; // r8d
  unsigned int v309; // r14d
  int v310; // r8d
  UINT v311; // r14d
  int v312; // r8d
  UINT v313; // r14d
  int v314; // r8d
  UINT v315; // r14d
  unsigned int v316; // ebx
  UINT v317; // r14d
  int v318; // ebx
  UINT v319; // r14d
  int v320; // ebx
  unsigned int v321; // r8d
  UINT v322; // ebx
  UINT v323; // r8d
  int v324; // ebx
  UINT v325; // r8d
  UINT v326; // ebx
  int v327; // eax
  int v328; // r14d
  ULONGLONG n; // rax
  NTSTATUS v330; // r14d
  ULONGLONG v331; // r10
  void *v332; // r11
  void *v333; // r9
  ULONGLONG v334; // r10
  void *v335; // r11
  ULONGLONG v336; // r8
  NTSTATUS v337; // eax
  ULONGLONG v338; // r10
  void *v339; // r11
  void *v340; // r9
  NTSTATUS v341; // eax
  void *v342; // r9
  ULONGLONG v343; // r10
  void *v344; // r11
  ULONGLONG v345; // r10
  ULONGLONG v346; // r11
  ULONGLONG v347; // r9
  UINT *v348; // r9
  SIZE_T v349; // r10
  UINT v350; // r11d
  UINT v351; // edx
  ULONGLONG v352; // r9
  HANDLE v353; // rax
  void *v354; // r9
  int v355; // r9d
  int v356; // r11d
  int *v357; // r14
  int v358; // eax
  int ii; // r8d
  __int64 v360; // r9
  unsigned __int64 v361; // rdx
  _DWORD *v362; // rdx
  unsigned int jj; // r9d
  _DWORD *v364; // r8
  int *v365; // r10
  int v366; // r10d
  unsigned int *v367; // r8
  unsigned int kk; // r9d
  size_t v369; // rdx
  unsigned int *v370; // r11
  const void *v371; // r9
  UINT *v372; // r8
  unsigned int mm; // r14d
  UINT *v374; // r11
  UINT *v375; // r8
  _DWORD *v376; // r8
  unsigned int nn; // r14d
  _DWORD *v378; // r11
  int *v379; // rax
  HANDLE v380; // rax
  HANDLE v381; // rax
  HANDLE v382; // rax
  HANDLE v383; // rax
  _QWORD *v384; // r12
  HANDLE v385; // rax
  _OWORD *v386; // r13
  HANDLE v387; // rax
  _QWORD *v388; // rax
  NTSTATUS v389; // eax
  UINT v390; // r11d
  NTSTATUS v391; // eax
  UINT v392; // r9d
  UINT v393; // r11d
  int v394; // r10d
  NTSTATUS v395; // eax
  UINT v396; // r11d
  int v397; // r10d
  NTSTATUS v398; // eax
  int v399; // r10d
  UINT v400; // r14d
  HANDLE v401; // rax
  LPVOID v402; // rax
  UINT v403; // r14d
  UINT v404; // r9d
  UINT *v405; // r10
  UINT v406; // r11d
  _DWORD *v407; // rax
  UINT v408; // r10d
  void *v409; // r14
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  HANDLE v413; // rax
  HANDLE v414; // rax
  int v415; // ebx
  UINT v416; // r11d
  UINT *v417; // r11
  UINT v418; // eax
  UINT v419; // edx
  ULONGLONG v420; // r11
  unsigned int v421; // r9d
  unsigned int *v422; // r11
  UINT v423; // r9d
  UINT v424; // r11d
  UINT *v425; // r10
  UINT v426; // r11d
  UINT v427; // edx
  ULONGLONG v428; // r10
  int v429; // r11d
  UINT *v430; // r10
  UINT v431; // r9d
  UINT v432; // r11d
  UINT *v433; // r10
  UINT v434; // r11d
  UINT v435; // edx
  ULONGLONG v436; // r10
  int v437; // r11d
  _DWORD *v438; // r10
  _QWORD *v439; // rax
  ULONGLONG v440; // rcx
  UINT v441; // r9d
  UINT v442; // r9d
  NTSTATUS v443; // r14d
  unsigned int v444; // r14d
  HANDLE v445; // rax
  _DWORD *v446; // rax
  NTSTATUS v447; // eax
  unsigned int v448; // r10d
  ULONGLONG v449; // rcx
  ULONGLONG v450; // rcx
  NTSTATUS v451; // eax
  ULONGLONG v452; // r9
  HANDLE v453; // rax
  int v454; // r14d
  unsigned __int8 *v455; // r14
  unsigned __int64 v456; // rcx
  char v457; // al
  ULONGLONG v458; // rcx
  int v459; // r8d
  unsigned __int8 *v460; // rdx
  unsigned int v461; // r11d
  int v462; // r9d
  int v463; // r10d
  char v464; // r8
  int v465; // eax
  UINT v466; // ecx
  ULONGLONG v467; // rax
  unsigned int v468; // r8d
  unsigned int v469; // esi
  unsigned int v470; // ebx
  int v471; // edi
  char v472; // cl
  int v473; // r14d
  UINT v474; // esi
  _BYTE *v475; // r12
  ULONGLONG v476; // rdi
  unsigned __int8 *v477; // rcx
  int v478; // r13d
  int v479; // r10d
  int v480; // r9d
  int v481; // r8d
  int v482; // r11d
  int v483; // r8d
  int v484; // r11d
  int v485; // r8d
  unsigned int v486; // r11d
  int v487; // r8d
  int v488; // r11d
  int v489; // r8d
  int v490; // r11d
  int v491; // r8d
  int v492; // r11d
  unsigned int v493; // r8d
  unsigned int v494; // r11d
  int v495; // r8d
  int v496; // r11d
  int v497; // r8d
  int v498; // r11d
  int v499; // r8d
  int v500; // r11d
  int v501; // r8d
  int v502; // r11d
  unsigned int v503; // r8d
  int v504; // r11d
  unsigned int v505; // r8d
  unsigned int v506; // r8d
  unsigned int v507; // edx
  HANDLE v508; // rax
  _QWORD *v509; // rax
  _QWORD *v510; // rbx
  signed int v511; // r14d
  unsigned int v512; // r14d
  HANDLE v513; // rax
  void *v514; // rax
  void *v515; // r14
  HANDLE v516; // rax
  _OWORD *v517; // rax
  HANDLE v518; // rax
  HANDLE v519; // rax
  HANDLE v520; // rax
  HANDLE v521; // rax
  UINT *v522; // rax
  UINT *v523; // rbx
  HANDLE v524; // rax
  _QWORD *v525; // rax
  HANDLE v526; // rax
  ULONGLONG v527; // rax
  HANDLE v528; // rax
  HANDLE v529; // rax
  HANDLE v530; // rax
  HANDLE v531; // rax
  LPVOID v532; // r9
  UINT v533; // edx
  UINT v534; // r10d
  NTSTATUS v535; // r14d
  UINT v536; // r10d
  UINT v537; // ebx
  HANDLE v538; // rax
  _DWORD *v539; // rax
  const void **v540; // rbx
  NTSTATUS v541; // eax
  ULONGLONG v542; // rcx
  NTSTATUS v543; // eax
  ULONGLONG v544; // r9
  ULONGLONG v545; // rcx
  NTSTATUS v546; // eax
  ULONGLONG v547; // r9
  HANDLE v548; // rax
  NTSTATUS v549; // eax
  void *v550; // r9
  void *v551; // rbx
  HANDLE v552; // rax
  _QWORD *v553; // rbx
  void *v554; // rsi
  HANDLE v555; // rax
  void *v556; // rsi
  HANDLE v557; // rax
  void *v558; // rsi
  HANDLE v559; // rax
  HANDLE v560; // rax
  void *v561; // rbx
  HANDLE v562; // rax
  void *v563; // rbx
  HANDLE v564; // rax
  _QWORD *v565; // rbx
  void *v566; // rsi
  HANDLE v567; // rax
  void *v568; // rsi
  HANDLE v569; // rax
  void *v570; // rsi
  HANDLE v571; // rax
  HANDLE v572; // rax
  void *v573; // rbx
  HANDLE v574; // rax
  _DWORD *v575; // rbx
  unsigned int v576; // r9d
  ULONGLONG v577; // r11
  int *v578; // rax
  NTSTATUS v579; // eax
  int v580; // r9d
  void *v581; // rbx
  void *v582; // r9
  UINT v583; // r10d
  unsigned int *v584; // rcx
  int v585; // r10d
  unsigned int v586; // ebx
  int v587; // r10d
  void *v588; // r9
  unsigned int *v589; // rcx
  unsigned int v590; // r10d
  unsigned int v591; // ebx
  int v592; // r10d
  void *v593; // r9
  UINT v594; // r10d
  void *v595; // r9
  UINT v596; // ebx
  HANDLE v597; // rax
  signed __int64 v598; // rax
  SIZE_T v599; // r10
  signed int v600; // eax
  FARPROC v601; // rax
  int v602; // eax
  UINT v603; // r9d
  ULONGLONG v604; // rbx
  NTSTATUS v605; // r14d
  int v606; // r9d
  int v607; // r9d
  int v608; // r9d
  ULONGLONG v609; // r11
  UINT v610; // r11d
  int v611; // r9d
  int v612; // r9d
  UINT v613; // r10d
  int v614; // r9d
  int v615; // r10d
  int v616; // r11d
  HANDLE v617; // rax
  void *v618; // rax
  _QWORD *v619; // rbx
  HANDLE v620; // rax
  void *v621; // rax
  HANDLE v622; // rax
  HANDLE v623; // rax
  HANDLE v624; // rax
  HANDLE v625; // rax
  SIZE_T *v626; // rbx
  SIZE_T *v627; // r9
  void *v628; // rbx
  ULONGLONG v629; // rax
  HANDLE v630; // rax
  SIZE_T v631; // rcx
  unsigned int v632; // r14d
  HANDLE v633; // rax
  HANDLE v634; // rax
  HANDLE v635; // rax
  HANDLE v636; // rax
  HANDLE v637; // rax
  unsigned __int8 *v638; // r14
  char v639; // bl
  ULONGLONG v640; // rax
  void *v641; // rdx
  DirectUI *v642; // r10
  char v643; // r11
  UINT v644; // ebx
  int v645; // r11d
  void *v646; // rax
  void *v647; // r8
  void *v648; // r9
  int v649; // ecx
  unsigned int v650; // ecx
  ULONGLONG v651; // rsi
  unsigned int v652; // r14d
  UINT v653; // r10d
  unsigned int v654; // edi
  signed int v655; // ecx
  _BYTE *v656; // r15
  unsigned int v657; // ebx
  char v658; // al
  UINT v659; // r9d
  _BYTE *v660; // r13
  SIZE_T v661; // rdi
  unsigned __int8 *v662; // r12
  unsigned int v663; // r15d
  int v664; // r11d
  int v665; // r10d
  int v666; // eax
  int v667; // r11d
  int v668; // r14d
  int v669; // r10d
  UINT v670; // r8d
  UINT v671; // r14d
  unsigned int v672; // r8d
  UINT v673; // r14d
  int v674; // r8d
  unsigned int v675; // r14d
  int v676; // r8d
  int v677; // r14d
  int v678; // r8d
  UINT v679; // r14d
  int v680; // r8d
  int v681; // r14d
  unsigned int v682; // ebx
  UINT v683; // r14d
  int v684; // ebx
  UINT v685; // r14d
  int v686; // ebx
  int v687; // r14d
  UINT v688; // ebx
  int v689; // r14d
  int v690; // ebx
  UINT v691; // r14d
  unsigned int v692; // ebx
  unsigned int v693; // ecx
  unsigned int v694; // eax
  ULONGLONG i1; // rax
  void *v696; // r11
  void *v697; // r9
  NTSTATUS v698; // eax
  NTSTATUS v699; // r14d
  void *v700; // r10
  void *v701; // r9
  void *v702; // r11
  void *v703; // r10
  void *v704; // r9
  void *v705; // r11
  NTSTATUS v706; // eax
  void *v707; // r9
  void *v708; // r10
  void *v709; // r11
  ULONGLONG v710; // r10
  SIZE_T v711; // r9
  ULONGLONG v712; // r11
  UINT *v713; // r9
  ULONGLONG v714; // r10
  UINT v715; // r11d
  UINT v716; // edx
  ULONGLONG v717; // r9
  HANDLE v718; // rax
  size_t v719; // rsi
  UINT puResult; // [rsp+38h] [rbp-D0h] BYREF
  UINT v722; // [rsp+3Ch] [rbp-CCh] BYREF
  UINT v723[2]; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v724; // [rsp+48h] [rbp-C0h]
  ULONGLONG pullResult; // [rsp+50h] [rbp-B8h] BYREF
  ULONGLONG i2; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v727; // [rsp+60h] [rbp-A8h]
  LPVOID lpMem; // [rsp+68h] [rbp-A0h]
  LPVOID v729; // [rsp+70h] [rbp-98h]
  UINT uAddend[2]; // [rsp+78h] [rbp-90h] BYREF
  ULONGLONG v731; // [rsp+80h] [rbp-88h] BYREF
  void *Src; // [rsp+88h] [rbp-80h] BYREF
  LPVOID v733; // [rsp+90h] [rbp-78h]
  ULONGLONG v734; // [rsp+98h] [rbp-70h] BYREF
  ULONGLONG v735; // [rsp+A0h] [rbp-68h] BYREF
  UINT uAugend[4]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD *v737; // [rsp+B8h] [rbp-50h]
  SIZE_T dwBytes; // [rsp+C0h] [rbp-48h] BYREF
  ULONGLONG v739; // [rsp+C8h] [rbp-40h] BYREF
  SIZE_T Size; // [rsp+D0h] [rbp-38h]
  ULONGLONG v741; // [rsp+D8h] [rbp-30h] BYREF
  UINT v742; // [rsp+E0h] [rbp-28h] BYREF
  int v743; // [rsp+E4h] [rbp-24h]
  UINT v744[4]; // [rsp+E8h] [rbp-20h] BYREF
  UINT v745[2]; // [rsp+F8h] [rbp-10h] BYREF
  int v746; // [rsp+100h] [rbp-8h]
  int *v747; // [rsp+108h] [rbp+0h]
  UINT v748; // [rsp+110h] [rbp+8h] BYREF
  UINT v749; // [rsp+114h] [rbp+Ch] BYREF
  ULONGLONG v750[2]; // [rsp+118h] [rbp+10h]
  UINT v751; // [rsp+128h] [rbp+20h] BYREF
  UINT v752; // [rsp+12Ch] [rbp+24h] BYREF
  int v753; // [rsp+130h] [rbp+28h]
  int v754; // [rsp+134h] [rbp+2Ch]
  UINT v755; // [rsp+138h] [rbp+30h] BYREF
  size_t ullAugend; // [rsp+140h] [rbp+38h] BYREF
  UINT v757; // [rsp+148h] [rbp+40h]
  int v758; // [rsp+14Ch] [rbp+44h]
  UINT v759; // [rsp+150h] [rbp+48h] BYREF
  UINT v760; // [rsp+154h] [rbp+4Ch]
  ULONGLONG v761[2]; // [rsp+158h] [rbp+50h]
  size_t pcchLength[2]; // [rsp+168h] [rbp+60h] BYREF
  HMODULE phModule; // [rsp+178h] [rbp+70h] BYREF
  HMODULE hModule; // [rsp+180h] [rbp+78h] BYREF
  __int128 v765; // [rsp+188h] [rbp+80h] BYREF
  __int128 v766; // [rsp+198h] [rbp+90h]
  __int128 v767; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v768; // [rsp+1B8h] [rbp+B0h]
  LPVOID v769; // [rsp+1D8h] [rbp+D0h]
  ULONGLONG v770; // [rsp+1E0h] [rbp+D8h] BYREF
  ULONGLONG v771; // [rsp+1E8h] [rbp+E0h] BYREF
  SIZE_T v772; // [rsp+1F0h] [rbp+E8h] BYREF

  v1 = 0;
  v754 = 0;
  v753 = 0;
  v758 = 0;
  v747 = (int *)LocalAlloc(0x40u, 4uLL);
  v3 = v747;
  if ( !v747 )
  {
    goto LABEL_896;
  }
  v723[0] = 0;
  v743 = 0;
  *(_OWORD *)uAugend = 0LL;
  v4 = 0LL;
  *(_OWORD *)v750 = 0LL;
  ProcessHeap = GetProcessHeap();
  v742 = 56;
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v746 = -1;
  v7 = -1073741801;
  if ( !v6 )
  {
    v6 = 0LL;
    goto LABEL_499;
  }
  *v6 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  v6[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  v6[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  v6[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  v6[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  v6[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  v6[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  v6[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  v6[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  v8 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  v745[0] = 160;
  v6[9] = v8;
  uAddend[0] = 160;
  v9 = GetProcessHeap();
  v4 = HeapAlloc(v9, 8u, 8uLL);
  if ( !v4 )
  {
    v4 = 0LL;
    LODWORD(Src) = 0;
    goto LABEL_499;
  }
  *v4 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  LODWORD(Src) = 8;
  v734 = __rdtsc();
  puResult = 0;
  v10 = RtlUIntAdd(4u, 4u, &puResult);
  v7 = v10;
  if ( v10 < 0 )
  {
    goto LABEL_499;
  }
  v4 = v12;
  v14 = -1;
  v2 = puResult + v13 + v745[0];
  if ( (unsigned int)v2 >= puResult )
  {
    v14 = puResult + v13 + v745[0];
  }
  v7 = (unsigned int)v2 < puResult ? -805306219 : 0x10000000;
  if ( (unsigned int)v2 < puResult )
  {
    goto LABEL_496;
  }
  if ( v11 + 4 < v13 )
  {
    goto LABEL_467;
  }
  v15 = v14 + v11 + 4;
  v7 = v15 < v14 ? -805306219 : 0x10000000;
  if ( v15 < v14 )
  {
    goto LABEL_496;
  }
  puResult = 0;
  v7 = RtlUIntAdd(4u, 8u, &puResult);
  if ( v7 < 0 )
  {
    goto LABEL_499;
  }
  v2 = 0xFFFFFFFFLL;
  v18 = v17 + puResult;
  if ( v17 + puResult >= v17 )
  {
    v2 = v18;
  }
  v722 = v2;
  v7 = v18 < v17 ? -805306219 : 0x10000000;
  if ( v18 < v17 )
  {
    goto LABEL_496;
  }
  pcchLength[0] = 0LL;
  if ( StringLengthWorkerW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v16, pcchLength) < 0 )
  {
    pcchLength[0] = 0LL;
LABEL_78:
    v7 = -1073741762;
    goto LABEL_499;
  }
  v745[0] = 0;
  ++pcchLength[0];
  v7 = RtlUIntAdd(4u, 2 * LODWORD(pcchLength[0]), v745);
  if ( v7 < 0 )
  {
    goto LABEL_499;
  }
  v2 = v722;
  v19 = -1;
  v20 = v722 + v745[0];
  if ( v722 + v745[0] >= v722 )
  {
    v19 = v722 + v745[0];
  }
  v745[0] = v19;
  v7 = v20 < v722 ? -805306219 : 0x10000000;
  if ( v20 < v722 )
  {
    goto LABEL_496;
  }
  puResult = 0;
  v7 = RtlUIntAdd(4u, 4u, &puResult);
  if ( v7 < 0 )
  {
    goto LABEL_499;
  }
  v2 = v21 + puResult;
  v7 = (unsigned int)v2 < v745[0] ? -805306219 : 0x10000000;
  if ( (unsigned int)v2 < v745[0] )
  {
    goto LABEL_496;
  }
  puResult = 0;
  v7 = RtlUIntAdd(4u, 4u, &puResult);
  if ( v7 < 0 )
  {
    goto LABEL_499;
  }
  v23 = -1;
  v2 = v22 + puResult;
  if ( (unsigned int)v2 >= v22 )
  {
    v23 = v22 + puResult;
  }
  v7 = (unsigned int)v2 < v22 ? -805306219 : 0x10000000;
  if ( (unsigned int)v2 < v22 )
  {
LABEL_496:
    if ( v7 < 0 )
    {
      goto LABEL_499;
    }
LABEL_497:
    if ( v743 )
    {
      v7 = v743;
    }
    goto LABEL_499;
  }
  uAugend[1] = v23;
  v24 = v23;
  v25 = GetProcessHeap();
  v26 = HeapAlloc(v25, 8u, v24);
  if ( !v26 )
  {
    v7 = -1073741801;
    goto LABEL_499;
  }
  *(_QWORD *)&uAugend[2] = v26;
  uAugend[0] = 0;
  v27 = (int)Src;
  v28 = uAddend[0];
  v745[0] = 0;
  if ( v26 + 1 < v26 )
  {
LABEL_467:
    v7 = -1073741675;
    goto LABEL_499;
  }
  v2 = *(_QWORD *)&uAugend[2] + uAugend[1];
  if ( (unsigned __int64)(v26 + 2) > v2 )
  {
    goto LABEL_489;
  }
  *v26 = 4;
  v26[1] = 0;
  v29 = uAugend[0] + 1;
  v737 = v4;
  ++uAugend[0];
  v771 = (ULONGLONG)v6;
  if ( !v28 )
  {
    goto LABEL_462;
  }
  if ( *(_QWORD *)&uAugend[2] )
  {
    v31 = *(UINT **)&uAugend[2];
    for ( i = 0; ; i = uAddend[0] + 1 )
    {
      uAddend[0] = i;
      LODWORD(Src) = v27;
      if ( i >= v29 )
      {
        break;
      }
      v33 = *v31;
      puResult = 0;
      v7 = RtlUIntAdd(4u, v33, &puResult);
      if ( v7 < 0 )
      {
        goto LABEL_499;
      }
      v2 = v34 + puResult;
      if ( v2 < v34 )
      {
        goto LABEL_467;
      }
      v31 = (UINT *)(v34 + puResult);
      v29 = uAugend[0];
    }
    if ( v31 + 1 < v31 )
    {
      goto LABEL_467;
    }
    v2 = *(_QWORD *)&uAugend[2] + uAugend[1];
    if ( (unsigned __int64)v31 + v28 + 4 > v2 )
    {
      goto LABEL_489;
    }
    *v31 = v28;
    memcpy_0(v31 + 1, v6, v28);
    v30 = (unsigned int)Src;
    v737 = v4;
    v771 = (ULONGLONG)v6;
  }
  else
  {
    puResult = 0;
    v7 = RtlUIntAdd(4u, v28, &puResult);
    if ( v7 < 0 )
    {
      goto LABEL_499;
    }
    v7 = RtlUIntAdd(uAugend[1], puResult, &uAugend[1]);
    if ( v7 < 0 )
    {
      goto LABEL_499;
    }
  }
  v35 = ++uAugend[0];
  if ( v4 )
  {
    if ( !v30 )
    {
      goto LABEL_462;
    }
  }
  else if ( v30 )
  {
    goto LABEL_462;
  }
  if ( *(_QWORD *)&uAugend[2] )
  {
    v37 = *(UINT **)&uAugend[2];
    for ( j = 0; ; j = uAddend[0] + 1 )
    {
      uAddend[0] = j;
      if ( j >= v35 )
      {
        break;
      }
      v39 = *v37;
      puResult = 0;
      v7 = RtlUIntAdd(4u, v39, &puResult);
      if ( v7 < 0 )
      {
        goto LABEL_499;
      }
      v2 = v40 + puResult;
      if ( v2 < v40 )
      {
        goto LABEL_467;
      }
      v37 = (UINT *)(v40 + puResult);
    }
    if ( v37 + 1 < v37 )
    {
      goto LABEL_467;
    }
    v2 = *(_QWORD *)&uAugend[2] + uAugend[1];
    if ( (unsigned __int64)v37 + v30 + 4 > v2 )
    {
      goto LABEL_489;
    }
    *v37 = v30;
    if ( v4 )
    {
      memcpy_0(v37 + 1, v4, v30);
    }
    v737 = v4;
    v36 = 4;
    v771 = (ULONGLONG)v6;
  }
  else
  {
    puResult = 0;
    v7 = RtlUIntAdd(4u, v30, &puResult);
    if ( v7 < 0 )
    {
      goto LABEL_499;
    }
    v7 = RtlUIntAdd(uAugend[1], puResult, &uAugend[1]);
    if ( v7 < 0 )
    {
      goto LABEL_499;
    }
  }
  v41 = uAugend[0] + 1;
  LODWORD(v741) = 0;
  ++uAugend[0];
  Size = 0LL;
  if ( *(_QWORD *)&uAugend[2] )
  {
    v43 = *(UINT **)&uAugend[2];
    v44 = 0;
    pullResult = *(_QWORD *)&uAugend[2];
    while ( v44 < v41 )
    {
      v45 = *v43;
      puResult = 0;
      v7 = RtlUIntAdd(4u, v45, &puResult);
      if ( v7 < 0 )
      {
        goto LABEL_499;
      }
      v7 = RtlULongLongAdd(v46, puResult, &pullResult);
      if ( v7 < 0 )
      {
        goto LABEL_499;
      }
      v43 = (UINT *)pullResult;
      v44 = v47 + 1;
    }
    v7 = RtlULongLongAdd((ULONGLONG)v43, 4uLL, &v741);
    if ( v7 < 0 )
    {
      goto LABEL_499;
    }
    v2 = *(_QWORD *)&uAugend[2] + uAugend[1];
    if ( (unsigned __int64)(v48 + 3) > v2 )
    {
      goto LABEL_489;
    }
    v49 = (_QWORD *)v741;
    v50 = v734;
    *v48 = 8;
    *v49 = v50;
  }
  else
  {
    puResult = 0;
    v7 = RtlUIntAdd(v36, 8u, &puResult);
    if ( v7 < 0 )
    {
      goto LABEL_499;
    }
    v7 = RtlUIntAdd(uAugend[1], puResult, &uAugend[1]);
    if ( v7 < 0 )
    {
      goto LABEL_499;
    }
  }
  ++uAugend[0];
  ullAugend = 0LL;
  if ( StringLengthWorkerW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v42, &ullAugend) < 0 )
  {
    ullAugend = 0LL;
    goto LABEL_78;
  }
  v7 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
  if ( v7 >= 0 )
  {
    LODWORD(v741) = 0;
    Size = 0LL;
    if ( 2 * (_DWORD)ullAugend )
    {
      if ( *(_QWORD *)&uAugend[2] )
      {
        v52 = *(UINT **)&uAugend[2];
        v53 = 0;
        pullResult = *(_QWORD *)&uAugend[2];
        while ( v53 < uAugend[0] )
        {
          v54 = *v52;
          puResult = 0;
          v7 = RtlUIntAdd(4u, v54, &puResult);
          if ( v7 < 0 )
          {
            goto LABEL_95;
          }
          v7 = RtlULongLongAdd(v55, puResult, &pullResult);
          if ( v7 < 0 )
          {
            goto LABEL_95;
          }
          v52 = (UINT *)pullResult;
          v53 = v56 + 1;
        }
        v7 = RtlULongLongAdd((ULONGLONG)v52, 4uLL, &v741);
        if ( v7 >= 0 )
        {
          v2 = *(_QWORD *)&uAugend[2] + uAugend[1];
          if ( (unsigned __int64)v57 + v58 + 4 <= v2 )
          {
            v59 = (void *)v741;
            *v57 = v58;
            memcpy_0(v59, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v58);
            ++uAugend[0];
          }
          else
          {
            v7 = -1073741789;
          }
        }
      }
      else
      {
        puResult = 0;
        v7 = RtlUIntAdd(v51, 2 * ullAugend, &puResult);
        if ( v7 >= 0 )
        {
          v7 = RtlUIntAdd(uAugend[1], puResult, &uAugend[1]);
          if ( v7 >= 0 )
          {
            ++uAugend[0];
            v7 = 0;
          }
        }
      }
    }
    else
    {
      v7 = -1073741811;
    }
  }
LABEL_95:
  if ( v7 < 0 )
  {
    goto LABEL_499;
  }
  v60 = 4;
  if ( *(_QWORD *)&uAugend[2] )
  {
    v61 = *(UINT **)&uAugend[2];
    for ( k = 0; k < uAugend[0]; k = v65 + 1 )
    {
      v63 = *v61;
      puResult = 0;
      v7 = RtlUIntAdd(v60, v63, &puResult);
      if ( v7 < 0 )
      {
        goto LABEL_499;
      }
      v2 = v64 + puResult;
      if ( v2 < v64 )
      {
        goto LABEL_467;
      }
      v61 = (UINT *)(v64 + puResult);
    }
    if ( v61 + 1 < v61 )
    {
      goto LABEL_467;
    }
    v2 = *(_QWORD *)&uAugend[2] + uAugend[1];
    if ( (unsigned __int64)(v61 + 2) > v2 )
    {
      goto LABEL_489;
    }
    *v61 = v60;
    v61[1] = 0;
    v737 = v4;
    v771 = (ULONGLONG)v6;
  }
  else
  {
    puResult = 0;
    v7 = RtlUIntAdd(4u, 4u, &puResult);
    if ( v7 < 0 )
    {
      goto LABEL_499;
    }
    v7 = RtlUIntAdd(uAugend[1], puResult, &uAugend[1]);
    if ( v7 < 0 )
    {
      goto LABEL_499;
    }
  }
  v66 = ++uAugend[0];
  if ( *(_QWORD *)&uAugend[2] )
  {
    v68 = *(UINT **)&uAugend[2];
    for ( m = 0; m < v66; m = v72 + 1 )
    {
      v70 = *v68;
      puResult = 0;
      v7 = RtlUIntAdd(4u, v70, &puResult);
      if ( v7 < 0 )
      {
        goto LABEL_499;
      }
      v2 = v71 + puResult;
      if ( v2 < v71 )
      {
        goto LABEL_467;
      }
      v68 = (UINT *)(v71 + puResult);
    }
    if ( v68 + 1 < v68 )
    {
      goto LABEL_467;
    }
    v2 = *(_QWORD *)&uAugend[2] + uAugend[1];
    if ( (unsigned __int64)(v68 + 2) <= v2 )
    {
      v67 = 4;
      v737 = v4;
      *v68 = 4;
      v68[1] = 4;
      v771 = (ULONGLONG)v6;
      goto LABEL_120;
    }
LABEL_489:
    v7 = -1073741789;
    goto LABEL_499;
  }
  puResult = 0;
  v7 = RtlUIntAdd(v60, v60, &puResult);
  if ( v7 < 0 )
  {
    goto LABEL_499;
  }
  v7 = RtlUIntAdd(uAugend[1], puResult, &uAugend[1]);
  if ( v7 < 0 )
  {
    goto LABEL_499;
  }
LABEL_120:
  ++uAugend[0];
  puResult = 0;
  v7 = RtlUIntAdd(v67, v67, &puResult);
  if ( v7 < 0 )
  {
    goto LABEL_499;
  }
  v722 = puResult;
  puResult = 0;
  v7 = RtlUIntAdd(v2, 8u, &puResult);
  if ( v7 < 0 )
  {
    goto LABEL_499;
  }
  v7 = RtlUIntAdd(v73, puResult, &v722);
  if ( v7 < 0 )
  {
    goto LABEL_499;
  }
  puResult = 0;
  v7 = RtlUIntAdd(v74, v74, &puResult);
  if ( v7 < 0 )
  {
    goto LABEL_499;
  }
  v7 = RtlUIntAdd(v722, puResult, &v722);
  if ( v7 < 0 )
  {
    goto LABEL_499;
  }
  puResult = 0;
  v7 = RtlUIntAdd(v75, v75, &puResult);
  if ( v7 < 0 )
  {
    goto LABEL_499;
  }
  v7 = RtlUIntAdd(v722, puResult, &v722);
  if ( v7 < 0 )
  {
    goto LABEL_499;
  }
  puResult = 0;
  v7 = RtlUIntAdd(v76, v76, &puResult);
  if ( v7 < 0 )
  {
    goto LABEL_499;
  }
  v7 = RtlUIntAdd(v722, puResult, &v722);
  if ( v7 < 0 )
  {
    goto LABEL_499;
  }
  puResult = 0;
  v7 = RtlUIntAdd(v77, v77, &puResult);
  if ( v7 < 0 )
  {
    goto LABEL_499;
  }
  v7 = RtlUIntAdd(v722, puResult, &v722);
  if ( v7 < 0 )
  {
    goto LABEL_499;
  }
  v723[0] = v722;
  v724 = 0LL;
  v745[0] = 0;
  v769 = 0LL;
  v729 = 0LL;
  LODWORD(Src) = 0;
  v739 = 0LL;
  puResult = 0;
  v733 = 0LL;
  v770 = 0LL;
  dwBytes = __rdtsc();
  v748 = 8;
  v79 = RtlUIntAdd(8u, uAugend[1], &v748);
  if ( v79 >= 0 )
  {
    v2 = (v748 + 7) & 0xFFFFFFF8;
    if ( (unsigned int)v2 < v748 )
    {
      v7 = -805306219;
      goto LABEL_499;
    }
    v748 = (v748 + 7) & 0xFFFFFFF8;
    v80 = v2;
    v81 = GetProcessHeap();
    v82 = HeapAlloc(v81, 8u, v80);
    lpMem = v82;
    if ( v82 )
    {
      *v82 = uAugend[0];
      i2 = (ULONGLONG)v82;
      v83 = RtlULongLongAdd((ULONGLONG)v82, 4uLL, &i2);
      pullResult = v85;
      v79 = v83;
      if ( v83 >= 0 )
      {
        v86 = i2;
        *(_DWORD *)i2 = uAugend[1];
        v87 = RtlULongLongAdd(v86, v84, &i2);
        pullResult = v88;
        v79 = v87;
        if ( v87 >= 0 )
        {
          *(_QWORD *)(v748 + v88 - 8) = dwBytes;
          memcpy_0((void *)i2, *(const void **)&uAugend[2], uAugend[1]);
          v78 = v748;
          v724 = lpMem;
          v745[0] = v748;
LABEL_143:
          v737 = v4;
          v771 = (ULONGLONG)v6;
          goto LABEL_144;
        }
      }
      v89 = GetProcessHeap();
      HeapFree(v89, 0, (LPVOID)pullResult);
    }
    else
    {
      v79 = STATUS_NO_MEMORY;
    }
    v78 = 0;
    goto LABEL_143;
  }
LABEL_144:
  v7 = v79 | 0x10000000;
  if ( v7 < 0 )
  {
LABEL_224:
    v196 = v724;
    goto LABEL_225;
  }
  v90 = (unsigned __int8 *)v724;
  v731 = 0LL;
  if ( !v724 )
  {
    v7 = -805306355;
    goto LABEL_499;
  }
  if ( v78 )
  {
    dwBytes = v78 + 8LL;
    pullResult = (ULONGLONG)DirectUI::HAlloc((DirectUI *)dwBytes);
    if ( pullResult )
    {
      v91 = 0LL;
      LOBYTE(v727) = 0;
      if ( v745[0] )
      {
        v92 = 0;
        do
        {
          v92 ^= v90[v91++];
        }
        while ( v91 < v745[0] );
        LOBYTE(v727) = v92;
      }
      v93 = pullResult;
      v769 = (LPVOID)0xC81ECB17B1B54A58LL;
      v94 = -1;
      i2 = pullResult;
      v722 = 0;
      v95 = v90;
      v96 = 0;
      v97 = v745[0] & 7;
      if ( (v745[0] & 7) != 0 )
      {
        v722 = 0;
        v98 = 0;
        v99 = v742;
        v100 = 0;
        v101 = v723[0];
        do
        {
          v102 = *v95++;
          if ( v100 >= 4 )
          {
            v103 = (v102 << v99) | v722;
            v722 = v103;
          }
          else
          {
            v103 = v722;
            v98 |= v102 << (v99 - 32);
          }
          ++v100;
          v99 -= 8;
        }
        while ( (int)v100 < v97 );
        v3 = v747;
        v96 = v98 ^ 0xB17A307A;
        uAddend[0] = 0;
        v104 = (_BYTE *)i2;
        v105 = v103 ^ 0x42F6B18D;
        v106 = v98 ^ 0xB17A307A;
        v107 = v103 ^ 0x42F6B18D;
        do
        {
          v723[0] = v101;
          i2 = (ULONGLONG)(v104 + 1);
          v722 = v103;
          if ( (int)uAddend[0] >= 4 )
          {
            v107 = (v107 << 8) | HIBYTE(v107);
            v108 = v107;
          }
          else
          {
            v106 = (v106 << 8) | HIBYTE(v106);
            v108 = v106;
          }
          *v104 = v108;
          v104 = (_BYTE *)i2;
          v103 = v722;
          v109 = (signed int)++uAddend[0] < v97;
          v101 = v723[0];
        }
        while ( v109 );
        v724 = v90;
        v93 = i2;
        v771 = (ULONGLONG)v6;
        v737 = v4;
        v1 = 0;
        if ( (unsigned int)v97 > 4 )
        {
          v94 = v105 >> (8 * (8 - v97)) << (8 * (8 - v97));
          v93 = i2;
LABEL_166:
          v110 = v98;
          goto LABEL_167;
        }
        v94 = 0;
        if ( (unsigned int)v97 >= 4 )
        {
          goto LABEL_166;
        }
        v110 = v98;
        v96 = v96 >> (8 * (4 - v97)) << (8 * (4 - v97));
        v93 = i2;
      }
      else
      {
        v110 = 0;
      }
LABEL_167:
      i2 = (unsigned __int64)v745[0] >> 3;
      if ( i2 )
      {
        v111 = v722;
        v112 = (_BYTE *)(v93 + 7);
        v113 = i2;
        v114 = v95 + 2;
        v115 = WORD2(v769);
        LODWORD(v772) = 19032;
        uAddend[0] = WORD1(v769);
        LODWORD(v735) = HIWORD(v769);
        do
        {
          v116 = v114[1] | ((*v114 | ((*(v114 - 1) | (*(v114 - 2) << 8)) << 8)) << 8);
          v117 = v114[5] | ((v114[4] | ((v114[3] | (v114[2] << 8)) << 8)) << 8);
          i2 = (ULONGLONG)(v114 + 8);
          v118 = v117 ^ v94;
          v119 = v116 ^ HIDWORD(v769) ^ (v118 - 19032) ^ v96;
          v120 = (__ROR4__(v119, 7) + WORD1(v769) * __ROR4__(HIDWORD(v769) ^ v119, 15)) ^ v118;
          v121 = (v115 * __ROR4__(v120 - 1313519016, 9) - __ROR4__(v120, 10)) ^ v119;
          v122 = (__ROR4__(v121, 27) + HIWORD(v769) * __ROR4__(v115 ^ v121, 28)) ^ v120;
          v123 = (HIDWORD(v769) - (v122 ^ 0xB1B54A58)) ^ v121;
          v124 = (WORD1(v769) * (v123 - 19032) - (v123 >> 6)) ^ v122;
          v125 = (19032 * (v115 ^ __ROR4__(v124, 15))) ^ v123;
          v126 = (v115 * (HIWORD(v769) + __ROR4__(~v125, 3))) ^ v124;
          v127 = (v126 - HIDWORD(v769) - 19032) ^ v125;
          v128 = (uAddend[0] * (v735 ^ v127)) ^ __ROR4__(v127, 10) ^ v126;
          v129 = __ROR4__(v128, 3) ^ (v115 * __ROR4__(v128 ^ 0x4A58, 26)) ^ v127;
          v130 = (19032 * (__ROR4__(v129, 15) - HIWORD(v769))) ^ v128;
          v131 = (v130 >> 15) ^ (19032 * ((8 * (v130 - v115)) | ((v130 - v115) >> 29))) ^ (v130 >> 1) ^ (19032 * (HIWORD(v769) ^ v130)) ^ v129;
          v132 = (WORD1(v769) * (v131 - v115) - (v131 >> 13)) ^ v130;
          v133 = __ROR4__(v132, 11) ^ (v115 * __ROR4__(-1313519016 - v132, 9)) ^ v131;
          v134 = (v133 - HIWORD(v769) + 1313519016) ^ v132;
          v135 = (19032 * (uAddend[0] ^ v134) - __ROR4__(v134, 7)) ^ v133;
          v136 = (WORD1(v769) * __ROR4__(HIWORD(v769) ^ v135, 28) - __ROR4__(v135, 16)) ^ v134;
          v137 = (__ROR4__(v136, 4) + v115 * __ROR4__(-1313519016 - v136, 10)) ^ v135;
          v138 = __ROR4__(v137, 9) ^ (HIWORD(v769) * __ROR4__(v137 + 1313519016, 4)) ^ v136;
          v139 = (19032 * __ROR4__(HIDWORD(v769) ^ v138, 24) - __ROR4__(v138, 30)) ^ v137;
          v140 = (WORD1(v769) * __ROR4__(HIDWORD(v769) - v139, 11) - __ROR4__(v139, 12)) ^ v138;
          v141 = (v140 >> 8) ^ (v115 * (WORD1(v769) ^ v140)) ^ v139;
          v142 = v141 ^ HIDWORD(v769) ^ v140;
          v96 = v110 ^ v141;
          *(v112 - 4) = v96;
          v143 = v111 ^ v142 ^ 0xB1B54A58;
          *v112 = v143;
          LODWORD(v772) = v143;
          v112 += 8;
          v110 = v116;
          *(v112 - 13) = BYTE1(v96);
          v144 = (v143 >> 8) | (v143 << 24);
          *(v112 - 9) = BYTE1(v143);
          v111 = v117;
          v114 = (unsigned __int8 *)i2;
          *(v112 - 14) = (unsigned __int16)(v96 >> 8) >> 8;
          *(v112 - 10) = (unsigned __int16)(v143 >> 8) >> 8;
          *(v112 - 15) = __ROR4__((((v96 >> 8) | (v96 << 24)) >> 8) | (((v96 >> 8) | (v96 << 24)) << 24), 8);
          v94 = v772;
          *(v112 - 11) = __ROR4__((v144 >> 8) | (v144 << 24), 8);
          --v113;
        }
        while ( v113 );
        v3 = v747;
        v4 = v737;
        v1 = 0;
        v6 = (_OWORD *)v771;
      }
      *(_QWORD *)(pullResult + v745[0]) = (unsigned __int8)v727;
      v145 = GetProcessHeap();
      v146 = HeapAlloc(v145, 8u, 0x30uLL);
      v771 = (ULONGLONG)v146;
      v147 = 0LL;
      if ( v146 )
      {
        v147 = v146;
      }
      lpMem = v147;
      i2 = 0LL;
      v148 = v146 == 0LL ? 0xC0000017 : 0;
      if ( v146 )
      {
        v149 = lpMem;
        *(_DWORD *)lpMem = dwBytes;
        v150 = GetProcessHeap();
        v151 = HeapAlloc(v150, 8u, (unsigned int)dwBytes);
        if ( v151
          && (v149[1] = v151,
              memcpy_0(v151, (const void *)pullResult, (unsigned int)dwBytes),
              v771 = (ULONGLONG)v724,
              uAddend[0] = v723[0],
              *((_DWORD *)v149 + 4) = 160,
              v152 = GetProcessHeap(),
              (v153 = HeapAlloc(v152, 8u, 0xA0uLL)) != 0LL) )
        {
          v149[3] = v153;
          v168 = (_OWORD *)v149[3];
          v724 = (LPVOID)v771;
          v723[0] = uAddend[0];
          *v168 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
          v168[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
          v168[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
          v168[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
          v168[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
          v168[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
          v168[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
          v168[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
          v168[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
          v168[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
          *((_DWORD *)v149 + 8) = 8;
          v169 = GetProcessHeap();
          v170 = HeapAlloc(v169, 8u, 8uLL);
          if ( v170 )
          {
            v149[5] = v170;
            v171 = lpMem;
            v148 = 0;
            **((_QWORD **)lpMem + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v159 = v171;
            goto LABEL_186;
          }
          v148 = -1073741801;
          v723[0] = uAddend[0];
          v724 = (LPVOID)v771;
        }
        else
        {
          v148 = -1073741801;
        }
      }
      v154 = lpMem;
      if ( lpMem )
      {
        dwBytes = *((_QWORD *)lpMem + 1);
        if ( dwBytes )
        {
          v155 = GetProcessHeap();
          HeapFree(v155, 0, (LPVOID)dwBytes);
          v154 = lpMem;
          *((_QWORD *)lpMem + 1) = 0LL;
        }
        dwBytes = v154[3];
        if ( dwBytes )
        {
          v156 = GetProcessHeap();
          HeapFree(v156, 0, (LPVOID)dwBytes);
          v154 = lpMem;
          *((_QWORD *)lpMem + 3) = 0LL;
        }
        dwBytes = v154[5];
        if ( dwBytes )
        {
          v157 = GetProcessHeap();
          HeapFree(v157, 0, (LPVOID)dwBytes);
          *((_QWORD *)lpMem + 5) = 0LL;
        }
        v158 = GetProcessHeap();
        HeapFree(v158, 0, lpMem);
      }
      v159 = 0LL;
      if ( v148 < 0 )
      {
LABEL_187:
        v771 = (ULONGLONG)v6;
        v737 = v4;
        v769 = v159;
        v160 = GetProcessHeap();
        HeapFree(v160, 0, (LPVOID)pullResult);
        v161 = v731;
        if ( v731 )
        {
          pullResult = *(_QWORD *)(v731 + 8);
          if ( pullResult )
          {
            v162 = GetProcessHeap();
            HeapFree(v162, 0, (LPVOID)pullResult);
            v161 = v731;
            *(_QWORD *)(v731 + 8) = 0LL;
          }
          pullResult = *(_QWORD *)(v161 + 24);
          if ( pullResult )
          {
            v163 = GetProcessHeap();
            HeapFree(v163, 0, (LPVOID)pullResult);
            v161 = v731;
            *(_QWORD *)(v731 + 24) = 0LL;
          }
          pullResult = *(_QWORD *)(v161 + 40);
          if ( pullResult )
          {
            v164 = GetProcessHeap();
            HeapFree(v164, 0, (LPVOID)pullResult);
            *(_QWORD *)(v731 + 40) = 0LL;
          }
          v165 = GetProcessHeap();
          HeapFree(v165, 0, (LPVOID)v731);
          v166 = (UINT *)v769;
          v167 = v724;
          v737 = v4;
          v771 = (ULONGLONG)v6;
        }
        else
        {
          v166 = (UINT *)v769;
          v167 = v724;
        }
        v7 = v148 | 0x10000000;
        dwBytes = (SIZE_T)v167;
        *(_QWORD *)uAddend = v166;
        if ( v7 < 0 )
        {
          goto LABEL_224;
        }
        v172 = *v166;
        v760 = 0;
        v722 = 4;
        v173 = RtlUIntAdd(4u, v172, &v722);
        if ( v173 >= 0 )
        {
          v173 = RtlUIntAdd(v722, v2, &v722);
          if ( v173 >= 0 )
          {
            v173 = RtlUIntAdd(v722, *(_DWORD *)(v174 + 16), &v722);
            if ( v173 >= 0 )
            {
              v173 = RtlUIntAdd(v722, 4u, &v722);
              if ( v173 >= 0 )
              {
                v173 = RtlUIntAdd(v722, *(_DWORD *)(v175 + 32), &v722);
                if ( v173 >= 0 )
                {
                  v760 = v722;
                  v176 = v722;
                  v177 = GetProcessHeap();
                  v178 = HeapAlloc(v177, 8u, v176);
                  pullResult = (ULONGLONG)v178;
                  if ( !v178 )
                  {
                    v7 = -805306345;
                    goto LABEL_224;
                  }
                  v735 = (ULONGLONG)v178;
                  *v178 = *(_DWORD *)v769;
                  v179 = RtlULongLongAdd((ULONGLONG)v178, 4uLL, &v735);
                  lpMem = (LPVOID)v2;
                  v173 = v179;
                  if ( v179 < 0 )
                  {
                    goto LABEL_218;
                  }
                  memcpy_0((void *)v735, v180[1], *(unsigned int *)v180);
                  v173 = RtlULongLongAdd(v735, *(unsigned int *)v769, &v735);
                  v2 = pullResult;
                  lpMem = (LPVOID)pullResult;
                  if ( v173 < 0 )
                  {
                    goto LABEL_218;
                  }
                  v182 = v735;
                  *(_DWORD *)v735 = *(_DWORD *)(v181 + 16);
                  v183 = RtlULongLongAdd(v182, 4uLL, &v735);
                  v2 = (unsigned __int64)v185;
                  v173 = v183;
                  lpMem = v185;
                  if ( v183 < 0 )
                  {
                    goto LABEL_218;
                  }
                  memcpy_0((void *)v735, *(const void **)(v184 + 24), *(unsigned int *)(v184 + 16));
                  v173 = RtlULongLongAdd(v735, *((unsigned int *)v769 + 4), &v735);
                  v2 = pullResult;
                  lpMem = (LPVOID)pullResult;
                  if ( v173 < 0 )
                  {
                    goto LABEL_218;
                  }
                  v187 = v735;
                  *(_DWORD *)v735 = *(_DWORD *)(v186 + 32);
                  v188 = RtlULongLongAdd(v187, 4uLL, &v735);
                  v2 = (unsigned __int64)v190;
                  v173 = v188;
                  lpMem = v190;
                  if ( v188 < 0
                    || (memcpy_0((void *)v735, *(const void **)(v189 + 40), *(unsigned int *)(v189 + 32)),
                        v173 = RtlULongLongAdd(v735, *((unsigned int *)v769 + 8), &v735),
                        lpMem = (LPVOID)pullResult,
                        v2 = pullResult,
                        v173 < 0) )
                  {
LABEL_218:
                    if ( v2 )
                    {
                      v191 = GetProcessHeap();
                      HeapFree(v191, 0, lpMem);
                    }
                  }
                  else
                  {
                    v729 = (LPVOID)pullResult;
                    LODWORD(Src) = v760;
                  }
                }
              }
            }
          }
        }
        v7 = v173 | 0x10000000;
        if ( v7 < 0 )
        {
          goto LABEL_224;
        }
        v752 = 8;
        v192 = RtlUIntAdd(8u, v723[0], &v752);
        v7 = v195 | v192;
        if ( (v195 | v192) < 0 )
        {
          goto LABEL_224;
        }
        v2 = (v752 + 7) & 0xFFFFFFF8;
        if ( (unsigned int)v2 < v752 )
        {
          v7 = -1073741675;
          goto LABEL_224;
        }
        v769 = *(LPVOID *)uAddend;
        v759 = (v752 + 7) & 0xFFFFFFF8;
        v729 = v193;
        v724 = v194;
        v7 = RtlUIntAdd(v2, 8u, &v759);
        if ( v7 < 0 )
        {
          goto LABEL_256;
        }
        v214 = v213;
        v769 = v211;
        v724 = v213;
        v729 = v212;
        if ( !*(_QWORD *)&uAugend[2] )
        {
          v7 = -1073741811;
LABEL_256:
          v196 = v213;
          goto LABEL_225;
        }
        v769 = v211;
        v729 = v212;
        if ( uAugend[0] <= 1 )
        {
          v196 = v213;
          v7 = -1073741811;
          v724 = v213;
          goto LABEL_225;
        }
        v215 = *(_DWORD **)&uAugend[2];
        v216 = 0;
        i2 = *(_QWORD *)&uAugend[2];
        v737 = v4;
        v771 = (ULONGLONG)v6;
        v724 = v214;
        while ( !v216 )
        {
          v7 = RtlULongLongAdd((ULONGLONG)v215, 4uLL, &i2);
          if ( v7 < 0 )
          {
            goto LABEL_224;
          }
          v7 = RtlULongLongAdd(i2, v217, &i2);
          if ( v7 < 0 )
          {
            goto LABEL_224;
          }
          v215 = (_DWORD *)i2;
          v216 = v218 + 1;
        }
        LODWORD(v735) = *v215;
        v7 = RtlULongLongAdd((ULONGLONG)v215, 4uLL, &i2);
        if ( v7 < 0 )
        {
          goto LABEL_224;
        }
        v729 = v219;
        if ( !*(_QWORD *)&uAugend[2] || (v729 = v219, uAugend[0] <= 2) )
        {
          v7 = -1073741811;
          goto LABEL_224;
        }
        v220 = *(_QWORD *)&uAugend[2];
        v221 = 0;
        i2 = *(_QWORD *)&uAugend[2];
        while ( v221 < 2 )
        {
          v7 = RtlULongLongAdd(v220, 4uLL, &i2);
          if ( v7 < 0 )
          {
            goto LABEL_224;
          }
          v7 = RtlULongLongAdd(i2, v222, &i2);
          if ( v7 < 0 )
          {
            goto LABEL_224;
          }
          v220 = i2;
          v221 = v223 + 1;
        }
        v7 = RtlULongLongAdd(v220, 4uLL, &i2);
        if ( v7 < 0 )
        {
          goto LABEL_224;
        }
        v729 = v224;
        v722 = v225;
        v7 = RtlUIntAdd(v225, v759, &v722);
        if ( v7 < 0 )
        {
          goto LABEL_224;
        }
        v7 = RtlUIntAdd(v722, v226, &v722);
        if ( v7 < 0 )
        {
          goto LABEL_224;
        }
        v7 = RtlUIntAdd(v722, v735, &v722);
        if ( v7 < 0 )
        {
          goto LABEL_224;
        }
        v7 = RtlUIntAdd(v722, v227, &v722);
        if ( v7 < 0 )
        {
          goto LABEL_224;
        }
        v7 = RtlUIntAdd(v722, v228, &v722);
        if ( v7 < 0 )
        {
          goto LABEL_224;
        }
        v729 = v229;
        if ( v722 > 0x400000 )
        {
          v7 = -2147418113;
          goto LABEL_224;
        }
        puResult = v722;
        v230 = v722;
        v231 = GetProcessHeap();
        v232 = (signed __int64)HeapAlloc(v231, 8u, v230);
        v233 = 0LL;
        if ( v232 )
        {
          v233 = v232;
        }
        v2 = -v232;
        v739 = v233;
        v7 = v232 != 0 ? 0x10000000 : -805306345;
        if ( !v232 )
        {
          goto LABEL_224;
        }
        phModule = 0LL;
        v767 = 0LL;
        v768 = 0LL;
        if ( !v729 || !v233 )
        {
          v7 = -2147024809;
          goto LABEL_224;
        }
        LODWORD(v768) = (_DWORD)Src;
        *(_QWORD *)((char *)&v768 + 4) = puResult;
        *(_QWORD *)&v767 = v729;
        *((_QWORD *)&v767 + 1) = v233;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
          && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
        {
          v236 = ProcAddress(134LL, &v767);
          v7 = v236 | 0x10000000;
          if ( v236 >= 0 )
          {
            v237 = DWORD1(v768);
            goto LABEL_302;
          }
        }
        else
        {
          LastError = GetLastError();
          v7 = LastError;
          if ( LastError > 0 )
          {
            v7 = (unsigned __int16)LastError | 0x80070000;
          }
          if ( v7 >= 0 )
          {
            v7 = -2147467259;
          }
        }
        if ( v7 == -805306333 )
        {
          v7 = -2147024774;
          goto LABEL_224;
        }
        if ( v7 < 0 )
        {
          goto LABEL_224;
        }
        v237 = puResult;
LABEL_302:
        v731 = v739;
        i2 = 0LL;
        v723[0] = 0;
        if ( v237 < 4 )
        {
LABEL_303:
          v7 = -805306306;
          goto LABEL_224;
        }
        puResult = *(_DWORD *)v739;
        v238 = RtlULongLongAdd(v739, 4uLL, &v731);
        if ( v238 < 0 )
        {
          goto LABEL_358;
        }
        v238 = RtlUIntAdd(0, 4u, v723);
        if ( v238 < 0 )
        {
          goto LABEL_358;
        }
        if ( v239 - v723[0] < (unsigned int)v240 )
        {
          goto LABEL_303;
        }
        dwBytes = v731;
        pullResult = v240;
        v238 = RtlULongLongAdd(v731, (unsigned int)v240, &v731);
        if ( v238 < 0 )
        {
          goto LABEL_358;
        }
        v238 = RtlUIntAdd(v723[0], v241, v723);
        if ( v238 < 0 )
        {
          goto LABEL_358;
        }
        if ( v242 - v723[0] < 4 )
        {
          goto LABEL_303;
        }
        LODWORD(v735) = *(_DWORD *)v731;
        v238 = RtlULongLongAdd(v731, 4uLL, &v731);
        if ( v238 < 0 )
        {
          goto LABEL_358;
        }
        v238 = RtlUIntAdd(v723[0], 4u, v723);
        if ( v238 < 0 )
        {
          goto LABEL_358;
        }
        if ( v243 - v723[0] < (unsigned int)v244 )
        {
          goto LABEL_303;
        }
        Src = (void *)v731;
        *(_QWORD *)uAddend = v244;
        v238 = RtlULongLongAdd(v731, (unsigned int)v244, &v731);
        if ( v238 < 0 )
        {
          goto LABEL_358;
        }
        v238 = RtlUIntAdd(v723[0], v245, v723);
        if ( v238 < 0 )
        {
          goto LABEL_358;
        }
        if ( v246 - v723[0] < 4 )
        {
          goto LABEL_303;
        }
        LODWORD(v772) = *(_DWORD *)v731;
        v238 = RtlULongLongAdd(v731, 4uLL, &v731);
        if ( v238 < 0 )
        {
          goto LABEL_358;
        }
        v238 = RtlUIntAdd(v723[0], 4u, v723);
        if ( v238 < 0 )
        {
          goto LABEL_358;
        }
        v2 = v723[0];
        if ( v247 - v723[0] < v248 )
        {
          goto LABEL_303;
        }
        v238 = RtlUIntAdd(v723[0], v248, v723);
        if ( v238 < 0 )
        {
          goto LABEL_358;
        }
        if ( v249 != v723[0] )
        {
          goto LABEL_303;
        }
        v2 = puResult + v250 + v251 + 12LL;
        if ( v2 != v249 )
        {
          goto LABEL_303;
        }
        v252 = GetProcessHeap();
        v253 = HeapAlloc(v252, 8u, 0x30uLL);
        *(_QWORD *)v745 = v253;
        v2 = 0LL;
        if ( v253 )
        {
          v2 = (unsigned __int64)v253;
        }
        lpMem = (LPVOID)v2;
        v733 = 0LL;
        v238 = v253 == 0LL ? 0xC0000017 : 0;
        if ( !*(_QWORD *)v745 )
        {
          goto LABEL_336;
        }
        if ( dwBytes )
        {
          *(_DWORD *)v2 = puResult;
          v254 = GetProcessHeap();
          v2 = (unsigned __int64)HeapAlloc(v254, 8u, pullResult);
          if ( !v2 )
          {
            goto LABEL_335;
          }
          *((_QWORD *)lpMem + 1) = v2;
          v238 = 0;
          memcpy_0((void *)v2, (const void *)dwBytes, pullResult);
          v2 = (unsigned __int64)lpMem;
          v737 = v4;
          v771 = (ULONGLONG)v6;
        }
        else
        {
          *(_DWORD *)v2 = 0;
          *(_QWORD *)(v2 + 8) = 0LL;
        }
        if ( !Src )
        {
          *(_DWORD *)(v2 + 16) = 0;
          *(_QWORD *)(v2 + 24) = 0LL;
LABEL_333:
          if ( v731 )
          {
            v256 = (unsigned int)v772;
            *(_DWORD *)(v2 + 32) = v772;
            v257 = v256;
            pullResult = v256;
            v258 = GetProcessHeap();
            v2 = (unsigned __int64)HeapAlloc(v258, 8u, v257);
            if ( !v2 )
            {
              goto LABEL_335;
            }
            *((_QWORD *)lpMem + 5) = v2;
            v238 = 0;
            memcpy_0((void *)v2, (const void *)v731, pullResult);
            v2 = (unsigned __int64)lpMem;
            v737 = v4;
            v771 = (ULONGLONG)v6;
          }
          else
          {
            *(_DWORD *)(v2 + 32) = 0;
            *(_QWORD *)(v2 + 40) = 0LL;
          }
          v264 = (ULONGLONG *)v2;
          i2 = v2;
LABEL_345:
          if ( v238 >= 0 )
          {
            v265 = v264;
            v733 = v264;
            goto LABEL_359;
          }
          v733 = 0LL;
          v265 = 0LL;
          if ( !v264 )
          {
LABEL_359:
            v7 = v238 | 0x10000000;
            if ( v7 < 0 )
            {
              goto LABEL_224;
            }
            if ( !v265 || (Src = (void *)v265[1]) == 0LL || !*(_DWORD *)v265 )
            {
              v7 = -805306355;
              goto LABEL_224;
            }
            i2 = *(unsigned int *)v265 - 8LL;
            v270 = i2;
            v271 = (DirectUI *)DirectUI::HAlloc((DirectUI *)i2);
            v731 = (ULONGLONG)v271;
            v273 = v271;
            if ( !v271 )
            {
LABEL_388:
              v7 = -805306367;
              v770 = 0LL;
              goto LABEL_224;
            }
            v274 = (char *)Src;
            v275 = v271;
            pullResult = (ULONGLONG)v271;
            LOBYTE(v272) = 0;
            LOBYTE(v727) = 0;
            v772 = 0x7F1137FAB69605ELL;
            dwBytes = v270 & 7;
            lpMem = Src;
            puResult = 0;
            if ( (v270 & 7) != 0 )
            {
              v722 = 0;
              v276 = v742;
              v277 = v769;
              v278 = v724;
              v279 = v733;
              v280 = (unsigned __int8 *)lpMem;
              for ( uAddend[0] = v742; ; v276 = uAddend[0] )
              {
                v281 = *v280++;
                if ( puResult >= 4 )
                {
                  v283 = v281 << v276;
                  v282 = v722;
                  v1 |= v283;
                }
                else
                {
                  v282 = (v281 << (v276 - 32)) | v722;
                  v722 = v282;
                }
                uAddend[0] -= 8;
                if ( (int)++puResult >= (int)dwBytes )
                {
                  break;
                }
              }
              v284 = dwBytes;
              v285 = v722;
              v286 = v282 ^ 0x92F65A5;
              v287 = v1 ^ 0x699A899C;
              lpMem = v280;
              v272 = v1;
              uAddend[0] = v1 ^ 0x699A899C;
              puResult = 0;
              v288 = v282 ^ 0x92F65A5;
              do
              {
                v769 = v277;
                lpMem = (LPVOID)(pullResult + 1);
                if ( (int)puResult >= 4 )
                {
                  v289 = (uAddend[0] << 8) | HIBYTE(uAddend[0]);
                  uAddend[0] = v289;
                }
                else
                {
                  v288 = (v288 << 8) | HIBYTE(v288);
                  LOBYTE(v289) = v288;
                }
                *(_BYTE *)pullResult = v289;
                v290 = (DirectUI *)lpMem;
                ++puResult;
                v277 = v769;
                pullResult = (ULONGLONG)lpMem;
              }
              while ( (int)puResult < v284 );
              v723[0] = v272;
              v1 = 0;
              LOBYTE(v272) = v727;
              v722 = v285;
              v273 = (DirectUI *)v731;
              lpMem = v280;
              v3 = v747;
              v724 = v278;
              v275 = v290;
              v733 = v279;
              v771 = (ULONGLONG)v6;
              v737 = v4;
              if ( (unsigned int)dwBytes <= 4 )
              {
                puResult = 0;
                if ( (unsigned int)dwBytes < 4 )
                {
                  v286 = v286 >> (8 * (4 - dwBytes)) << (8 * (4 - dwBytes));
                }
              }
              else
              {
                puResult = v287 >> (8 * (8 - dwBytes)) << (8 * (8 - dwBytes));
              }
              v274 = (char *)lpMem;
              v291 = v722;
            }
            else
            {
              v723[0] = -1;
              v291 = 0;
              v286 = 0;
            }
            pullResult = i2 >> 3;
            if ( i2 >> 3 )
            {
              v292 = HIDWORD(v772);
              v293 = (char *)v275 + 7;
              v294 = puResult;
              v295 = (unsigned __int8 *)(v274 + 2);
              v296 = v723[0];
              v297 = pullResult;
              uAddend[0] = WORD2(v772);
              LODWORD(v735) = WORD1(v772);
              v722 = 24670;
              do
              {
                v298 = *(v295 - 1) | (*(v295 - 2) << 8);
                v299 = v295[2] << 8;
                v300 = *v295;
                v295 += 8;
                v301 = *(v295 - 7) | ((v300 | (v298 << 8)) << 8);
                v302 = v301 ^ v286;
                v303 = *(v295 - 3) | ((*(v295 - 4) | ((*(v295 - 5) | v299) << 8)) << 8);
                v304 = v292 ^ v302 ^ v303 ^ v294 ^ 0xAB69605E;
                v305 = (__ROR4__(v304, 22) + uAddend[0] * __ROR4__(v304 + 1419157410, 27)) ^ v302;
                v306 = (WORD1(v772) * __ROR4__(v305 + v292, 9) - __ROR4__(v305, 30)) ^ v304;
                v307 = (v722 * (v306 - uAddend[0]) - (v306 >> 13)) ^ v305;
                v308 = (HIWORD(v772) * __ROR4__(v307 ^ WORD1(v772), 26) - __ROR4__(v307, 30)) ^ v306;
                v309 = (v292 - (v308 ^ 0xAB69605E)) ^ v307;
                v310 = (v735 * (v309 ^ uAddend[0])) ^ __ROR4__(v309, 6) ^ v308;
                v311 = (__ROR4__(v310, 30) + v722 * __ROR4__(v310 + v292, 15)) ^ v309;
                v312 = (HIWORD(v772) * __ROR4__(v311 + 1419157410, 14) - __ROR4__(v311, 24)) ^ v310;
                v313 = __ROR4__(v312, 10) ^ (uAddend[0] * __ROR4__(v312 ^ 0xAB69605E, 12)) ^ v311;
                v314 = (v313 >> 10) ^ (WORD1(v772) * (v313 ^ HIWORD(v772))) ^ v312;
                v315 = (HIWORD(v772) * (v722 + __ROR4__(~v314, 5))) ^ v313;
                v316 = v314 ^ (v315 - HIWORD(v772)) ^ 0xAB69605E;
                v317 = ((v316 >> 2) + uAddend[0] * __ROR4__(v316 ^ HIWORD(v772), 30)) ^ v315;
                v318 = (__ROR4__(v317, 25) + WORD1(v772) * __ROR4__(v317 - v292, 6)) ^ v316;
                v319 = (v722 * (v318 ^ uAddend[0]) + __ROR4__(v318, 9)) ^ v317;
                v320 = (__ROR4__(v319, 25) + HIWORD(v772) * __ROR4__(v319 ^ WORD1(v772), 27)) ^ v318;
                v321 = v292 ^ v319 ^ v320 ^ 0xAB69605E;
                v322 = (uAddend[0] * (__ROR4__(v321, 3) - WORD1(v772))) ^ v320;
                v323 = (v722 * __ROR4__(v322 - v292, 1) - __ROR4__(v322, 6)) ^ v321;
                v324 = (__ROR4__(v323, 18) + HIWORD(v772) * __ROR4__(v323 - 1419157410, 29)) ^ v322;
                v325 = (uAddend[0] * __ROR4__(v324 - 1419157410, 17) - __ROR4__(v324, 14)) ^ v323;
                v326 = (v325 >> 3) ^ (WORD1(v772) * (v722 ^ v325)) ^ v324;
                v327 = __ROR4__(v326, 30);
                v328 = __ROR4__(v292 ^ v326, 28);
                v294 = v296 ^ v326;
                v296 = v303;
                v286 = v291 ^ v325 ^ v327 ^ (v722 * v328);
                *(v293 - 4) = v286;
                *v293 = v294;
                v293 += 8;
                *(v293 - 13) = BYTE1(v286);
                *(v293 - 9) = BYTE1(v294);
                *(v293 - 14) = (unsigned __int16)(v286 >> 8) >> 8;
                *(v293 - 10) = (unsigned __int16)(v294 >> 8) >> 8;
                *(v293 - 15) = __ROR4__((((v286 >> 8) | (v286 << 24)) >> 8) | (((v286 >> 8) | (v286 << 24)) << 24), 8);
                v291 = v301;
                *(v293 - 11) = __ROR4__((((v294 >> 8) | (v294 << 24)) >> 8) | (((v294 >> 8) | (v294 << 24)) << 24), 8);
                --v297;
              }
              while ( v297 );
              v272 = (unsigned __int8)v727;
              v3 = v747;
              v1 = 0;
              v4 = v737;
              v6 = (_OWORD *)v771;
              v273 = (DirectUI *)v731;
            }
            for ( n = 0LL; n < i2; ++n )
            {
              LOBYTE(v272) = *((_BYTE *)v273 + n) ^ v272;
            }
            v731 = (ULONGLONG)v724;
            v2 = (unsigned __int64)Src;
            pullResult = (ULONGLONG)v769;
            lpMem = v729;
            if ( (unsigned __int8)v272 != *(_QWORD *)((char *)Src + i2) )
            {
              DirectUI::HFree(v273, (void *)v272);
              goto LABEL_388;
            }
            v722 = 0;
            v772 = (SIZE_T)v273;
            if ( (unsigned int)i2 < 4 )
            {
              v330 = STATUS_DATA_ERROR;
              v769 = (LPVOID)pullResult;
              v196 = (void *)v731;
              v724 = (LPVOID)v731;
              v770 = (ULONGLONG)v273;
LABEL_417:
              v7 = v330 | 0x10000000;
LABEL_225:
              if ( !v196 )
              {
                goto LABEL_227;
              }
              goto LABEL_226;
            }
            LODWORD(v735) = *(_DWORD *)v273;
            v330 = RtlULongLongAdd((ULONGLONG)v273, 4uLL, &v772);
            v196 = (void *)v731;
            v2 = (unsigned __int64)lpMem;
            v724 = (LPVOID)v731;
            v770 = v331;
            v733 = v332;
            v769 = (LPVOID)pullResult;
            v729 = lpMem;
            if ( v330 < 0 )
            {
              goto LABEL_417;
            }
            v330 = RtlUIntAdd(0, 4u, &v722);
            v336 = v731;
            v2 = (unsigned __int64)v4;
            v729 = lpMem;
            v196 = (void *)v731;
            v724 = (LPVOID)v731;
            v770 = v334;
            v733 = v335;
            v769 = v333;
            if ( v330 < 0 )
            {
              goto LABEL_417;
            }
            if ( (unsigned int)i2 - v722 < 4 )
            {
              goto LABEL_397;
            }
            v723[0] = *(_DWORD *)v772;
            v337 = RtlULongLongAdd(v772, 4uLL, &v772);
            v2 = (unsigned __int64)lpMem;
            v330 = v337;
            v196 = (void *)v731;
            v724 = (LPVOID)v731;
            v770 = v338;
            v733 = v339;
            v769 = v340;
            v729 = lpMem;
            if ( v330 < 0 )
            {
              goto LABEL_417;
            }
            v330 = RtlUIntAdd(v722, 4u, &v722);
            v336 = v731;
            v2 = (unsigned __int64)v4;
            v729 = lpMem;
            v196 = (void *)v731;
            v724 = (LPVOID)v731;
            v770 = v334;
            v733 = v335;
            v769 = v333;
            if ( v330 < 0 )
            {
              goto LABEL_417;
            }
            if ( (unsigned int)i2 - v722 < v723[0] )
            {
LABEL_397:
              v196 = (void *)v336;
            }
            else
            {
              v341 = RtlUIntAdd(v722, v723[0], &v722);
              v2 = (unsigned __int64)lpMem;
              v330 = v341;
              v196 = (void *)v731;
              v724 = (LPVOID)v731;
              v770 = v334;
              v733 = v335;
              v769 = v333;
              v729 = lpMem;
              if ( v330 < 0 )
              {
                goto LABEL_417;
              }
              if ( v334 + (unsigned int)i2 >= v723[0] + v772 && (unsigned int)i2 + v334 - v772 - v723[0] < 8 )
              {
                v330 = 0;
                v724 = (LPVOID)v731;
                v729 = lpMem;
                Src = 0LL;
                pullResult = 0LL;
                dwBytes = 0LL;
                i2 = 0LL;
                puResult = 0;
                v770 = v334;
                v733 = v335;
                v769 = v333;
                if ( v772 )
                {
                  *(_QWORD *)uAddend = v772;
                  v330 = RtlULongLongAdd(v772, v723[0], &pullResult);
                  v770 = v343;
                  v2 = (unsigned __int64)v6;
                  v733 = v344;
                  v769 = v342;
                  v724 = (LPVOID)v731;
                  v729 = lpMem;
                  if ( v330 < 0 )
                  {
LABEL_416:
                    v196 = v724;
                    goto LABEL_417;
                  }
                  v770 = v343;
                  v345 = pullResult;
                  v733 = v344;
                  v346 = 4LL;
                  v769 = v342;
                  v347 = *(_QWORD *)uAddend;
                  v724 = (LPVOID)v731;
                  v729 = lpMem;
                  while ( v347 < v345 )
                  {
                    v330 = RtlULongLongAdd(v347, v346, &dwBytes);
                    if ( v330 < 0 )
                    {
                      goto LABEL_427;
                    }
                    if ( dwBytes > v349 )
                    {
                      goto LABEL_415;
                    }
                    v351 = *v348;
                    uAddend[0] = 0;
                    v330 = RtlUIntAdd(v350, v351, uAddend);
                    if ( v330 < 0 )
                    {
                      goto LABEL_416;
                    }
                    v330 = RtlULongLongAdd(v352, uAddend[0], &i2);
                    if ( v330 < 0 )
                    {
                      goto LABEL_427;
                    }
                    v347 = i2;
                    if ( i2 > v345 )
                    {
                      goto LABEL_415;
                    }
                    ++puResult;
                  }
                  if ( v347 != v345 )
                  {
LABEL_415:
                    v330 = STATUS_INVALID_PARAMETER;
                    goto LABEL_416;
                  }
                }
                v2 = v723[0];
                if ( v723[0] )
                {
                  v353 = GetProcessHeap();
                  Src = HeapAlloc(v353, 8u, v723[0]);
                  v354 = Src;
                  if ( !Src )
                  {
                    v330 = STATUS_NO_MEMORY;
LABEL_427:
                    if ( v330 >= 0 && (_DWORD)v735 != LODWORD(v750[0]) )
                    {
                      v330 = STATUS_DATA_ERROR;
                    }
                    goto LABEL_416;
                  }
                  v2 = v723[0];
                  v330 = 0;
                }
                else
                {
                  v354 = 0LL;
                }
                if ( v772 )
                {
                  memcpy_0(v354, (const void *)v772, (unsigned int)v2);
                }
                v750[1] = (ULONGLONG)Src;
                v750[0] = __PAIR64__(v723[0], puResult);
                goto LABEL_427;
              }
              v196 = (void *)v731;
            }
            v2 = (unsigned __int64)lpMem;
            v330 = STATUS_DATA_ERROR;
            v729 = lpMem;
            v769 = v333;
            v733 = v335;
            v770 = v334;
            v724 = v196;
            goto LABEL_417;
          }
          pullResult = v264[1];
          if ( pullResult )
          {
            v266 = GetProcessHeap();
            HeapFree(v266, 0, (LPVOID)pullResult);
            v264 = (ULONGLONG *)i2;
            *(_QWORD *)(i2 + 8) = 0LL;
          }
          pullResult = v264[3];
          if ( pullResult )
          {
            v267 = GetProcessHeap();
            HeapFree(v267, 0, (LPVOID)pullResult);
            v264 = (ULONGLONG *)i2;
            *(_QWORD *)(i2 + 24) = 0LL;
          }
          pullResult = v264[5];
          if ( pullResult )
          {
            v268 = GetProcessHeap();
            HeapFree(v268, 0, (LPVOID)pullResult);
            *(_QWORD *)(i2 + 40) = 0LL;
          }
          v269 = GetProcessHeap();
          HeapFree(v269, 0, (LPVOID)i2);
          v733 = 0LL;
LABEL_358:
          v265 = 0LL;
          goto LABEL_359;
        }
        *(_DWORD *)(v2 + 16) = v735;
        v255 = GetProcessHeap();
        v2 = (unsigned __int64)HeapAlloc(v255, 8u, *(SIZE_T *)uAddend);
        if ( v2 )
        {
          *((_QWORD *)lpMem + 3) = v2;
          v238 = 0;
          memcpy_0((void *)v2, Src, *(size_t *)uAddend);
          v2 = (unsigned __int64)lpMem;
          v737 = v4;
          v771 = (ULONGLONG)v6;
          goto LABEL_333;
        }
LABEL_335:
        v238 = STATUS_NO_MEMORY;
LABEL_336:
        v259 = lpMem;
        if ( lpMem )
        {
          pullResult = *((_QWORD *)lpMem + 1);
          if ( pullResult )
          {
            v260 = GetProcessHeap();
            HeapFree(v260, 0, (LPVOID)pullResult);
            v259 = lpMem;
            *((_QWORD *)lpMem + 1) = 0LL;
          }
          pullResult = v259[3];
          if ( pullResult )
          {
            v261 = GetProcessHeap();
            HeapFree(v261, 0, (LPVOID)pullResult);
            v259 = lpMem;
            *((_QWORD *)lpMem + 3) = 0LL;
          }
          pullResult = v259[5];
          if ( pullResult )
          {
            v262 = GetProcessHeap();
            HeapFree(v262, 0, (LPVOID)pullResult);
            *((_QWORD *)lpMem + 5) = 0LL;
          }
          v263 = GetProcessHeap();
          HeapFree(v263, 0, lpMem);
        }
        v264 = 0LL;
        goto LABEL_345;
      }
LABEL_186:
      v731 = 0LL;
      goto LABEL_187;
    }
  }
  v7 = -805306367;
LABEL_226:
  v197 = GetProcessHeap();
  HeapFree(v197, 0, v724);
LABEL_227:
  v198 = v769;
  if ( v769 )
  {
    pullResult = *((_QWORD *)v769 + 1);
    if ( pullResult )
    {
      v199 = GetProcessHeap();
      HeapFree(v199, 0, (LPVOID)pullResult);
      v198 = v769;
      *((_QWORD *)v769 + 1) = 0LL;
    }
    pullResult = v198[3];
    if ( pullResult )
    {
      v200 = GetProcessHeap();
      HeapFree(v200, 0, (LPVOID)pullResult);
      v198 = v769;
      *((_QWORD *)v769 + 3) = 0LL;
    }
    pullResult = v198[5];
    if ( pullResult )
    {
      v201 = GetProcessHeap();
      HeapFree(v201, 0, (LPVOID)pullResult);
      *((_QWORD *)v769 + 5) = 0LL;
    }
    v202 = GetProcessHeap();
    HeapFree(v202, 0, v769);
  }
  if ( v729 )
  {
    v203 = GetProcessHeap();
    HeapFree(v203, 0, v729);
  }
  if ( v739 )
  {
    v204 = GetProcessHeap();
    HeapFree(v204, 0, (LPVOID)v739);
  }
  v205 = v733;
  if ( v733 )
  {
    pullResult = *((_QWORD *)v733 + 1);
    if ( pullResult )
    {
      v206 = GetProcessHeap();
      HeapFree(v206, 0, (LPVOID)pullResult);
      v205 = v733;
      *((_QWORD *)v733 + 1) = 0LL;
    }
    pullResult = v205[3];
    if ( pullResult )
    {
      v207 = GetProcessHeap();
      HeapFree(v207, 0, (LPVOID)pullResult);
      v205 = v733;
      *((_QWORD *)v733 + 3) = 0LL;
    }
    pullResult = v205[5];
    if ( pullResult )
    {
      v208 = GetProcessHeap();
      HeapFree(v208, 0, (LPVOID)pullResult);
      *((_QWORD *)v733 + 5) = 0LL;
    }
    v209 = GetProcessHeap();
    HeapFree(v209, 0, v733);
  }
  if ( v770 )
  {
    v210 = GetProcessHeap();
    HeapFree(v210, 0, (LPVOID)v770);
  }
  if ( v7 >= 0 )
  {
    if ( !LODWORD(v750[0]) )
    {
      goto LABEL_251;
    }
    if ( v750[1] )
    {
      pullResult = v750[1];
      v7 = RtlULongLongAdd(v750[1], 4uLL, &pullResult);
      if ( v7 < 0 )
      {
        goto LABEL_499;
      }
      v357 = (int *)pullResult;
      if ( !v355 )
      {
        v357 = 0LL;
      }
      if ( v355 != v356 )
      {
        goto LABEL_489;
      }
      v7 = *v357;
      if ( v7 == -805306333 )
      {
        v358 = -2147024774;
        v743 = -2147024774;
      }
      else
      {
        v358 = v7;
        v743 = v7;
        if ( v7 != -2147024774 )
        {
          v743 = v7;
          if ( v7 < 0 )
          {
            goto LABEL_499;
          }
        }
      }
      if ( LODWORD(v750[0]) != 6 )
      {
LABEL_251:
        v7 = -1073425151;
        goto LABEL_499;
      }
      if ( v750[1] )
      {
        v2 = v750[1];
        for ( ii = 0; ; ii = 1 )
        {
          v360 = *(unsigned int *)v2;
          v361 = v2 + 4;
          if ( ii )
          {
            break;
          }
          if ( v361 < v2 )
          {
            goto LABEL_467;
          }
          v2 = v361 + v360;
          v743 = v358;
          if ( v361 + v360 < v361 )
          {
            goto LABEL_467;
          }
        }
        if ( v361 >= v2 )
        {
          v2 = 0LL;
          if ( (_DWORD)v360 )
          {
            v2 = v361;
          }
          if ( (_DWORD)v360 != 8 )
          {
            goto LABEL_489;
          }
          v2 = *(_QWORD *)v2;
          v362 = (_DWORD *)v750[1];
          for ( jj = 0; ; ++jj )
          {
            v364 = v362 + 1;
            if ( jj >= 2 )
            {
              break;
            }
            if ( v364 < v362 )
            {
              goto LABEL_467;
            }
            v362 = (_DWORD *)((char *)v364 + (unsigned int)*v362);
            v743 = v358;
            if ( v362 < v364 )
            {
              goto LABEL_467;
            }
          }
          if ( v364 >= v362 )
          {
            v365 = 0LL;
            if ( *v362 )
            {
              v365 = v362 + 1;
            }
            if ( *v362 != v356 )
            {
              goto LABEL_489;
            }
            v366 = *v365;
            v367 = (unsigned int *)v750[1];
            for ( kk = 0; ; ++kk )
            {
              v369 = *v367;
              v370 = v367 + 1;
              if ( kk >= 3 )
              {
                break;
              }
              if ( v370 < v367 )
              {
                goto LABEL_467;
              }
              v367 = (unsigned int *)((char *)v370 + v369);
              v743 = v358;
              if ( (unsigned int *)((char *)v370 + v369) < v370 )
              {
                goto LABEL_467;
              }
            }
            if ( v370 >= v367 )
            {
              v371 = 0LL;
              if ( (_DWORD)v369 )
              {
                v371 = v367 + 1;
              }
              v372 = (UINT *)v750[1];
              for ( mm = 0; ; ++mm )
              {
                LODWORD(v735) = *v372;
                v374 = v372 + 1;
                if ( mm >= 4 )
                {
                  break;
                }
                if ( v374 < v372 )
                {
                  goto LABEL_467;
                }
                v372 = (UINT *)((char *)v374 + *v372);
                v743 = v358;
                if ( v372 < v374 )
                {
                  goto LABEL_467;
                }
              }
              if ( v374 >= v372 )
              {
                v375 = 0LL;
                if ( (_DWORD)v735 )
                {
                  v375 = v374;
                }
                if ( (_DWORD)v735 != 4 )
                {
                  goto LABEL_489;
                }
                puResult = *v375;
                v376 = (_DWORD *)v750[1];
                for ( nn = 0; ; ++nn )
                {
                  v378 = v376 + 1;
                  if ( nn >= 5 )
                  {
                    break;
                  }
                  if ( v378 < v376 )
                  {
                    goto LABEL_467;
                  }
                  v376 = (_DWORD *)((char *)v378 + (unsigned int)*v376);
                  v743 = v358;
                  if ( v376 < v378 )
                  {
                    goto LABEL_467;
                  }
                  v358 = v743;
                }
                if ( v378 >= v376 )
                {
                  v379 = 0LL;
                  v7 = 0;
                  if ( *v376 )
                  {
                    v379 = v376 + 1;
                  }
                  if ( *v376 != 4 )
                  {
                    goto LABEL_489;
                  }
                  if ( v734 != v2 )
                  {
                    goto LABEL_251;
                  }
                  v758 = *v379;
                  v753 = v366;
                  if ( puResult > 4 || (unsigned int)v369 > 4 )
                  {
                    v7 = -2147024774;
                    goto LABEL_499;
                  }
                  memcpy_0(v3, v371, v369);
                  goto LABEL_497;
                }
              }
            }
          }
        }
        goto LABEL_467;
      }
    }
LABEL_462:
    v7 = -1073741811;
  }
LABEL_499:
  *(_QWORD *)uAugend = 0LL;
  v734 = *(_QWORD *)&uAugend[2];
  if ( *(_QWORD *)&uAugend[2] )
  {
    v380 = GetProcessHeap();
    HeapFree(v380, 0, (LPVOID)v734);
    *(_QWORD *)&uAugend[2] = 0LL;
  }
  v750[0] = 0LL;
  v734 = v750[1];
  if ( v750[1] )
  {
    v381 = GetProcessHeap();
    HeapFree(v381, 0, (LPVOID)v734);
    v750[1] = 0LL;
  }
  if ( v6 )
  {
    v382 = GetProcessHeap();
    HeapFree(v382, 0, v6);
  }
  if ( v4 )
  {
    v383 = GetProcessHeap();
    HeapFree(v383, 0, v4);
  }
  if ( v7 < 0 )
  {
    LocalFree(v3);
    v3 = 0LL;
    if ( v7 == -805306316 || v7 == -805306139 || v7 == -1073425151 || v7 == -805306306 )
    {
      goto LABEL_897;
    }
LABEL_896:
    v3 = 0LL;
    goto LABEL_897;
  }
  if ( !v758 )
  {
    goto LABEL_535;
  }
  *(_OWORD *)v744 = 0LL;
  v384 = 0LL;
  *(_OWORD *)v761 = 0LL;
  v385 = GetProcessHeap();
  v386 = HeapAlloc(v385, 8u, 0xA0uLL);
  if ( !v386 )
  {
    v386 = 0LL;
    uAddend[0] = 0;
    goto LABEL_527;
  }
  uAddend[0] = 160;
  *v386 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  v386[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  v386[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  v386[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  v386[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  v386[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  v386[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  v386[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  v386[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  v386[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  v387 = GetProcessHeap();
  v388 = HeapAlloc(v387, 8u, 8uLL);
  v384 = v388;
  if ( !v388 )
  {
    v384 = 0LL;
    puResult = 0;
    goto LABEL_527;
  }
  *v388 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  puResult = 8;
  v739 = __rdtsc();
  v722 = 0;
  LODWORD(Src) = 0;
  v389 = RtlUIntAdd(4u, 4u, (UINT *)&Src);
  if ( v389 < 0 )
  {
    goto LABEL_527;
  }
  if ( RtlUIntAdd(0, (UINT)Src, &v722) < 0 )
  {
    goto LABEL_527;
  }
  LODWORD(Src) = 0;
  if ( RtlUIntAdd(v390, 0xA0u, (UINT *)&Src) < 0 )
  {
    goto LABEL_527;
  }
  v391 = RtlUIntAdd(v722, (UINT)Src, &v722);
  if ( (v394 | v391) < 0 )
  {
    goto LABEL_527;
  }
  LODWORD(Src) = 0;
  if ( RtlUIntAdd(v393, v392, (UINT *)&Src) < 0 )
  {
    goto LABEL_527;
  }
  v395 = RtlUIntAdd(v722, (UINT)Src, &v722);
  if ( (v397 | v395) < 0 )
  {
    goto LABEL_527;
  }
  LODWORD(Src) = 0;
  if ( RtlUIntAdd(v396, v396 + 4, (UINT *)&Src) < 0 )
  {
    goto LABEL_527;
  }
  v398 = RtlUIntAdd(v722, (UINT)Src, &v722);
  if ( (v399 | v398) < 0 )
  {
    goto LABEL_527;
  }
  v744[1] = v722;
  v400 = v722;
  v401 = GetProcessHeap();
  v402 = HeapAlloc(v401, 8u, v400);
  if ( !v402 )
  {
    goto LABEL_527;
  }
  *(_QWORD *)&v744[2] = v402;
  LODWORD(v741) = 0;
  Size = 0LL;
  v744[0] = 0;
  v403 = puResult;
  dwBytes = (SIZE_T)v402;
  v737 = v384;
  v731 = (ULONGLONG)v386;
  if ( RtlULongLongAdd((ULONGLONG)v402, 4uLL, &v741) < 0 )
  {
    goto LABEL_527;
  }
  v2 = *(_QWORD *)&v744[2] + v744[1];
  if ( (unsigned __int64)(v405 + 2) > v2 )
  {
    goto LABEL_527;
  }
  v407 = (_DWORD *)v741;
  *v405 = v406;
  *v407 = v406;
  v408 = ++v744[0];
  LODWORD(v741) = 0;
  Size = 0LL;
  if ( !v404 )
  {
    goto LABEL_527;
  }
  if ( *(_QWORD *)&v744[2] )
  {
    v417 = *(UINT **)&v744[2];
    v418 = 0;
    v734 = *(_QWORD *)&v744[2];
    while ( 1 )
    {
      uAddend[0] = v418;
      if ( v418 >= v408 )
      {
        break;
      }
      v419 = *v417;
      puResult = 0;
      if ( RtlUIntAdd(4u, v419, &puResult) < 0 || RtlULongLongAdd(v420, puResult, &v734) < 0 )
      {
        goto LABEL_527;
      }
      v417 = (UINT *)v734;
      v418 = uAddend[0] + 1;
    }
    if ( RtlULongLongAdd((ULONGLONG)v417, 4uLL, &v741) < 0 )
    {
      goto LABEL_527;
    }
    v2 = *(_QWORD *)&v744[2] + v744[1];
    if ( (unsigned __int64)v422 + v421 + 4 > v2 )
    {
      goto LABEL_527;
    }
    *v422 = v421;
    memcpy_0((void *)v741, v386, v421);
    v416 = 4;
  }
  else
  {
    puResult = 0;
    if ( RtlUIntAdd(v406, v404, &puResult) < 0 || RtlUIntAdd(v744[1], puResult, &v744[1]) < 0 )
    {
      goto LABEL_527;
    }
  }
  v423 = v744[0] + 1;
  LODWORD(v741) = 0;
  ++v744[0];
  Size = 0LL;
  if ( v384 )
  {
    if ( !v403 )
    {
      goto LABEL_527;
    }
  }
  else if ( v403 )
  {
    goto LABEL_527;
  }
  if ( *(_QWORD *)&v744[2] )
  {
    v425 = *(UINT **)&v744[2];
    v426 = 0;
    v734 = *(_QWORD *)&v744[2];
    while ( v426 < v423 )
    {
      v427 = *v425;
      puResult = 0;
      if ( RtlUIntAdd(4u, v427, &puResult) < 0 || RtlULongLongAdd(v428, puResult, &v734) < 0 )
      {
        goto LABEL_527;
      }
      v425 = (UINT *)v734;
      v426 = v429 + 1;
    }
    if ( RtlULongLongAdd((ULONGLONG)v425, 4uLL, &v741) < 0 )
    {
      goto LABEL_527;
    }
    v2 = *(_QWORD *)&v744[2] + v744[1];
    if ( (unsigned __int64)v430 + v403 + 4 > v2 )
    {
      goto LABEL_527;
    }
    *v430 = v403;
    if ( v384 )
    {
      memcpy_0((void *)v741, v384, v403);
      v424 = 4;
    }
  }
  else
  {
    puResult = 0;
    if ( RtlUIntAdd(v416, v403, &puResult) < 0 || RtlUIntAdd(v744[1], puResult, &v744[1]) < 0 )
    {
      goto LABEL_527;
    }
  }
  v431 = v744[0] + 1;
  LODWORD(v741) = 0;
  ++v744[0];
  Size = 0LL;
  if ( *(_QWORD *)&v744[2] )
  {
    v433 = *(UINT **)&v744[2];
    v434 = 0;
    v734 = *(_QWORD *)&v744[2];
    while ( v434 < v431 )
    {
      v435 = *v433;
      puResult = 0;
      if ( RtlUIntAdd(4u, v435, &puResult) < 0 || RtlULongLongAdd(v436, puResult, &v734) < 0 )
      {
        goto LABEL_527;
      }
      v433 = (UINT *)v734;
      v434 = v437 + 1;
    }
    if ( RtlULongLongAdd((ULONGLONG)v433, 4uLL, &v741) < 0 )
    {
      goto LABEL_527;
    }
    v2 = *(_QWORD *)&v744[2] + v744[1];
    if ( (unsigned __int64)(v438 + 3) > v2 )
    {
      goto LABEL_527;
    }
    v439 = (_QWORD *)v741;
    v440 = v739;
    *v438 = 8;
    *v439 = v440;
  }
  else
  {
    puResult = 0;
    if ( RtlUIntAdd(v424, 8u, &puResult) < 0 || RtlUIntAdd(v744[1], puResult, &v744[1]) < 0 )
    {
      goto LABEL_527;
    }
  }
  ++v744[0];
  puResult = 0;
  if ( RtlUIntAdd(v432, v432, &puResult) >= 0 )
  {
    uAddend[0] = puResult;
    puResult = 0;
    if ( RtlUIntAdd(v2, 8u, &puResult) >= 0 && RtlUIntAdd(v441, puResult, uAddend) >= 0 )
    {
      v745[0] = uAddend[0];
      v724 = 0LL;
      LODWORD(Src) = 0;
      v769 = 0LL;
      v729 = 0LL;
      v723[0] = 0;
      dwBytes = 0LL;
      puResult = 0;
      v733 = 0LL;
      lpMem = 0LL;
      pullResult = __rdtsc();
      v749 = 8;
      v443 = RtlUIntAdd(8u, v744[1], &v749);
      if ( v443 < 0 )
      {
        goto LABEL_592;
      }
      v2 = (v749 + 7) & 0xFFFFFFF8;
      if ( (unsigned int)v2 < v749 )
      {
        goto LABEL_527;
      }
      v749 = (v749 + 7) & 0xFFFFFFF8;
      v444 = v2;
      v445 = GetProcessHeap();
      v446 = HeapAlloc(v445, 8u, v444);
      i2 = (ULONGLONG)v446;
      if ( v446 )
      {
        *v446 = v744[0];
        v739 = (ULONGLONG)v446;
        v447 = RtlULongLongAdd((ULONGLONG)v446, 4uLL, &v739);
        v734 = v449;
        v443 = v447;
        if ( v447 >= 0 )
        {
          v450 = v739;
          *(_DWORD *)v739 = v744[1];
          v451 = RtlULongLongAdd(v450, v448, &v739);
          v734 = v452;
          v443 = v451;
          if ( v451 >= 0 )
          {
            *(_QWORD *)(v749 + v452 - 8) = pullResult;
            memcpy_0((void *)v739, *(const void **)&v744[2], v744[1]);
            v442 = v749;
            v724 = (LPVOID)i2;
            LODWORD(Src) = v749;
LABEL_591:
            v737 = v384;
            v731 = (ULONGLONG)v386;
LABEL_592:
            v454 = v443 | 0x10000000;
            if ( v454 < 0 )
            {
LABEL_673:
              v551 = v724;
              goto LABEL_674;
            }
            v455 = (unsigned __int8 *)v724;
            i2 = 0LL;
            if ( v724 )
            {
              if ( !v442 || (Size = v442 + 8LL, (pullResult = (ULONGLONG)DirectUI::HAlloc((DirectUI *)Size)) == 0) )
              {
                v551 = v724;
                v454 = -805306367;
                goto LABEL_675;
              }
              v456 = 0LL;
              LOBYTE(v727) = 0;
              if ( (_DWORD)Src )
              {
                v457 = 0;
                do
                {
                  v457 ^= v455[v456++];
                }
                while ( v456 < (unsigned int)Src );
                LOBYTE(v727) = v457;
              }
              v458 = pullResult;
              v771 = 0xC81ECB17B1B54A58uLL;
              v459 = -1;
              v770 = pullResult;
              v722 = 0;
              v460 = v455;
              v461 = 0;
              v462 = (unsigned __int8)Src & 7;
              if ( ((unsigned __int8)Src & 7) != 0 )
              {
                v722 = 0;
                v463 = 0;
                v464 = v742;
                do
                {
                  v465 = *v460++;
                  if ( v461 >= 4 )
                  {
                    v466 = (v465 << v464) | v722;
                    v722 = v466;
                  }
                  else
                  {
                    v466 = v722;
                    v463 |= v465 << (v464 - 32);
                  }
                  ++v461;
                  v464 -= 8;
                }
                while ( (int)v461 < v462 );
                v467 = v770;
                v461 = v463 ^ 0xB17A307A;
                v468 = v466 ^ 0x42F6B18D;
                v469 = v463 ^ 0xB17A307A;
                v470 = v466 ^ 0x42F6B18D;
                v471 = 0;
                do
                {
                  v722 = v466;
                  v734 = v467 + 1;
                  if ( v471 >= 4 )
                  {
                    v470 = (v470 << 8) | HIBYTE(v470);
                    v472 = v470;
                  }
                  else
                  {
                    v469 = (v469 << 8) | HIBYTE(v469);
                    v472 = v469;
                  }
                  ++v471;
                  *(_BYTE *)v770 = v472;
                  v467 = v734;
                  v466 = v722;
                  v770 = v734;
                }
                while ( v471 < v462 );
                v3 = v747;
                v458 = v734;
                v724 = v455;
                v731 = (ULONGLONG)v386;
                v737 = v384;
                v770 = v734;
                if ( (unsigned int)v462 > 4 )
                {
                  v459 = v468 >> (8 * (8 - v462)) << (8 * (8 - v462));
                  v458 = v734;
LABEL_613:
                  v473 = v463;
                  goto LABEL_614;
                }
                v459 = 0;
                if ( (unsigned int)v462 >= 4 )
                {
                  goto LABEL_613;
                }
                v473 = v463;
                v461 = v461 >> (8 * (4 - v462)) << (8 * (4 - v462));
                v458 = v770;
              }
              else
              {
                v473 = 0;
              }
LABEL_614:
              v734 = (unsigned __int64)(unsigned int)Src >> 3;
              if ( v734 )
              {
                v474 = v722;
                v475 = (_BYTE *)(v458 + 7);
                v476 = v734;
                v477 = v460 + 2;
                v478 = WORD2(v771);
                LODWORD(v735) = 19032;
                LODWORD(v772) = WORD1(v771);
                do
                {
                  v479 = v477[1] | ((*v477 | ((*(v477 - 1) | (*(v477 - 2) << 8)) << 8)) << 8);
                  v480 = v477[5] | ((v477[4] | ((v477[3] | (v477[2] << 8)) << 8)) << 8);
                  v734 = (ULONGLONG)(v477 + 8);
                  v481 = v480 ^ v459;
                  v482 = v479 ^ HIDWORD(v771) ^ (v481 - 19032) ^ v461;
                  v483 = (__ROR4__(v482, 7) + WORD1(v771) * __ROR4__(v482 ^ HIDWORD(v771), 15)) ^ v481;
                  v484 = (v478 * __ROR4__(v483 - 1313519016, 9) - __ROR4__(v483, 10)) ^ v482;
                  v485 = (__ROR4__(v484, 27) + HIWORD(v771) * __ROR4__(v484 ^ v478, 28)) ^ v483;
                  v486 = (HIDWORD(v771) - (v485 ^ 0xB1B54A58)) ^ v484;
                  v487 = (WORD1(v771) * (v486 - 19032) - (v486 >> 6)) ^ v485;
                  v488 = (19032 * (v478 ^ __ROR4__(v487, 15))) ^ v486;
                  v489 = (v478 * (HIWORD(v771) + __ROR4__(~v488, 3))) ^ v487;
                  v490 = (v489 - 19032 - HIDWORD(v771)) ^ v488;
                  v491 = (v772 * (v490 ^ HIWORD(v771))) ^ __ROR4__(v490, 10) ^ v489;
                  v492 = __ROR4__(v491, 3) ^ (v478 * __ROR4__(v491 ^ 0x4A58, 26)) ^ v490;
                  v493 = (19032 * (__ROR4__(v492, 15) - HIWORD(v771))) ^ v491;
                  v494 = (v493 >> 15) ^ (19032 * ((8 * (v493 - v478)) | ((v493 - v478) >> 29))) ^ (v493 >> 1) ^ (19032 * (v493 ^ HIWORD(v771))) ^ v492;
                  v495 = (WORD1(v771) * (v494 - v478) - (v494 >> 13)) ^ v493;
                  v496 = __ROR4__(v495, 11) ^ (v478 * __ROR4__(-1313519016 - v495, 9)) ^ v494;
                  v497 = (v496 - HIWORD(v771) + 1313519016) ^ v495;
                  v498 = (19032 * (v497 ^ WORD1(v771)) - __ROR4__(v497, 7)) ^ v496;
                  v499 = (WORD1(v771) * __ROR4__(v498 ^ HIWORD(v771), 28) - __ROR4__(v498, 16)) ^ v497;
                  v500 = (__ROR4__(v499, 4) + v478 * __ROR4__(-1313519016 - v499, 10)) ^ v498;
                  v501 = __ROR4__(v500, 9) ^ (HIWORD(v771) * __ROR4__(v500 + 1313519016, 4)) ^ v499;
                  v502 = (19032 * __ROR4__(v501 ^ HIDWORD(v771), 24) - __ROR4__(v501, 30)) ^ v500;
                  v503 = (WORD1(v771) * __ROR4__(HIDWORD(v771) - v502, 11) - __ROR4__(v502, 12)) ^ v501;
                  v504 = (v503 >> 8) ^ (v478 * (WORD1(v771) ^ v503)) ^ v502;
                  v505 = v504 ^ HIDWORD(v771) ^ v503 ^ 0xB1B54A58;
                  v461 = v473 ^ v504;
                  v506 = v474 ^ v505;
                  *(v475 - 4) = v461;
                  *v475 = v506;
                  LODWORD(v735) = v506;
                  v475 += 8;
                  v473 = v479;
                  v474 = v480;
                  *(v475 - 13) = BYTE1(v461);
                  v507 = (v506 >> 8) | (v506 << 24);
                  *(v475 - 9) = BYTE1(v506);
                  v477 = (unsigned __int8 *)v734;
                  *(v475 - 14) = (unsigned __int16)(v461 >> 8) >> 8;
                  *(v475 - 10) = (unsigned __int16)(v506 >> 8) >> 8;
                  *(v475 - 15) = __ROR4__((((v461 >> 8) | (v461 << 24)) >> 8) | (((v461 >> 8) | (v461 << 24)) << 24), 8);
                  v459 = v735;
                  *(v475 - 11) = __ROR4__((v507 >> 8) | (v507 << 24), 8);
                  --v476;
                }
                while ( v476 );
                v3 = v747;
                v384 = v737;
                v1 = 0;
                v386 = (_OWORD *)v731;
              }
              *(_QWORD *)(pullResult + (unsigned int)Src) = (unsigned __int8)v727;
              v508 = GetProcessHeap();
              v509 = HeapAlloc(v508, 8u, 0x30uLL);
              v739 = (ULONGLONG)v509;
              v510 = 0LL;
              if ( v509 )
              {
                v510 = v509;
              }
              v731 = (ULONGLONG)v510;
              v734 = 0LL;
              v511 = v509 == 0LL ? 0xC0000017 : 0;
              if ( v739 )
              {
                v512 = Size;
                *(_DWORD *)v510 = Size;
                v513 = GetProcessHeap();
                v514 = HeapAlloc(v513, 8u, v512);
                if ( !v514 )
                {
                  goto LABEL_623;
                }
                v510[1] = v514;
                memcpy_0(v514, (const void *)pullResult, v512);
                v515 = v724;
                Size = (SIZE_T)v724;
                v510 = (_QWORD *)v731;
                *(_DWORD *)(v731 + 16) = 160;
                v516 = GetProcessHeap();
                v517 = HeapAlloc(v516, 8u, 0xA0uLL);
                if ( v517 )
                {
                  v510[3] = v517;
                  v724 = v515;
                  *v517 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                  v517[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                  v517[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                  v517[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                  v517[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                  v517[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                  v517[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                  v517[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                  v517[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                  v517[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                  *((_DWORD *)v510 + 8) = 8;
                  v524 = GetProcessHeap();
                  v525 = HeapAlloc(v524, 8u, 8uLL);
                  if ( v525 )
                  {
                    v510[5] = v525;
                    v511 = 0;
                    *v525 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                    v522 = (UINT *)v510;
                    goto LABEL_634;
                  }
                  v511 = -1073741801;
                  v724 = (LPVOID)Size;
                }
                else
                {
LABEL_623:
                  v511 = -1073741801;
                }
              }
              if ( v510 )
              {
                Size = v510[1];
                if ( Size )
                {
                  v518 = GetProcessHeap();
                  HeapFree(v518, 0, (LPVOID)Size);
                  v510[1] = 0LL;
                }
                Size = v510[3];
                if ( Size )
                {
                  v519 = GetProcessHeap();
                  HeapFree(v519, 0, (LPVOID)Size);
                  v510[3] = 0LL;
                }
                Size = v510[5];
                if ( Size )
                {
                  v520 = GetProcessHeap();
                  HeapFree(v520, 0, (LPVOID)Size);
                  v510[5] = 0LL;
                }
                v521 = GetProcessHeap();
                HeapFree(v521, 0, v510);
              }
              if ( v511 < 0 )
              {
                v523 = 0LL;
LABEL_642:
                v731 = (ULONGLONG)v386;
                v737 = v384;
                v769 = v523;
                v526 = GetProcessHeap();
                HeapFree(v526, 0, (LPVOID)pullResult);
                v527 = i2;
                if ( i2 )
                {
                  Size = *(_QWORD *)(i2 + 8);
                  if ( Size )
                  {
                    v528 = GetProcessHeap();
                    HeapFree(v528, 0, (LPVOID)Size);
                    v527 = i2;
                    *(_QWORD *)(i2 + 8) = 0LL;
                  }
                  Size = *(_QWORD *)(v527 + 24);
                  if ( Size )
                  {
                    v529 = GetProcessHeap();
                    HeapFree(v529, 0, (LPVOID)Size);
                    v527 = i2;
                    *(_QWORD *)(i2 + 24) = 0LL;
                  }
                  Size = *(_QWORD *)(v527 + 40);
                  if ( Size )
                  {
                    v530 = GetProcessHeap();
                    HeapFree(v530, 0, (LPVOID)Size);
                    *(_QWORD *)(i2 + 40) = 0LL;
                  }
                  v531 = GetProcessHeap();
                  HeapFree(v531, 0, (LPVOID)i2);
                  v532 = v724;
                  v769 = v523;
                  v737 = v384;
                  v731 = (ULONGLONG)v386;
                }
                else
                {
                  v532 = v724;
                }
                v454 = v511 | 0x10000000;
                v771 = (ULONGLONG)v532;
                Size = (SIZE_T)v523;
                if ( v454 < 0 )
                {
                  goto LABEL_673;
                }
                v533 = *v523;
                v757 = 0;
                v722 = 4;
                v535 = RtlUIntAdd(4u, v533, &v722);
                if ( v535 >= 0 )
                {
                  v535 = RtlUIntAdd(v722, v534, &v722);
                  if ( v535 >= 0 )
                  {
                    v535 = RtlUIntAdd(v722, v523[4], &v722);
                    if ( v535 >= 0 )
                    {
                      v535 = RtlUIntAdd(v722, v536, &v722);
                      if ( v535 >= 0 )
                      {
                        v535 = RtlUIntAdd(v722, v523[8], &v722);
                        if ( v535 >= 0 )
                        {
                          v757 = v722;
                          v537 = v722;
                          v538 = GetProcessHeap();
                          v539 = HeapAlloc(v538, 8u, v537);
                          pullResult = (ULONGLONG)v539;
                          if ( !v539 )
                          {
                            v454 = -805306345;
                            goto LABEL_673;
                          }
                          v540 = (const void **)v769;
                          v770 = (ULONGLONG)v539;
                          *v539 = *(_DWORD *)v769;
                          v541 = RtlULongLongAdd((ULONGLONG)v539, 4uLL, &v770);
                          i2 = v2;
                          v535 = v541;
                          if ( v541 < 0 )
                          {
                            goto LABEL_667;
                          }
                          memcpy_0((void *)v770, v540[1], *(unsigned int *)v540);
                          v535 = RtlULongLongAdd(v770, *(unsigned int *)v540, &v770);
                          v2 = pullResult;
                          i2 = pullResult;
                          if ( v535 < 0 )
                          {
                            goto LABEL_667;
                          }
                          v542 = v770;
                          *(_DWORD *)v770 = *((_DWORD *)v540 + 4);
                          v543 = RtlULongLongAdd(v542, 4uLL, &v770);
                          v2 = v544;
                          v535 = v543;
                          i2 = v544;
                          if ( v543 < 0 )
                          {
                            goto LABEL_667;
                          }
                          memcpy_0((void *)v770, v540[3], *((unsigned int *)v540 + 4));
                          v535 = RtlULongLongAdd(v770, *((unsigned int *)v540 + 4), &v770);
                          v2 = pullResult;
                          i2 = pullResult;
                          if ( v535 < 0 )
                          {
                            goto LABEL_667;
                          }
                          v545 = v770;
                          *(_DWORD *)v770 = *((_DWORD *)v540 + 8);
                          v546 = RtlULongLongAdd(v545, 4uLL, &v770);
                          v2 = v547;
                          v535 = v546;
                          i2 = v547;
                          if ( v546 < 0
                            || (memcpy_0((void *)v770, v540[5], *((unsigned int *)v540 + 8)),
                                v535 = RtlULongLongAdd(v770, *((unsigned int *)v540 + 8), &v770),
                                i2 = pullResult,
                                v2 = pullResult,
                                v535 < 0) )
                          {
LABEL_667:
                            if ( v2 )
                            {
                              v548 = GetProcessHeap();
                              HeapFree(v548, 0, (LPVOID)i2);
                            }
                          }
                          else
                          {
                            v723[0] = v757;
                            v729 = (LPVOID)pullResult;
                          }
                        }
                      }
                    }
                  }
                }
                v454 = v535 | 0x10000000;
                if ( v454 < 0 )
                {
                  goto LABEL_673;
                }
                v751 = 8;
                v549 = RtlUIntAdd(8u, v745[0], &v751);
                v454 = v549 | 0x10000000;
                if ( v549 < 0 )
                {
                  goto LABEL_673;
                }
                v2 = (v751 + 7) & 0xFFFFFFF8;
                if ( (unsigned int)v2 < v751 )
                {
                  v454 = -1073741675;
                  goto LABEL_673;
                }
                v581 = (void *)Size;
                v724 = (LPVOID)v771;
                v769 = (LPVOID)Size;
                v755 = (v751 + 7) & 0xFFFFFFF8;
                v729 = v550;
                v454 = RtlUIntAdd(v2, 8u, &v755);
                if ( v454 < 0 )
                {
                  goto LABEL_673;
                }
                v724 = (LPVOID)v771;
                v769 = v581;
                v729 = v582;
                v723[0] = v583;
                if ( !*(_QWORD *)&v744[2] )
                {
                  goto LABEL_716;
                }
                v769 = v581;
                v729 = v582;
                if ( v744[0] <= 1 )
                {
                  goto LABEL_716;
                }
                v584 = *(unsigned int **)&v744[2];
                v585 = 0;
                i2 = *(_QWORD *)&v744[2];
                v737 = v384;
                v731 = (ULONGLONG)v386;
                v724 = (LPVOID)v771;
                while ( !v585 )
                {
                  v586 = *v584;
                  v454 = RtlULongLongAdd((ULONGLONG)v584, 4uLL, &i2);
                  if ( v454 < 0 )
                  {
                    goto LABEL_673;
                  }
                  v454 = RtlULongLongAdd(i2, v586, &i2);
                  if ( v454 < 0 )
                  {
                    goto LABEL_673;
                  }
                  v584 = (unsigned int *)i2;
                  v585 = v587 + 1;
                }
                LODWORD(v735) = *v584;
                v454 = RtlULongLongAdd((ULONGLONG)v584, 4uLL, &i2);
                if ( v454 < 0 )
                {
                  goto LABEL_673;
                }
                v729 = v588;
                if ( !*(_QWORD *)&v744[2] || (v729 = v588, v744[0] <= 2) )
                {
LABEL_716:
                  v454 = -1073741811;
                  goto LABEL_673;
                }
                v589 = *(unsigned int **)&v744[2];
                v590 = 0;
                i2 = *(_QWORD *)&v744[2];
                while ( v590 < 2 )
                {
                  v591 = *v589;
                  v454 = RtlULongLongAdd((ULONGLONG)v589, 4uLL, &i2);
                  if ( v454 < 0 )
                  {
                    goto LABEL_673;
                  }
                  v454 = RtlULongLongAdd(i2, v591, &i2);
                  if ( v454 < 0 )
                  {
                    goto LABEL_673;
                  }
                  v589 = (unsigned int *)i2;
                  v590 = v592 + 1;
                }
                v454 = RtlULongLongAdd((ULONGLONG)v589, 4uLL, &i2);
                if ( v454 < 0 )
                {
                  goto LABEL_673;
                }
                v729 = v593;
                v722 = 4;
                v454 = RtlUIntAdd(4u, v755, &v722);
                if ( v454 < 0 )
                {
                  goto LABEL_673;
                }
                v454 = RtlUIntAdd(v722, 4u, &v722);
                if ( v454 < 0 )
                {
                  goto LABEL_673;
                }
                v454 = RtlUIntAdd(v722, v735, &v722);
                if ( v454 < 0 )
                {
                  goto LABEL_673;
                }
                v454 = RtlUIntAdd(v722, 4u, &v722);
                if ( v454 < 0 )
                {
                  goto LABEL_673;
                }
                v454 = RtlUIntAdd(v722, v594, &v722);
                if ( v454 < 0 )
                {
                  goto LABEL_673;
                }
                v729 = v595;
                if ( v722 > 0x400000 )
                {
                  v454 = -2147418113;
                  goto LABEL_673;
                }
                puResult = v722;
                v596 = v722;
                v597 = GetProcessHeap();
                v598 = (signed __int64)HeapAlloc(v597, 8u, v596);
                v599 = 0LL;
                if ( v598 )
                {
                  v599 = v598;
                }
                v2 = -v598;
                dwBytes = v599;
                v454 = v598 != 0 ? 0x10000000 : -805306345;
                if ( !v598 )
                {
                  goto LABEL_673;
                }
                hModule = 0LL;
                v765 = 0LL;
                v766 = 0LL;
                if ( !v729 || !v599 )
                {
                  v454 = -2147024809;
                  goto LABEL_673;
                }
                LODWORD(v766) = v723[0];
                *(_QWORD *)((char *)&v766 + 4) = puResult;
                *(_QWORD *)&v765 = v729;
                *((_QWORD *)&v765 + 1) = v599;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v601 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v602 = v601(134LL, &v765);
                  v454 = v602 | 0x10000000;
                  if ( v602 >= 0 )
                  {
                    v603 = DWORD1(v766);
                    goto LABEL_760;
                  }
                }
                else
                {
                  v600 = GetLastError();
                  v454 = v600;
                  if ( v600 > 0 )
                  {
                    v454 = (unsigned __int16)v600 | 0x80070000;
                  }
                  if ( v454 >= 0 )
                  {
                    v454 = -2147467259;
                  }
                }
                if ( v454 == -805306333 )
                {
                  v454 = -2147024774;
                  goto LABEL_673;
                }
                if ( v454 < 0 )
                {
                  goto LABEL_673;
                }
                v603 = puResult;
LABEL_760:
                v770 = dwBytes;
                v723[0] = 0;
                if ( v603 < 4 )
                {
LABEL_761:
                  v454 = -805306306;
                  goto LABEL_673;
                }
                v604 = *(unsigned int *)dwBytes;
                LODWORD(v735) = *(_DWORD *)dwBytes;
                v605 = RtlULongLongAdd(dwBytes, 4uLL, &v770);
                if ( v605 < 0 )
                {
                  goto LABEL_819;
                }
                v605 = RtlUIntAdd(0, 4u, v723);
                if ( v605 < 0 )
                {
                  goto LABEL_819;
                }
                if ( v606 - v723[0] < (unsigned int)v604 )
                {
                  goto LABEL_761;
                }
                pullResult = v770;
                v734 = v604;
                v605 = RtlULongLongAdd(v770, (unsigned int)v604, &v770);
                if ( v605 < 0 )
                {
                  goto LABEL_819;
                }
                v605 = RtlUIntAdd(v723[0], v604, v723);
                if ( v605 < 0 )
                {
                  goto LABEL_819;
                }
                if ( v607 - v723[0] < 4 )
                {
                  goto LABEL_761;
                }
                LODWORD(v772) = *(_DWORD *)v770;
                v605 = RtlULongLongAdd(v770, 4uLL, &v770);
                if ( v605 < 0 )
                {
                  goto LABEL_819;
                }
                v605 = RtlUIntAdd(v723[0], 4u, v723);
                if ( v605 < 0 )
                {
                  goto LABEL_819;
                }
                if ( v608 - v723[0] < (unsigned int)v609 )
                {
                  goto LABEL_761;
                }
                i2 = v770;
                v739 = v609;
                v605 = RtlULongLongAdd(v770, (unsigned int)v609, &v770);
                if ( v605 < 0 )
                {
                  goto LABEL_819;
                }
                v605 = RtlUIntAdd(v723[0], v610, v723);
                if ( v605 < 0 )
                {
                  goto LABEL_819;
                }
                if ( v611 - v723[0] < 4 )
                {
                  goto LABEL_761;
                }
                puResult = *(_DWORD *)v770;
                v605 = RtlULongLongAdd(v770, 4uLL, &v770);
                if ( v605 < 0 )
                {
                  goto LABEL_819;
                }
                v605 = RtlUIntAdd(v723[0], 4u, v723);
                if ( v605 < 0 )
                {
                  goto LABEL_819;
                }
                v2 = v723[0];
                if ( v612 - v723[0] < v613 )
                {
                  goto LABEL_761;
                }
                v605 = RtlUIntAdd(v723[0], v613, v723);
                if ( v605 < 0 )
                {
                  goto LABEL_819;
                }
                if ( v614 != v723[0] )
                {
                  goto LABEL_761;
                }
                v2 = (unsigned int)(v604 + v615 + v616) + 12LL;
                if ( v2 != v614 )
                {
                  goto LABEL_761;
                }
                v617 = GetProcessHeap();
                v618 = HeapAlloc(v617, 8u, 0x30uLL);
                v733 = v618;
                v619 = 0LL;
                if ( v618 )
                {
                  v619 = v618;
                }
                v771 = (ULONGLONG)v619;
                v2 = 0LL;
                if ( !v618 )
                {
                  v2 = 0LL;
                }
                Size = 0LL;
                v605 = v618 == 0LL ? 0xC0000017 : 0;
                if ( !v733 )
                {
                  goto LABEL_788;
                }
                if ( pullResult )
                {
                  *(_DWORD *)v619 = v735;
                  v620 = GetProcessHeap();
                  v621 = HeapAlloc(v620, 8u, v734);
                  if ( !v621 )
                  {
                    v605 = STATUS_NO_MEMORY;
LABEL_788:
                    if ( v619 )
                    {
                      Size = v619[1];
                      if ( Size )
                      {
                        v622 = GetProcessHeap();
                        HeapFree(v622, 0, (LPVOID)Size);
                        v619[1] = 0LL;
                      }
                      Size = v619[3];
                      if ( Size )
                      {
                        v623 = GetProcessHeap();
                        HeapFree(v623, 0, (LPVOID)Size);
                        v619[3] = 0LL;
                      }
                      Size = v619[5];
                      if ( Size )
                      {
                        v624 = GetProcessHeap();
                        HeapFree(v624, 0, (LPVOID)Size);
                        v619[5] = 0LL;
                      }
                      v625 = GetProcessHeap();
                      HeapFree(v625, 0, v619);
                    }
                    v626 = 0LL;
                    goto LABEL_797;
                  }
                  v619[1] = v621;
                  v605 = 0;
                  memcpy_0(v621, (const void *)pullResult, v734);
                  v628 = v769;
                  v737 = v384;
                  v731 = (ULONGLONG)v386;
                }
                else
                {
                  *(_DWORD *)v619 = 0;
                  v619[1] = 0LL;
                  v628 = v769;
                }
                v629 = v771;
                if ( i2 )
                {
                  *(_DWORD *)(v771 + 16) = v772;
                  v630 = GetProcessHeap();
                  v2 = (unsigned __int64)HeapAlloc(v630, 8u, v739);
                  if ( !v2 )
                  {
LABEL_807:
                    v619 = (_QWORD *)v771;
                    v605 = STATUS_NO_MEMORY;
                    goto LABEL_788;
                  }
                  *(_QWORD *)(v771 + 24) = v2;
                  v605 = 0;
                  memcpy_0((void *)v2, (const void *)i2, v739);
                  v629 = v771;
                  v769 = v628;
                  v737 = v384;
                  v731 = (ULONGLONG)v386;
                }
                else
                {
                  *(_DWORD *)(v771 + 16) = 0;
                  *(_QWORD *)(v629 + 24) = 0LL;
                }
                if ( v770 )
                {
                  v631 = puResult;
                  *(_DWORD *)(v629 + 32) = puResult;
                  v632 = v631;
                  Size = v631;
                  v633 = GetProcessHeap();
                  v2 = (unsigned __int64)HeapAlloc(v633, 8u, v632);
                  if ( !v2 )
                  {
                    goto LABEL_807;
                  }
                  *(_QWORD *)(v771 + 40) = v2;
                  v605 = 0;
                  memcpy_0((void *)v2, (const void *)v770, Size);
                  v629 = v771;
                  v769 = v628;
                  v737 = v384;
                  v731 = (ULONGLONG)v386;
                }
                else
                {
                  *(_DWORD *)(v629 + 32) = 0;
                  *(_QWORD *)(v629 + 40) = 0LL;
                }
                v626 = (SIZE_T *)v629;
LABEL_797:
                if ( v605 >= 0 )
                {
                  v627 = v626;
                  v733 = v626;
                  goto LABEL_820;
                }
                v733 = 0LL;
                v627 = 0LL;
                if ( !v626 )
                {
LABEL_820:
                  v454 = v605 | 0x10000000;
                  if ( v454 < 0 )
                  {
                    goto LABEL_673;
                  }
                  if ( !v627 || (v638 = (unsigned __int8 *)v627[1], (i2 = (ULONGLONG)v638) == 0) || !*(_DWORD *)v627 )
                  {
                    v454 = -805306355;
                    goto LABEL_673;
                  }
                  v771 = *(unsigned int *)v627 - 8LL;
                  v639 = v771;
                  v640 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)v771);
                  pullResult = v640;
                  v642 = (DirectUI *)v640;
                  if ( !v640 )
                  {
LABEL_848:
                    v454 = -805306367;
                    lpMem = 0LL;
                    goto LABEL_673;
                  }
                  v643 = v639;
                  v770 = 0x7F1137FAB69605ELL;
                  v739 = (ULONGLONG)v638;
                  LOBYTE(v641) = 0;
                  LOBYTE(v727) = 0;
                  v644 = 0;
                  Size = v640;
                  v645 = v643 & 7;
                  if ( v645 )
                  {
                    v746 = 0;
                    v646 = v769;
                    v647 = v724;
                    v648 = v733;
                    do
                    {
                      v649 = *v638++;
                      LODWORD(Src) = v649;
                      if ( v1 >= 4 )
                      {
                        LODWORD(Src) = (_DWORD)Src << v742;
                        v650 = (unsigned int)Src | v746;
                        v746 |= (unsigned int)Src;
                      }
                      else
                      {
                        LODWORD(Src) = (_DWORD)Src << (v742 - 32);
                        v644 |= (unsigned int)Src;
                        v650 = v746;
                      }
                      v742 -= 8;
                      ++v1;
                    }
                    while ( (int)v1 < v645 );
                    v739 = (ULONGLONG)v638;
                    v651 = (ULONGLONG)v638;
                    v722 = v644;
                    v652 = v644 ^ 0x92F65A5;
                    v653 = v644;
                    v641 = (void *)(v650 ^ 0x699A899C);
                    LODWORD(v735) = (_DWORD)v641;
                    v654 = v644 ^ 0x92F65A5;
                    v655 = 0;
                    v656 = (_BYTE *)Size;
                    v657 = (unsigned int)v641;
                    puResult = 0;
                    do
                    {
                      v769 = v646;
                      v734 = (ULONGLONG)(v656 + 1);
                      if ( v655 >= 4 )
                      {
                        v641 = (void *)(((_DWORD)v641 << 8) | ((unsigned int)v641 >> 24));
                        v658 = (char)v641;
                      }
                      else
                      {
                        v654 = (v654 << 8) | HIBYTE(v654);
                        v658 = v654;
                      }
                      *v656 = v658;
                      v656 = (_BYTE *)v734;
                      v655 = puResult + 1;
                      v646 = v769;
                      puResult = v655;
                    }
                    while ( v655 < v645 );
                    LOBYTE(v641) = v727;
                    v640 = v734;
                    v3 = v747;
                    LOBYTE(v1) = 0;
                    v722 = v653;
                    v642 = (DirectUI *)pullResult;
                    v739 = v651;
                    v733 = v648;
                    v724 = v647;
                    v731 = (ULONGLONG)v386;
                    v737 = v384;
                    if ( (unsigned int)v645 <= 4 )
                    {
                      v644 = 0;
                      if ( (unsigned int)v645 < 4 )
                      {
                        v652 = v652 >> (8 * (4 - v645)) << (8 * (4 - v645));
                      }
                    }
                    else
                    {
                      v644 = v657 >> (8 * (8 - v645)) << (8 * (8 - v645));
                    }
                    v659 = v722;
                  }
                  else
                  {
                    v659 = 0;
                    v652 = 0;
                  }
                  Size = v771 >> 3;
                  if ( v771 >> 3 )
                  {
                    v641 = (void *)HIDWORD(v770);
                    v660 = (_BYTE *)(v640 + 7);
                    v661 = Size;
                    puResult = WORD2(v770);
                    LODWORD(v772) = WORD1(v770);
                    LODWORD(Src) = 24670;
                    v662 = (unsigned __int8 *)(v739 + 2);
                    v663 = HIDWORD(v770) ^ 0xAB69605E;
                    do
                    {
                      v664 = *(v662 - 1) | (*(v662 - 2) << 8);
                      v665 = v662[2] << 8;
                      v666 = *v662;
                      v662 += 8;
                      v667 = *(v662 - 7) | ((v666 | (v664 << 8)) << 8);
                      v668 = v667 ^ v652;
                      v669 = *(v662 - 3) | ((*(v662 - 4) | ((*(v662 - 5) | v665) << 8)) << 8);
                      v670 = v668 ^ v669 ^ v644 ^ (unsigned int)v641 ^ 0xAB69605E;
                      v671 = (__ROR4__(v670, 22) + puResult * __ROR4__(v670 + 1419157410, 27)) ^ v668;
                      v672 = (WORD1(v770) * __ROR4__((_DWORD)v641 + v671, 9) - __ROR4__(v671, 30)) ^ v670;
                      v673 = ((_DWORD)Src * (v672 - puResult) - (v672 >> 13)) ^ v671;
                      v674 = (HIWORD(v770) * __ROR4__(WORD1(v770) ^ v673, 26) - __ROR4__(v673, 30)) ^ v672;
                      v675 = ((_DWORD)v641 - (v674 ^ 0xAB69605E)) ^ v673;
                      v676 = (v772 * (puResult ^ v675)) ^ __ROR4__(v675, 6) ^ v674;
                      v677 = (__ROR4__(v676, 30) + (_DWORD)Src * __ROR4__((_DWORD)v641 + v676, 15)) ^ v675;
                      v678 = (HIWORD(v770) * __ROR4__(v677 + 1419157410, 14) - __ROR4__(v677, 24)) ^ v676;
                      v679 = __ROR4__(v678, 10) ^ (puResult * __ROR4__(v678 ^ 0xAB69605E, 12)) ^ v677;
                      v680 = (v679 >> 10) ^ (WORD1(v770) * (HIWORD(v770) ^ v679)) ^ v678;
                      v681 = (HIWORD(v770) * ((_DWORD)Src + __ROR4__(~v680, 5))) ^ v679;
                      v682 = v680 ^ (v681 - HIWORD(v770)) ^ 0xAB69605E;
                      v683 = ((v682 >> 2) + puResult * __ROR4__(v682 ^ HIWORD(v770), 30)) ^ v681;
                      v684 = (__ROR4__(v683, 25) + WORD1(v770) * __ROR4__(v683 - (_DWORD)v641, 6)) ^ v682;
                      v685 = ((_DWORD)Src * (v684 ^ puResult) + __ROR4__(v684, 9)) ^ v683;
                      v686 = (__ROR4__(v685, 25) + HIWORD(v770) * __ROR4__(v685 ^ WORD1(v770), 27)) ^ v684;
                      v687 = v686 ^ v663 ^ v685;
                      v688 = (puResult * (__ROR4__(v687, 3) - WORD1(v770))) ^ v686;
                      v689 = ((_DWORD)Src * __ROR4__(v688 - (_DWORD)v641, 1) - __ROR4__(v688, 6)) ^ v687;
                      v690 = (__ROR4__(v689, 18) + HIWORD(v770) * __ROR4__(v689 - 1419157410, 29)) ^ v688;
                      v691 = (puResult * __ROR4__(v690 - 1419157410, 17) - __ROR4__(v690, 14)) ^ v689;
                      v692 = (v691 >> 3) ^ (WORD1(v770) * ((unsigned int)Src ^ v691)) ^ v690;
                      v693 = v692 ^ (unsigned int)v641;
                      v694 = v692;
                      v644 = v746 ^ v692;
                      v746 = v669;
                      v652 = v659 ^ __ROR4__(v694, 30) ^ ((_DWORD)Src * __ROR4__(v693, 28)) ^ v691;
                      *(v660 - 4) = v652;
                      *v660 = v644;
                      v660 += 8;
                      *(v660 - 13) = BYTE1(v652);
                      *(v660 - 9) = BYTE1(v644);
                      *(v660 - 14) = (unsigned __int16)(v652 >> 8) >> 8;
                      *(v660 - 10) = (unsigned __int16)(v644 >> 8) >> 8;
                      *(v660 - 15) = __ROR4__(
                                       (((v652 >> 8) | (v652 << 24)) >> 8) | (((v652 >> 8) | (v652 << 24)) << 24),
                                       8);
                      v659 = v667;
                      *(v660 - 11) = __ROR4__(
                                       (((v644 >> 8) | (v644 << 24)) >> 8) | (((v644 >> 8) | (v644 << 24)) << 24),
                                       8);
                      --v661;
                    }
                    while ( v661 );
                    LOBYTE(v641) = v727;
                    LOBYTE(v1) = 0;
                    v3 = v747;
                    v384 = v737;
                    v386 = (_OWORD *)v731;
                    v642 = (DirectUI *)pullResult;
                  }
                  for ( i1 = 0LL; i1 < v771; ++i1 )
                  {
                    LOBYTE(v641) = *((_BYTE *)v642 + i1) ^ (unsigned __int8)v641;
                  }
                  v696 = v769;
                  v731 = (ULONGLONG)v729;
                  v697 = v733;
                  v2 = i2;
                  v770 = (ULONGLONG)v724;
                  if ( (unsigned __int8)v641 != *(_QWORD *)(v771 + i2) )
                  {
                    DirectUI::HFree(v642, v641);
                    goto LABEL_848;
                  }
                  v742 = 0;
                  i2 = (ULONGLONG)v642;
                  if ( (unsigned int)v771 >= 4 )
                  {
                    LODWORD(v735) = *(_DWORD *)v642;
                    v698 = RtlULongLongAdd((ULONGLONG)v642, 4uLL, &i2);
                    v551 = (void *)v770;
                    v699 = v698;
                    v729 = (LPVOID)v731;
                    lpMem = v700;
                    v733 = v701;
                    v769 = v702;
                    if ( v698 < 0 )
                    {
                      goto LABEL_890;
                    }
                    v699 = RtlUIntAdd(0, 4u, &v742);
                    v729 = (LPVOID)v731;
                    v2 = (unsigned __int64)v386;
                    lpMem = v642;
                    v733 = v697;
                    v769 = v696;
                    if ( v699 < 0 )
                    {
                      goto LABEL_890;
                    }
                    if ( (unsigned int)v771 - v742 < 4 )
                    {
                      v729 = (LPVOID)v731;
LABEL_888:
                      v769 = v696;
                      v733 = v697;
                      lpMem = v642;
LABEL_889:
                      v699 = STATUS_DATA_ERROR;
                      goto LABEL_890;
                    }
                    puResult = *(_DWORD *)i2;
                    v699 = RtlULongLongAdd(i2, 4uLL, &i2);
                    lpMem = v703;
                    v729 = (LPVOID)v731;
                    v733 = v704;
                    v769 = v705;
                    if ( v699 < 0 )
                    {
                      goto LABEL_890;
                    }
                    v699 = RtlUIntAdd(v742, 4u, &v742);
                    lpMem = v642;
                    v2 = (unsigned __int64)v386;
                    v729 = (LPVOID)v731;
                    v733 = v697;
                    v769 = v696;
                    if ( v699 < 0 )
                    {
                      goto LABEL_890;
                    }
                    if ( (unsigned int)v771 - v742 < puResult )
                    {
LABEL_887:
                      v729 = (LPVOID)v731;
                      goto LABEL_888;
                    }
                    v706 = RtlUIntAdd(v742, puResult, &v742);
                    v551 = (void *)v770;
                    v699 = v706;
                    v729 = (LPVOID)v731;
                    lpMem = v642;
                    v733 = v697;
                    v769 = v696;
                    if ( v706 < 0 )
                    {
                      goto LABEL_890;
                    }
                    v2 = puResult + i2;
                    pullResult = puResult;
                    if ( (unsigned __int64)v642 + (unsigned int)v771 >= v2 )
                    {
                      v2 = i2;
                      if ( (unsigned __int64)v642 + (unsigned int)v771 - (unsigned __int64)puResult - i2 < 8 )
                      {
                        v699 = 0;
                        v551 = (void *)v770;
                        v729 = (LPVOID)v731;
                        v737 = 0LL;
                        v734 = 0LL;
                        v739 = 0LL;
                        v771 = 0LL;
                        uAddend[0] = 0;
                        lpMem = v642;
                        v733 = v697;
                        v769 = v696;
                        if ( !i2 )
                        {
                          goto LABEL_875;
                        }
                        Size = i2;
                        v699 = RtlULongLongAdd(i2, pullResult, &v734);
                        lpMem = v708;
                        v2 = (unsigned __int64)v386;
                        v729 = (LPVOID)v731;
                        v733 = v707;
                        v769 = v709;
                        if ( v699 >= 0 )
                        {
                          lpMem = v708;
                          v710 = v734;
                          v733 = v707;
                          v711 = Size;
                          v769 = v709;
                          v712 = 4LL;
                          v729 = (LPVOID)v731;
                          while ( v711 < v710 )
                          {
                            v699 = RtlULongLongAdd(v711, v712, &v739);
                            if ( v699 < 0 )
                            {
                              goto LABEL_883;
                            }
                            if ( v739 > v714 )
                            {
                              goto LABEL_873;
                            }
                            v716 = *v713;
                            LODWORD(Src) = 0;
                            v699 = RtlUIntAdd(v715, v716, (UINT *)&Src);
                            if ( v699 < 0 )
                            {
                              goto LABEL_890;
                            }
                            v699 = RtlULongLongAdd(v717, (unsigned int)Src, &v771);
                            if ( v699 < 0 )
                            {
                              goto LABEL_883;
                            }
                            v711 = v771;
                            if ( v771 > v710 )
                            {
                              goto LABEL_873;
                            }
                            ++uAddend[0];
                          }
                          if ( v711 != v710 )
                          {
LABEL_873:
                            v699 = STATUS_INVALID_PARAMETER;
                            goto LABEL_890;
                          }
LABEL_875:
                          if ( puResult )
                          {
                            v718 = GetProcessHeap();
                            v719 = pullResult;
                            v737 = HeapAlloc(v718, 8u, pullResult);
                            v2 = (unsigned __int64)v737;
                            if ( !v737 )
                            {
                              v699 = STATUS_NO_MEMORY;
                              goto LABEL_883;
                            }
                            v699 = 0;
                          }
                          else
                          {
                            v719 = pullResult;
                            v2 = 0LL;
                          }
                          if ( i2 )
                          {
                            memcpy_0((void *)v2, (const void *)i2, v719);
                          }
                          v761[1] = (ULONGLONG)v737;
                          v761[0] = __PAIR64__(puResult, uAddend[0]);
LABEL_883:
                          if ( v699 < 0 || (_DWORD)v735 == LODWORD(v761[0]) )
                          {
                            goto LABEL_890;
                          }
                          goto LABEL_889;
                        }
LABEL_890:
                        v454 = v699 | 0x10000000;
LABEL_674:
                        if ( !v551 )
                        {
LABEL_676:
                          v553 = v769;
                          if ( v769 )
                          {
                            v554 = (void *)*((_QWORD *)v769 + 1);
                            if ( v554 )
                            {
                              v555 = GetProcessHeap();
                              HeapFree(v555, 0, v554);
                              v553[1] = 0LL;
                            }
                            v556 = (void *)v553[3];
                            if ( v556 )
                            {
                              v557 = GetProcessHeap();
                              HeapFree(v557, 0, v556);
                              v553[3] = 0LL;
                            }
                            v558 = (void *)v553[5];
                            if ( v558 )
                            {
                              v559 = GetProcessHeap();
                              HeapFree(v559, 0, v558);
                              v553[5] = 0LL;
                            }
                            v560 = GetProcessHeap();
                            HeapFree(v560, 0, v553);
                          }
                          v561 = v729;
                          if ( v729 )
                          {
                            v562 = GetProcessHeap();
                            HeapFree(v562, 0, v561);
                          }
                          v563 = (void *)dwBytes;
                          if ( dwBytes )
                          {
                            v564 = GetProcessHeap();
                            HeapFree(v564, 0, v563);
                          }
                          v565 = v733;
                          if ( v733 )
                          {
                            v566 = (void *)*((_QWORD *)v733 + 1);
                            if ( v566 )
                            {
                              v567 = GetProcessHeap();
                              HeapFree(v567, 0, v566);
                              v565[1] = 0LL;
                            }
                            v568 = (void *)v565[3];
                            if ( v568 )
                            {
                              v569 = GetProcessHeap();
                              HeapFree(v569, 0, v568);
                              v565[3] = 0LL;
                            }
                            v570 = (void *)v565[5];
                            if ( v570 )
                            {
                              v571 = GetProcessHeap();
                              HeapFree(v571, 0, v570);
                              v565[5] = 0LL;
                            }
                            v572 = GetProcessHeap();
                            HeapFree(v572, 0, v565);
                          }
                          v573 = lpMem;
                          if ( lpMem )
                          {
                            v574 = GetProcessHeap();
                            HeapFree(v574, 0, v573);
                          }
                          if ( v454 >= 0 )
                          {
                            if ( LODWORD(v761[0]) )
                            {
                              v575 = (_DWORD *)v761[1];
                              if ( v761[1] )
                              {
                                v734 = v761[1];
                                if ( RtlULongLongAdd(v761[1], 4uLL, &v734) >= 0 )
                                {
                                  v578 = (int *)v734;
                                  if ( !*v575 )
                                  {
                                    v578 = 0LL;
                                  }
                                  if ( *v575 == (_DWORD)v577 && *v578 >= 0 && v575 && v576 > 1 )
                                  {
                                    for ( i2 = (ULONGLONG)v575; ; v575 = (_DWORD *)i2 )
                                    {
                                      v579 = RtlULongLongAdd((ULONGLONG)v575, v577, &i2);
                                      if ( v580 || v579 < 0 || RtlULongLongAdd(i2, (unsigned int)*v575, &i2) < 0 )
                                      {
                                        break;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          goto LABEL_527;
                        }
LABEL_675:
                        v552 = GetProcessHeap();
                        HeapFree(v552, 0, v551);
                        goto LABEL_676;
                      }
                    }
                  }
                  v551 = (void *)v770;
                  goto LABEL_887;
                }
                Size = v626[1];
                if ( Size )
                {
                  v634 = GetProcessHeap();
                  HeapFree(v634, 0, (LPVOID)Size);
                  v626[1] = 0LL;
                }
                Size = v626[3];
                if ( Size )
                {
                  v635 = GetProcessHeap();
                  HeapFree(v635, 0, (LPVOID)Size);
                  v626[3] = 0LL;
                }
                Size = v626[5];
                if ( Size )
                {
                  v636 = GetProcessHeap();
                  HeapFree(v636, 0, (LPVOID)Size);
                  v626[5] = 0LL;
                }
                v637 = GetProcessHeap();
                HeapFree(v637, 0, v626);
                v733 = 0LL;
LABEL_819:
                v627 = 0LL;
                goto LABEL_820;
              }
              v522 = 0LL;
LABEL_634:
              v523 = v522;
              i2 = 0LL;
              goto LABEL_642;
            }
            goto LABEL_527;
          }
        }
        v453 = GetProcessHeap();
        HeapFree(v453, 0, (LPVOID)v734);
      }
      else
      {
        v443 = STATUS_NO_MEMORY;
      }
      v442 = 0;
      goto LABEL_591;
    }
  }
LABEL_527:
  *(_QWORD *)v744 = 0LL;
  v409 = *(void **)&v744[2];
  if ( *(_QWORD *)&v744[2] )
  {
    v410 = GetProcessHeap();
    HeapFree(v410, 0, v409);
    *(_QWORD *)&v744[2] = 0LL;
  }
  v761[0] = 0LL;
  v411 = (void *)v761[1];
  if ( v761[1] )
  {
    v412 = GetProcessHeap();
    HeapFree(v412, 0, v411);
    v761[1] = 0LL;
  }
  if ( v386 )
  {
    v413 = GetProcessHeap();
    HeapFree(v413, 0, v386);
  }
  if ( v384 )
  {
    v414 = GetProcessHeap();
    HeapFree(v414, 0, v384);
  }
LABEL_535:
  if ( v753 == 4 )
  {
    v415 = *v3;
LABEL_898:
    LocalFree(v3);
    goto LABEL_899;
  }
LABEL_897:
  v415 = v754;
  if ( v3 )
  {
    goto LABEL_898;
  }
LABEL_899:
  if ( v415 || CreativeFramework::Policy::IsAnyMicrosoftDomainAccount((CreativeFramework::Policy *)v2) )
  {
    LOBYTE(v1) = 1;
  }
  return v1;
}
