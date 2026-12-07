/*
 * XREFs of ?s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ
 * Callers:
 *     _lambda_08f6fd65b52a42fdc259b6039ef35871_::operator()
 *     wil::details::ScopeExitFn__lambda_85a70f008e6f015eb37bc5e4268522b3___::_ScopeExitFn__lambda_85a70f008e6f015eb37bc5e4268522b3___
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringLengthWorkerW
 */

bool OOBEExperienceManager::s_IsWindowsAutopilotApplicableSku(void)
{
  int *v0; // rdi
  int v1; // esi
  void *v2; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v4; // rax
  void *v5; // r15
  unsigned int *v6; // r11
  HANDLE v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // r8
  int v10; // r14d
  void *v11; // r13
  HANDLE v12; // rax
  void *v13; // r13
  HANDLE v14; // rax
  HANDLE v15; // rax
  HANDLE v16; // rax
  void *v17; // r15
  HANDLE v18; // rax
  _OWORD *v19; // r12
  HANDLE v20; // rax
  _QWORD *v21; // rax
  UINT v22; // r11d
  NTSTATUS v23; // eax
  UINT v24; // r11d
  int v25; // r10d
  NTSTATUS v26; // eax
  UINT v27; // r11d
  int v28; // r10d
  NTSTATUS v29; // eax
  int v30; // r10d
  UINT v31; // r14d
  HANDLE v32; // rax
  LPVOID v33; // rax
  UINT v34; // eax
  UINT v35; // r8d
  UINT v36; // eax
  unsigned int v37; // edx
  unsigned int v38; // eax
  int v39; // r8d
  unsigned int v40; // r14d
  HANDLE v41; // rax
  _DWORD *v42; // rax
  UINT v43; // r9d
  UINT v44; // r10d
  unsigned int v45; // r8d
  unsigned int v46; // ecx
  UINT *v47; // rdx
  unsigned int i; // ecx
  unsigned int v49; // eax
  UINT *v50; // rdx
  unsigned int j; // r8d
  unsigned int v52; // eax
  unsigned int v53; // r9d
  ULONGLONG *v54; // rdx
  UINT *v55; // r10
  UINT v56; // edx
  unsigned __int64 v57; // r10
  int v58; // r11d
  ULONGLONG v59; // rax
  UINT *v60; // r9
  UINT v61; // edx
  ULONGLONG v62; // r9
  int v63; // r11d
  NTSTATUS v64; // eax
  _DWORD *v65; // r9
  __int64 v66; // r10
  void *v67; // rcx
  UINT *v68; // r9
  unsigned int k; // r10d
  UINT v70; // edx
  unsigned __int64 v71; // r9
  int v72; // r10d
  unsigned int v73; // r10d
  UINT *v74; // r9
  UINT v75; // edx
  unsigned __int64 v76; // r9
  int v77; // r11d
  UINT v78; // ecx
  UINT v79; // r9d
  UINT v80; // ecx
  UINT v81; // r10d
  NTSTATUS v82; // eax
  UINT v83; // ecx
  UINT v84; // r9d
  UINT v85; // r13d
  UINT v86; // ecx
  UINT v87; // r10d
  UINT v88; // ecx
  UINT v89; // r9d
  UINT v90; // r10d
  ULONGLONG v91; // r13
  UINT v92; // r9d
  NTSTATUS v93; // r14d
  UINT v94; // eax
  UINT v95; // r14d
  HANDLE v96; // rax
  _DWORD *v97; // rax
  NTSTATUS v98; // eax
  unsigned int v99; // r10d
  ULONGLONG v100; // r9
  ULONGLONG v101; // rcx
  NTSTATUS v102; // eax
  ULONGLONG v103; // r9
  HANDLE v104; // rax
  unsigned __int8 *v105; // r14
  unsigned __int64 v106; // rcx
  char v107; // al
  unsigned int v108; // ecx
  UINT v109; // r8d
  ULONGLONG v110; // rax
  unsigned __int8 *v111; // r9
  unsigned int v112; // edx
  int v113; // r10d
  UINT v114; // r8d
  UINT v115; // eax
  char v116; // r13
  int v117; // edx
  UINT v118; // ecx
  signed int v119; // edx
  unsigned int v120; // r8d
  unsigned int v121; // ebx
  UINT v122; // esi
  unsigned int v123; // edi
  char v124; // cl
  size_t v125; // r14
  int v126; // r12d
  UINT v127; // esi
  UINT v128; // edi
  ULONGLONG v129; // r13
  unsigned int v130; // r14d
  unsigned __int8 *v131; // rcx
  int v132; // r10d
  int v133; // r9d
  int v134; // r8d
  int v135; // edx
  int v136; // r8d
  int v137; // edx
  int v138; // r8d
  unsigned int v139; // edx
  int v140; // r8d
  int v141; // edx
  int v142; // r8d
  int v143; // edx
  int v144; // r8d
  int v145; // edx
  unsigned int v146; // r8d
  unsigned int v147; // edx
  int v148; // r8d
  int v149; // edx
  int v150; // r8d
  UINT v151; // edx
  int v152; // r8d
  int v153; // edx
  int v154; // r8d
  int v155; // edx
  unsigned int v156; // r8d
  int v157; // edx
  unsigned int v158; // r8d
  _BYTE *v159; // rdi
  int v160; // ecx
  unsigned int v161; // eax
  unsigned int v162; // ecx
  unsigned int v163; // edx
  int v164; // r8d
  int v165; // eax
  HANDLE v166; // rax
  LPVOID v167; // rcx
  ULONGLONG v168; // rax
  signed int v169; // r14d
  ULONGLONG v170; // r14
  HANDLE v171; // rax
  void *v172; // rax
  HANDLE v173; // rax
  LPVOID v174; // rax
  ULONGLONG v175; // rax
  HANDLE v176; // rax
  HANDLE v177; // rax
  HANDLE v178; // rax
  HANDLE v179; // rax
  ULONGLONG v180; // rax
  HANDLE v181; // rax
  ULONGLONG v182; // rax
  HANDLE v183; // rax
  HANDLE v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  LPVOID v187; // r9
  _OWORD *v188; // rcx
  HANDLE v189; // rax
  LPVOID v190; // rax
  ULONGLONG v191; // rdx
  UINT v192; // edx
  UINT v193; // ecx
  NTSTATUS v194; // r14d
  UINT v195; // r14d
  HANDLE v196; // rax
  _DWORD *v197; // rax
  NTSTATUS v198; // eax
  ULONGLONG v199; // rcx
  ULONGLONG v200; // rcx
  NTSTATUS v201; // eax
  ULONGLONG v202; // r9
  ULONGLONG v203; // rcx
  NTSTATUS v204; // eax
  ULONGLONG v205; // r9
  HANDLE v206; // rax
  NTSTATUS v207; // eax
  void *v208; // r10
  void *v209; // r11
  int v210; // r9d
  UINT v211; // ecx
  void *v212; // rax
  HANDLE v213; // rax
  HANDLE v214; // rax
  HANDLE v215; // rax
  HANDLE v216; // rax
  HANDLE v217; // rax
  void *v218; // r13
  HANDLE v219; // rax
  void *v220; // r13
  HANDLE v221; // rax
  _QWORD *v222; // r13
  HANDLE v223; // rax
  HANDLE v224; // rax
  HANDLE v225; // rax
  HANDLE v226; // rax
  void *v227; // r13
  HANDLE v228; // rax
  void *v229; // r10
  void *v230; // r11
  void *v231; // r14
  unsigned int v232; // r9d
  UINT *v233; // rcx
  int v234; // r11d
  NTSTATUS v235; // eax
  void *v236; // r10
  _DWORD *v237; // rcx
  int v238; // r9d
  int v239; // r11d
  NTSTATUS v240; // eax
  void *v241; // r10
  UINT v242; // ecx
  UINT v243; // r9d
  void *v244; // r10
  UINT v245; // r14d
  HANDLE v246; // rax
  LPVOID v247; // rax
  ULONGLONG v248; // r11
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v251; // eax
  UINT v252; // r9d
  NTSTATUS v253; // eax
  NTSTATUS v254; // r14d
  size_t *v255; // rcx
  int v256; // r9d
  ULONGLONG v257; // r10
  UINT v258; // r10d
  int v259; // r9d
  NTSTATUS v260; // eax
  size_t *v261; // r10
  int v262; // r9d
  SIZE_T v263; // r11
  UINT v264; // r11d
  int v265; // r9d
  int v266; // r9d
  UINT v267; // r10d
  int v268; // r9d
  int v269; // r10d
  int v270; // r11d
  HANDLE v271; // rax
  void *v272; // rax
  ULONGLONG v273; // rcx
  HANDLE v274; // rax
  void *v275; // rcx
  HANDLE v276; // rax
  void *v277; // rcx
  size_t v278; // rax
  unsigned int v279; // r14d
  HANDLE v280; // rax
  void *v281; // rcx
  ULONGLONG v282; // rax
  HANDLE v283; // rax
  HANDLE v284; // rax
  HANDLE v285; // rax
  HANDLE v286; // rax
  size_t *v287; // rax
  size_t *v288; // r9
  HANDLE v289; // rax
  HANDLE v290; // rax
  HANDLE v291; // rax
  HANDLE v292; // rax
  char v293; // r14
  DirectUI *v294; // rax
  DirectUI *v295; // r10
  ULONGLONG v296; // rcx
  unsigned __int8 v297; // al
  void *v298; // rdx
  char v299; // cl
  void *v300; // r9
  unsigned __int8 *v301; // rbx
  UINT v302; // eax
  int v303; // r14d
  UINT v304; // ecx
  int v305; // r14d
  UINT v306; // edi
  UINT v307; // r14d
  unsigned int v308; // r11d
  UINT v309; // r10d
  ULONGLONG v310; // rcx
  UINT v311; // edx
  bool v312; // cc
  UINT v313; // r9d
  int v314; // r13d
  unsigned __int8 *v315; // r15
  unsigned int v316; // ebx
  _BYTE *v317; // r12
  UINT v318; // edi
  unsigned __int64 v319; // rax
  int v320; // r11d
  int v321; // r10d
  int v322; // ecx
  int v323; // r11d
  int v324; // r14d
  int v325; // r10d
  unsigned int v326; // r8d
  int v327; // r14d
  unsigned int v328; // r8d
  UINT v329; // r14d
  int v330; // r8d
  unsigned int v331; // r14d
  int v332; // r8d
  UINT v333; // r14d
  int v334; // r8d
  unsigned int v335; // r14d
  int v336; // r8d
  UINT v337; // r14d
  unsigned int v338; // ebx
  int v339; // r14d
  int v340; // ebx
  UINT v341; // r14d
  int v342; // ebx
  unsigned int v343; // r8d
  int v344; // ebx
  UINT v345; // r8d
  int v346; // ebx
  unsigned int v347; // r8d
  UINT v348; // ebx
  int v349; // ecx
  int v350; // r14d
  unsigned __int64 mm; // rcx
  NTSTATUS v352; // r14d
  ULONGLONG v353; // r10
  void *v354; // r9
  void *v355; // r9
  ULONGLONG v356; // r10
  ULONGLONG v357; // r10
  void *v358; // r9
  void *v359; // r9
  ULONGLONG v360; // r10
  SIZE_T v361; // r10
  size_t v362; // r9
  UINT *v363; // r9
  SIZE_T v364; // r10
  UINT v365; // edx
  ULONGLONG v366; // r9
  UINT v367; // ecx
  HANDLE v368; // rax
  void *v369; // r9
  int v370; // r9d
  int *v371; // r14
  int v372; // eax
  unsigned int *v373; // rcx
  int m; // r8d
  __int64 v375; // r9
  unsigned int *v376; // rdx
  unsigned int *v377; // rcx
  __int64 v378; // rcx
  _DWORD *v379; // rdx
  unsigned int n; // r9d
  _DWORD *v381; // r8
  int *v382; // r10
  int v383; // r10d
  unsigned int *v384; // r8
  unsigned int ii; // r9d
  size_t v386; // rdx
  unsigned int *v387; // r11
  const void *v388; // r9
  UINT *v389; // r8
  unsigned int jj; // r14d
  UINT *v391; // r11
  UINT *v392; // r8
  _DWORD *v393; // r8
  unsigned int kk; // r14d
  _DWORD *v395; // r11
  int *v396; // rax
  void *v397; // r14
  HANDLE v398; // rax
  void *v399; // rbx
  HANDLE v400; // rax
  HANDLE v401; // rax
  HANDLE v402; // rax
  _DWORD *v403; // r9
  __int64 v404; // r11
  _DWORD *v405; // rax
  unsigned int v406; // r9d
  __int64 v407; // r11
  UINT *v408; // r10
  UINT v409; // edx
  ULONGLONG v410; // r10
  int v411; // r11d
  _DWORD *v412; // r10
  UINT v413; // r9d
  __int64 v414; // r11
  UINT *v415; // r11
  UINT v416; // r13d
  UINT v417; // edx
  ULONGLONG v418; // r11
  unsigned int v419; // r10d
  unsigned int *v420; // r11
  UINT v421; // r9d
  UINT v422; // r11d
  UINT *v423; // r10
  UINT v424; // edx
  ULONGLONG v425; // r10
  int v426; // r11d
  NTSTATUS v427; // eax
  _DWORD *v428; // r10
  _QWORD *v429; // rax
  size_t v430; // rcx
  UINT v431; // ecx
  UINT v432; // r11d
  UINT v433; // r9d
  unsigned int *v434; // r11
  unsigned int *v435; // r13
  UINT v436; // r9d
  ULONGLONG v437; // r11
  NTSTATUS v438; // r14d
  UINT v439; // ecx
  UINT v440; // r14d
  HANDLE v441; // rax
  _DWORD *v442; // rax
  NTSTATUS v443; // eax
  unsigned int v444; // r10d
  ULONGLONG v445; // r9
  ULONGLONG v446; // rcx
  NTSTATUS v447; // eax
  ULONGLONG v448; // r9
  HANDLE v449; // rax
  int v450; // r14d
  unsigned __int8 *v451; // r14
  unsigned __int64 v452; // rcx
  char v453; // al
  int v454; // r8d
  SIZE_T v455; // rax
  unsigned __int8 *v456; // r9
  unsigned int v457; // edx
  int v458; // r10d
  int v459; // r8d
  char v460; // dl
  unsigned int v461; // r13d
  int v462; // eax
  UINT v463; // ecx
  int v464; // esi
  unsigned int v465; // r8d
  unsigned int v466; // ebx
  unsigned int v467; // edi
  char v468; // cl
  ULONGLONG v469; // r14
  int v470; // r15d
  UINT v471; // esi
  int v472; // edi
  size_t v473; // r13
  unsigned int v474; // r14d
  unsigned __int8 *v475; // rcx
  int v476; // r10d
  int v477; // r9d
  int v478; // r8d
  int v479; // edx
  int v480; // r8d
  int v481; // edx
  int v482; // r8d
  unsigned int v483; // edx
  int v484; // r8d
  int v485; // edx
  int v486; // r8d
  int v487; // edx
  UINT v488; // r8d
  int v489; // edx
  unsigned int v490; // r8d
  unsigned int v491; // edx
  int v492; // r8d
  int v493; // edx
  int v494; // r8d
  int v495; // edx
  int v496; // r8d
  int v497; // edx
  int v498; // r8d
  int v499; // edx
  unsigned int v500; // r8d
  int v501; // edx
  unsigned int v502; // r8d
  int v503; // ecx
  _BYTE *v504; // rdi
  unsigned int v505; // eax
  unsigned int v506; // ecx
  unsigned int v507; // edx
  int v508; // r8d
  int v509; // eax
  HANDLE v510; // rax
  LPVOID v511; // rbx
  ULONGLONG v512; // rax
  signed int v513; // r14d
  ULONGLONG v514; // r14
  size_t v515; // rbx
  HANDLE v516; // rax
  void *v517; // rax
  void *v518; // rbx
  ULONGLONG v519; // rax
  HANDLE v520; // rax
  HANDLE v521; // rax
  HANDLE v522; // rax
  HANDLE v523; // rax
  ULONGLONG v524; // rax
  HANDLE v525; // rax
  ULONGLONG v526; // rax
  HANDLE v527; // rax
  HANDLE v528; // rax
  HANDLE v529; // rax
  HANDLE v530; // rax
  UINT v531; // edx
  NTSTATUS v532; // r14d
  HANDLE v533; // rax
  _OWORD *v534; // rax
  HANDLE v535; // rax
  LPVOID v536; // rax
  ULONGLONG v537; // rdx
  UINT v538; // ebx
  HANDLE v539; // rax
  _DWORD *v540; // rax
  void *v541; // rbx
  void *v542; // rax
  ULONGLONG v543; // rcx
  ULONGLONG v544; // rcx
  HANDLE v545; // rax
  NTSTATUS v546; // eax
  void *v547; // r9
  UINT v548; // ecx
  void *v549; // rbx
  HANDLE v550; // rax
  void *v551; // rbx
  HANDLE v552; // rax
  void *v553; // rbx
  HANDLE v554; // rax
  void *v555; // rbx
  HANDLE v556; // rax
  HANDLE v557; // rax
  void *v558; // rbx
  HANDLE v559; // rax
  void *v560; // rbx
  HANDLE v561; // rax
  _QWORD *v562; // rbx
  void *v563; // rsi
  HANDLE v564; // rax
  void *v565; // rsi
  HANDLE v566; // rax
  void *v567; // rsi
  HANDLE v568; // rax
  HANDLE v569; // rax
  void *v570; // rbx
  HANDLE v571; // rax
  _DWORD *v572; // rbx
  unsigned int v573; // r9d
  unsigned int v574; // r10d
  _DWORD *v575; // r11
  _DWORD *v576; // rax
  NTSTATUS v577; // eax
  unsigned int v578; // r9d
  unsigned int v579; // r10d
  void *v580; // r9
  UINT v581; // r10d
  void *v582; // r11
  void *v583; // r14
  unsigned int v584; // r11d
  unsigned int v585; // r10d
  UINT *v586; // rcx
  int v587; // r11d
  NTSTATUS v588; // eax
  void *v589; // r9
  unsigned int v590; // r11d
  _DWORD *v591; // rcx
  int v592; // r10d
  int v593; // r11d
  void *v594; // r9
  UINT v595; // ecx
  int v596; // r11d
  UINT v597; // r10d
  void *v598; // r9
  UINT v599; // ebx
  HANDLE v600; // rax
  LPVOID v601; // rax
  SIZE_T v602; // r10
  signed int v603; // eax
  FARPROC v604; // rax
  int v605; // eax
  UINT v606; // r9d
  ULONGLONG v607; // rbx
  int v608; // r11d
  NTSTATUS v609; // r14d
  int v610; // r9d
  int v611; // r9d
  int v612; // r9d
  SIZE_T v613; // r11
  UINT v614; // r11d
  int v615; // r9d
  int v616; // r9d
  UINT v617; // r10d
  int v618; // r9d
  int v619; // r10d
  int v620; // r11d
  HANDLE v621; // rax
  _QWORD *v622; // rax
  _QWORD *v623; // rbx
  HANDLE v624; // rax
  void *v625; // rax
  HANDLE v626; // rax
  HANDLE v627; // rax
  HANDLE v628; // rax
  HANDLE v629; // rax
  SIZE_T *v630; // rbx
  unsigned int *v631; // r9
  void *v632; // rbx
  ULONGLONG v633; // rax
  HANDLE v634; // rax
  void *v635; // rcx
  SIZE_T v636; // rcx
  unsigned int v637; // r14d
  HANDLE v638; // rax
  void *v639; // rcx
  HANDLE v640; // rax
  HANDLE v641; // rax
  HANDLE v642; // rax
  HANDLE v643; // rax
  size_t v644; // r14
  char v645; // bl
  DirectUI *v646; // r9
  unsigned __int8 v647; // al
  ULONGLONG v648; // rcx
  unsigned __int8 *v649; // r11
  int v650; // r10d
  UINT v651; // ebx
  UINT v652; // ecx
  void *v653; // rdx
  void *v654; // r8
  int v655; // r14d
  UINT v656; // r14d
  UINT v657; // esi
  UINT v658; // r9d
  unsigned int v659; // edi
  UINT v660; // ebx
  int v661; // eax
  char v662; // dl
  int v663; // r13d
  _BYTE *v664; // r15
  int v665; // edi
  unsigned __int8 *v666; // rdx
  int v667; // r9d
  unsigned int v668; // r12d
  SIZE_T v669; // rax
  int v670; // r11d
  int v671; // r14d
  int v672; // r10d
  int v673; // ecx
  UINT v674; // r10d
  unsigned int v675; // r8d
  int v676; // r14d
  unsigned int v677; // r8d
  UINT v678; // r14d
  int v679; // r8d
  unsigned int v680; // r14d
  int v681; // r8d
  UINT v682; // r14d
  int v683; // r8d
  unsigned int v684; // r14d
  int v685; // r8d
  UINT v686; // r14d
  unsigned int v687; // ebx
  int v688; // r14d
  int v689; // ebx
  UINT v690; // r14d
  int v691; // ebx
  int v692; // r8d
  int v693; // ebx
  UINT v694; // r8d
  int v695; // ebx
  unsigned int v696; // r8d
  UINT v697; // ebx
  int v698; // r14d
  UINT v699; // ecx
  ULONGLONG nn; // rcx
  void *v701; // r10
  NTSTATUS v702; // eax
  NTSTATUS v703; // r14d
  void *v704; // r9
  void *v705; // r10
  void *v706; // r9
  void *v707; // r10
  NTSTATUS v708; // eax
  void *v709; // r9
  void *v710; // r10
  SIZE_T v711; // r9
  ULONGLONG v712; // r10
  UINT *v713; // r9
  ULONGLONG v714; // r10
  UINT v715; // r11d
  UINT v716; // edx
  ULONGLONG v717; // r9
  HANDLE v718; // rax
  size_t v719; // rsi
  void *v720; // rcx
  int v721; // ebx
  UINT puResult; // [rsp+38h] [rbp-D0h] BYREF
  UINT uAugend; // [rsp+3Ch] [rbp-CCh] BYREF
  UINT v725[2]; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v726; // [rsp+48h] [rbp-C0h]
  ULONGLONG ullAugend; // [rsp+50h] [rbp-B8h] BYREF
  UINT uAddend[2]; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v729; // [rsp+60h] [rbp-A8h]
  ULONGLONG ullAddend; // [rsp+68h] [rbp-A0h]
  LPVOID v731; // [rsp+70h] [rbp-98h]
  ULONGLONG Size; // [rsp+78h] [rbp-90h] BYREF
  size_t v733; // [rsp+80h] [rbp-88h]
  ULONGLONG v734; // [rsp+88h] [rbp-80h] BYREF
  ULONGLONG v735; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v736; // [rsp+98h] [rbp-70h]
  SIZE_T dwBytes; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID lpMem[2]; // [rsp+A8h] [rbp-60h] BYREF
  _OWORD *v739; // [rsp+B8h] [rbp-50h]
  void *Src; // [rsp+C0h] [rbp-48h]
  ULONGLONG v741; // [rsp+C8h] [rbp-40h] BYREF
  UINT v742; // [rsp+D0h] [rbp-38h] BYREF
  unsigned __int64 v743; // [rsp+D8h] [rbp-30h]
  ULONGLONG v744; // [rsp+E0h] [rbp-28h] BYREF
  SIZE_T v745; // [rsp+E8h] [rbp-20h] BYREF
  SIZE_T v746; // [rsp+F0h] [rbp-18h]
  ULONGLONG v747; // [rsp+F8h] [rbp-10h] BYREF
  int v748; // [rsp+100h] [rbp-8h]
  UINT v749[4]; // [rsp+108h] [rbp+0h] BYREF
  UINT v750[2]; // [rsp+118h] [rbp+10h]
  ULONGLONG i1; // [rsp+120h] [rbp+18h] BYREF
  UINT v752; // [rsp+128h] [rbp+20h]
  UINT v753; // [rsp+12Ch] [rbp+24h] BYREF
  UINT v754; // [rsp+130h] [rbp+28h] BYREF
  ULONGLONG v755[2]; // [rsp+138h] [rbp+30h]
  UINT v756; // [rsp+148h] [rbp+40h] BYREF
  UINT v757; // [rsp+14Ch] [rbp+44h] BYREF
  int v758; // [rsp+150h] [rbp+48h]
  UINT v759; // [rsp+154h] [rbp+4Ch] BYREF
  int v760; // [rsp+158h] [rbp+50h]
  UINT v761; // [rsp+15Ch] [rbp+54h]
  size_t pullResult; // [rsp+160h] [rbp+58h] BYREF
  UINT v763; // [rsp+168h] [rbp+60h] BYREF
  int v764; // [rsp+16Ch] [rbp+64h]
  UINT v765; // [rsp+170h] [rbp+68h]
  ULONGLONG v766[2]; // [rsp+178h] [rbp+70h]
  size_t pcchLength; // [rsp+188h] [rbp+80h] BYREF
  int v768; // [rsp+190h] [rbp+88h]
  HMODULE hModule; // [rsp+198h] [rbp+90h] BYREF
  HMODULE phModule; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v771; // [rsp+1B0h] [rbp+A8h] BYREF
  __int128 v772; // [rsp+1C0h] [rbp+B8h]
  __int128 v773; // [rsp+1D0h] [rbp+C8h] BYREF
  __int128 v774; // [rsp+1E0h] [rbp+D8h]
  ULONGLONG v775; // [rsp+200h] [rbp+F8h] BYREF
  ULONGLONG v776; // [rsp+208h] [rbp+100h] BYREF

  v758 = 0;
  v768 = 0;
  v764 = 0;
  v760 = 0;
  i1 = (ULONGLONG)LocalAlloc(0x40u, 4uLL);
  v0 = (int *)i1;
  if ( !i1 )
  {
    v1 = -2147024882;
    goto LABEL_3;
  }
  v748 = 0;
  v2 = 0LL;
  *(_OWORD *)lpMem = 0LL;
  *(_OWORD *)v755 = 0LL;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v752 = 56;
  v5 = v4;
  v742 = -1;
  v6 = 0LL;
  if ( !v4 )
  {
    v5 = 0LL;
    v10 = -1073741801;
    goto LABEL_10;
  }
  uAddend[1] = 160;
  *v4 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  v4[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  v4[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  v4[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  v4[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  v4[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  v4[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  v4[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  v4[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  v4[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  v7 = GetProcessHeap();
  v8 = HeapAlloc(v7, 8u, 8uLL);
  v6 = 0LL;
  v9 = v8;
  if ( !v8 )
  {
    goto LABEL_522;
  }
  *v8 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  LODWORD(v743) = 8;
  v741 = __rdtsc();
  v2 = v9;
  LODWORD(Src) = 196;
  pcchLength = 0LL;
  if ( StringLengthWorkerW(L"WorkstationService-DomainJoinEnabled", 0xB8uLL, &pcchLength) < 0 )
  {
    pcchLength = 0LL;
    v10 = -1073741762;
LABEL_9:
    v6 = 0LL;
    goto LABEL_10;
  }
  puResult = 0;
  v10 = RtlUIntAdd(4u, 2 * ++pcchLength, &puResult);
  if ( v10 < 0 )
  {
    goto LABEL_9;
  }
  v34 = (_DWORD)Src + puResult;
  v35 = -1;
  if ( (unsigned int)Src + puResult >= (unsigned int)Src )
  {
    v35 = (_DWORD)Src + puResult;
  }
  v10 = v34 < (unsigned int)Src ? -805306219 : 0x10000000;
  if ( v34 < (unsigned int)Src )
  {
    goto LABEL_523;
  }
  v36 = v35 + 8;
  v37 = -1;
  if ( v35 + 8 >= v35 )
  {
    v37 = v35 + 8;
  }
  v10 = v36 < v35 ? -805306219 : 0x10000000;
  if ( v36 < v35 )
  {
    goto LABEL_523;
  }
  v38 = v37 + 8;
  v39 = -1;
  if ( v37 + 8 >= v37 )
  {
    v39 = v37 + 8;
  }
  v10 = v38 < v37 ? -805306219 : 0x10000000;
  if ( v38 < v37 )
  {
LABEL_523:
    v6 = 0LL;
    if ( v10 < 0 )
    {
      goto LABEL_10;
    }
LABEL_524:
    if ( v748 )
    {
      v10 = v748;
    }
    goto LABEL_10;
  }
  HIDWORD(lpMem[0]) = v39;
  v40 = v39;
  v41 = GetProcessHeap();
  v42 = HeapAlloc(v41, 8u, v40);
  v6 = 0LL;
  if ( !v42 )
  {
LABEL_522:
    v10 = -1073741801;
    goto LABEL_10;
  }
  lpMem[1] = v42;
  LODWORD(lpMem[0]) = 0;
  v43 = v743;
  v44 = uAddend[1];
  LODWORD(Src) = 0;
  if ( v42 + 1 < v42 )
  {
    goto LABEL_45;
  }
  if ( v42 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
  {
LABEL_48:
    v10 = -1073741789;
    goto LABEL_9;
  }
  *v42 = 4;
  v6 = 0LL;
  v42[1] = 0;
  v45 = ++LODWORD(lpMem[0]);
  if ( v5 )
  {
    if ( !v44 )
    {
      goto LABEL_272;
    }
  }
  else if ( v44 )
  {
    goto LABEL_272;
  }
  if ( lpMem[1] )
  {
    v47 = (UINT *)lpMem[1];
    for ( i = 0; ; ++i )
    {
      LODWORD(v743) = v43;
      if ( i >= v45 )
      {
        break;
      }
      v49 = *v47 + 4;
      if ( *v47 >= 0xFFFFFFFC || (UINT *)((char *)v47 + v49) < v47 )
      {
        goto LABEL_45;
      }
      v47 = (UINT *)((char *)v47 + v49);
    }
    if ( v47 + 1 < v47 )
    {
      goto LABEL_45;
    }
    if ( (char *)v47 + v44 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
    {
      goto LABEL_48;
    }
    *v47 = v44;
    if ( v5 )
    {
      memcpy_0(v47 + 1, v5, v44);
      v43 = v743;
    }
    v46 = LODWORD(lpMem[0]) + 1;
    v6 = 0LL;
  }
  else
  {
    puResult = 0;
    v10 = RtlUIntAdd(4u, v44, &puResult);
    if ( v10 < 0 )
    {
      goto LABEL_10;
    }
    v10 = RtlUIntAdd(HIDWORD(lpMem[0]), puResult, (UINT *)lpMem + 1);
    if ( v10 < 0 )
    {
      goto LABEL_10;
    }
    v46 = LODWORD(lpMem[0]) + 1;
  }
  LODWORD(lpMem[0]) = v46;
  if ( v2 )
  {
    if ( !v43 )
    {
      goto LABEL_272;
    }
  }
  else if ( v43 )
  {
    goto LABEL_272;
  }
  if ( lpMem[1] == v6 )
  {
    puResult = (unsigned int)v6;
    v10 = RtlUIntAdd(4u, v43, &puResult);
    if ( v10 < 0 )
    {
      goto LABEL_10;
    }
    v10 = RtlUIntAdd(HIDWORD(lpMem[0]), puResult, (UINT *)lpMem + 1);
    if ( v10 < 0 )
    {
      goto LABEL_10;
    }
  }
  else
  {
    v50 = (UINT *)lpMem[1];
    for ( j = (unsigned int)v6; j < v46; ++j )
    {
      v52 = *v50 + 4;
      if ( *v50 >= 0xFFFFFFFC || (UINT *)((char *)v50 + v52) < v50 )
      {
        goto LABEL_485;
      }
      v50 = (UINT *)((char *)v50 + v52);
    }
    if ( v50 + 1 < v50 )
    {
      goto LABEL_485;
    }
    if ( (char *)v50 + v43 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
    {
      goto LABEL_82;
    }
    *v50 = v43;
    if ( v2 )
    {
      memcpy_0(v50 + 1, v2, v43);
      v6 = 0LL;
    }
  }
  v53 = ++LODWORD(lpMem[0]);
  if ( lpMem[1] == v6 )
  {
    puResult = (unsigned int)v6;
    v10 = RtlUIntAdd(4u, 8u, &puResult);
    if ( v10 < 0 )
    {
      goto LABEL_10;
    }
    v10 = RtlUIntAdd(HIDWORD(lpMem[0]), puResult, (UINT *)lpMem + 1);
    if ( v10 < 0 )
    {
      goto LABEL_10;
    }
    ++LODWORD(lpMem[0]);
  }
  else
  {
    v55 = (UINT *)lpMem[1];
    while ( (unsigned int)v6 < v53 )
    {
      v56 = *v55;
      puResult = 0;
      v10 = RtlUIntAdd(4u, v56, &puResult);
      if ( v10 < 0 )
      {
        goto LABEL_9;
      }
      if ( v57 + puResult < v57 )
      {
        goto LABEL_45;
      }
      v55 = (UINT *)(v57 + puResult);
      LODWORD(v6) = v58 + 1;
    }
    v54 = (ULONGLONG *)(v55 + 1);
    if ( v55 + 1 < v55 )
    {
      goto LABEL_45;
    }
    if ( v55 + 3 > (UINT *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
    {
      goto LABEL_48;
    }
    v59 = v741;
    *v55 = 8;
    *v54 = v59;
    ++LODWORD(lpMem[0]);
    v6 = 0LL;
  }
  pullResult = (size_t)v6;
  if ( StringLengthWorkerW(L"WorkstationService-DomainJoinEnabled", (size_t)v54, &pullResult) < 0 )
  {
    pullResult = (size_t)v6;
    v10 = -1073741762;
    goto LABEL_10;
  }
  v10 = RtlULongLongAdd(pullResult, 1uLL, &pullResult);
  if ( v10 >= 0 )
  {
    LODWORD(v747) = 0;
    v746 = 0LL;
    if ( 2 * (_DWORD)pullResult )
    {
      if ( lpMem[1] == v6 )
      {
        puResult = (unsigned int)v6;
        v10 = RtlUIntAdd(4u, 2 * pullResult, &puResult);
        if ( v10 >= 0 )
        {
          v10 = RtlUIntAdd(HIDWORD(lpMem[0]), puResult, (UINT *)lpMem + 1);
          if ( v10 >= 0 )
          {
            ++LODWORD(lpMem[0]);
            v10 = (int)v6;
          }
        }
      }
      else
      {
        v60 = (UINT *)lpMem[1];
        Size = (ULONGLONG)lpMem[1];
        while ( (unsigned int)v6 < LODWORD(lpMem[0]) )
        {
          v61 = *v60;
          puResult = 0;
          v10 = RtlUIntAdd(4u, v61, &puResult);
          if ( v10 < 0 )
          {
            goto LABEL_114;
          }
          v10 = RtlULongLongAdd(v62, puResult, &Size);
          if ( v10 < 0 )
          {
            goto LABEL_114;
          }
          v60 = (UINT *)Size;
          LODWORD(v6) = v63 + 1;
        }
        v64 = RtlULongLongAdd((ULONGLONG)v60, 4uLL, &v747);
        v6 = 0LL;
        v10 = v64;
        if ( v64 < 0 )
        {
          goto LABEL_116;
        }
        if ( (char *)v65 + v66 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
        {
          v10 = -1073741789;
          goto LABEL_116;
        }
        v67 = (void *)v747;
        *v65 = v66;
        memcpy_0(v67, L"WorkstationService-DomainJoinEnabled", (unsigned int)v66);
        ++LODWORD(lpMem[0]);
LABEL_114:
        v6 = 0LL;
      }
    }
    else
    {
      v10 = -1073741811;
    }
  }
LABEL_116:
  if ( v10 >= 0 )
  {
    if ( lpMem[1] == v6 )
    {
      puResult = (unsigned int)v6;
      v10 = RtlUIntAdd(4u, 4u, &puResult);
      if ( v10 < 0 )
      {
        goto LABEL_10;
      }
      v10 = RtlUIntAdd(HIDWORD(lpMem[0]), puResult, (UINT *)lpMem + 1);
      if ( v10 < 0 )
      {
        goto LABEL_10;
      }
    }
    else
    {
      v68 = (UINT *)lpMem[1];
      for ( k = (unsigned int)v6; k < LODWORD(lpMem[0]); k = v72 + 1 )
      {
        v70 = *v68;
        puResult = (unsigned int)v6;
        v10 = RtlUIntAdd(4u, v70, &puResult);
        if ( v10 < 0 )
        {
          goto LABEL_10;
        }
        if ( v71 + puResult < v71 )
        {
          goto LABEL_485;
        }
        v68 = (UINT *)(v71 + puResult);
      }
      if ( v68 + 1 < v68 )
      {
        goto LABEL_485;
      }
      if ( v68 + 2 > (UINT *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
      {
        goto LABEL_82;
      }
      *v68 = 4;
      v68[1] = (unsigned int)v6;
    }
    v73 = ++LODWORD(lpMem[0]);
    if ( lpMem[1] == v6 )
    {
      puResult = (unsigned int)v6;
      v10 = RtlUIntAdd(4u, 4u, &puResult);
      if ( v10 < 0 )
      {
        goto LABEL_10;
      }
      v10 = RtlUIntAdd(HIDWORD(lpMem[0]), puResult, (UINT *)lpMem + 1);
      if ( v10 < 0 )
      {
        goto LABEL_10;
      }
    }
    else
    {
      v74 = (UINT *)lpMem[1];
      while ( (unsigned int)v6 < v73 )
      {
        v75 = *v74;
        puResult = 0;
        v10 = RtlUIntAdd(4u, v75, &puResult);
        if ( v10 < 0 )
        {
          goto LABEL_9;
        }
        if ( v76 + puResult < v76 )
        {
          goto LABEL_45;
        }
        v74 = (UINT *)(v76 + puResult);
        LODWORD(v6) = v77 + 1;
      }
      if ( v74 + 1 < v74 )
      {
        goto LABEL_45;
      }
      if ( v74 + 2 > (UINT *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
      {
        goto LABEL_48;
      }
      *v74 = 4;
      v74[1] = 4;
    }
    ++LODWORD(lpMem[0]);
    puResult = 0;
    v10 = RtlUIntAdd(4u, 4u, &puResult);
    if ( v10 < 0 )
    {
      goto LABEL_9;
    }
    puResult = v79;
    v10 = RtlUIntAdd(v78, v78 + 4, &puResult);
    if ( v10 < 0 )
    {
      goto LABEL_9;
    }
    if ( v81 + puResult < v81 )
    {
      goto LABEL_45;
    }
    v736 = v5;
    puResult = 0;
    v739 = v2;
    v82 = RtlUIntAdd(v80, v80, &puResult);
    v6 = 0LL;
    v10 = v82;
    if ( v82 < 0 )
    {
      goto LABEL_10;
    }
    if ( v84 + puResult < v84 )
    {
      goto LABEL_485;
    }
    puResult = 0;
    v85 = v83;
    v10 = RtlUIntAdd(v83, v83, &puResult);
    if ( v10 < 0 )
    {
      goto LABEL_10;
    }
    if ( v87 + puResult < v87 )
    {
      goto LABEL_485;
    }
    puResult = (unsigned int)v6;
    v10 = RtlUIntAdd(v86, v85, &puResult);
    if ( v10 < 0 )
    {
      goto LABEL_10;
    }
    if ( v89 + puResult < v89 )
    {
      goto LABEL_485;
    }
    puResult = (unsigned int)v6;
    v10 = RtlUIntAdd(v88, v85, &puResult);
    if ( v10 < 0 )
    {
      goto LABEL_10;
    }
    v725[0] = v90 + puResult;
    if ( v90 + puResult < v90 )
    {
LABEL_485:
      v10 = -1073741675;
      goto LABEL_10;
    }
    v726 = v6;
    LODWORD(Src) = (_DWORD)v6;
    v91 = (unsigned int)v6;
    v776 = (ULONGLONG)v6;
    v729 = v6;
    LODWORD(v743) = (_DWORD)v6;
    v744 = (ULONGLONG)v6;
    uAddend[1] = (unsigned int)v6;
    v731 = v6;
    v735 = (ULONGLONG)v6;
    dwBytes = __rdtsc();
    v753 = 8;
    v93 = RtlUIntAdd((_DWORD)v6 + 8, HIDWORD(lpMem[0]), &v753);
    if ( v93 >= 0 )
    {
      v94 = (v753 + 7) & 0xFFFFFFF8;
      if ( v94 < v753 )
      {
        v10 = -805306219;
        goto LABEL_10;
      }
      v753 = (v753 + 7) & 0xFFFFFFF8;
      v95 = v94;
      v96 = GetProcessHeap();
      v97 = HeapAlloc(v96, 8u, v95);
      v6 = 0LL;
      v745 = (SIZE_T)v97;
      if ( v97 )
      {
        ullAugend = (ULONGLONG)v97;
        *v97 = lpMem[0];
        v98 = RtlULongLongAdd((ULONGLONG)v97, 4uLL, &ullAugend);
        Size = v100;
        v93 = v98;
        if ( v98 < 0
          || (v101 = ullAugend,
              *(_DWORD *)ullAugend = HIDWORD(lpMem[0]),
              v102 = RtlULongLongAdd(v101, v99, &ullAugend),
              Size = v103,
              v93 = v102,
              v102 < 0) )
        {
          v104 = GetProcessHeap();
          HeapFree(v104, 0, (LPVOID)Size);
          v92 = v91;
        }
        else
        {
          *(_QWORD *)(v753 + v103 - 8) = dwBytes;
          memcpy_0((void *)ullAugend, lpMem[1], HIDWORD(lpMem[0]));
          v92 = v753;
          v726 = (LPVOID)v745;
          LODWORD(Src) = v753;
        }
        v6 = 0LL;
      }
      else
      {
        v93 = STATUS_NO_MEMORY;
        v92 = 0;
      }
      v739 = v2;
      v736 = v5;
    }
    v10 = v93 | 0x10000000;
    if ( v10 < 0 )
    {
      goto LABEL_244;
    }
    v105 = (unsigned __int8 *)v726;
    v734 = (ULONGLONG)v6;
    if ( !v726 )
    {
      v10 = -805306355;
      goto LABEL_10;
    }
    v733 = v92;
    if ( !v92 || (dwBytes = v92 + 8LL, (Size = (ULONGLONG)DirectUI::HAlloc((DirectUI *)dwBytes)) == 0) )
    {
      v10 = -805306367;
LABEL_246:
      v213 = GetProcessHeap();
      HeapFree(v213, 0, v726);
      v6 = 0LL;
LABEL_247:
      if ( v91 )
      {
        v733 = *(_QWORD *)(v91 + 8);
        if ( v733 )
        {
          v214 = GetProcessHeap();
          HeapFree(v214, 0, (LPVOID)v733);
          *(_QWORD *)(v91 + 8) = 0LL;
        }
        v733 = *(_QWORD *)(v91 + 24);
        if ( v733 )
        {
          v215 = GetProcessHeap();
          HeapFree(v215, 0, (LPVOID)v733);
          *(_QWORD *)(v91 + 24) = 0LL;
        }
        v733 = *(_QWORD *)(v91 + 40);
        if ( v733 )
        {
          v216 = GetProcessHeap();
          HeapFree(v216, 0, (LPVOID)v733);
          *(_QWORD *)(v91 + 40) = 0LL;
        }
        v217 = GetProcessHeap();
        HeapFree(v217, 0, (LPVOID)v91);
        v6 = 0LL;
      }
      v218 = v729;
      if ( v729 )
      {
        v219 = GetProcessHeap();
        HeapFree(v219, 0, v218);
        v6 = 0LL;
      }
      v220 = (void *)v744;
      if ( v744 )
      {
        v221 = GetProcessHeap();
        HeapFree(v221, 0, v220);
        v6 = 0LL;
      }
      v222 = v731;
      if ( v731 )
      {
        v733 = *((_QWORD *)v731 + 1);
        if ( v733 )
        {
          v223 = GetProcessHeap();
          HeapFree(v223, 0, (LPVOID)v733);
          v222[1] = 0LL;
        }
        v733 = v222[3];
        if ( v733 )
        {
          v224 = GetProcessHeap();
          HeapFree(v224, 0, (LPVOID)v733);
          v222[3] = 0LL;
        }
        v733 = v222[5];
        if ( v733 )
        {
          v225 = GetProcessHeap();
          HeapFree(v225, 0, (LPVOID)v733);
          v222[5] = 0LL;
        }
        v226 = GetProcessHeap();
        HeapFree(v226, 0, v222);
        v6 = 0LL;
      }
      v227 = (void *)v735;
      if ( v735 )
      {
        v228 = GetProcessHeap();
        HeapFree(v228, 0, v227);
        v6 = 0LL;
      }
      if ( v10 >= 0 )
      {
        if ( !LODWORD(v755[0]) )
        {
          goto LABEL_517;
        }
        if ( (unsigned int *)v755[1] == v6 || LODWORD(v755[0]) <= (unsigned int)v6 )
        {
          goto LABEL_272;
        }
        Size = v755[1];
        v10 = RtlULongLongAdd(v755[1], 4uLL, &Size);
        if ( v10 < 0 )
        {
          goto LABEL_10;
        }
        v371 = (int *)Size;
        if ( !v370 )
        {
          v371 = (int *)v6;
        }
        if ( v370 != 4 )
        {
          goto LABEL_82;
        }
        v10 = *v371;
        if ( v10 == -805306333 )
        {
          v372 = -2147024774;
          v748 = -2147024774;
        }
        else
        {
          v372 = v10;
          v748 = v10;
          if ( v10 != -2147024774 )
          {
            v748 = v10;
            if ( v10 < 0 )
            {
              goto LABEL_10;
            }
          }
        }
        if ( LODWORD(v755[0]) != 6 )
        {
LABEL_517:
          v10 = -1073425151;
          goto LABEL_10;
        }
        if ( (unsigned int *)v755[1] != v6 )
        {
          v373 = (unsigned int *)v755[1];
          for ( m = (int)v6; ; m = 1 )
          {
            v375 = *v373;
            v376 = v373 + 1;
            if ( m )
            {
              break;
            }
            if ( v376 < v373 )
            {
              goto LABEL_45;
            }
            v373 = (unsigned int *)((char *)v376 + v375);
            v748 = v372;
            if ( (unsigned int *)((char *)v376 + v375) < v376 )
            {
              goto LABEL_45;
            }
          }
          v6 = 0LL;
          if ( v376 < v373 )
          {
            goto LABEL_485;
          }
          v377 = 0LL;
          if ( (_DWORD)v375 )
          {
            v377 = v376;
          }
          if ( (_DWORD)v375 != 8 )
          {
            goto LABEL_82;
          }
          v378 = *(_QWORD *)v377;
          if ( v755[1] )
          {
            v379 = (_DWORD *)v755[1];
            for ( n = 0; ; ++n )
            {
              v381 = v379 + 1;
              if ( n >= 2 )
              {
                break;
              }
              if ( v381 < v379 )
              {
                goto LABEL_485;
              }
              v379 = (_DWORD *)((char *)v381 + (unsigned int)*v379);
              v748 = v372;
              if ( v379 < v381 )
              {
                goto LABEL_485;
              }
            }
            if ( v381 >= v379 )
            {
              v382 = 0LL;
              if ( *v379 )
              {
                v382 = v379 + 1;
              }
              if ( *v379 != 4 )
              {
                goto LABEL_82;
              }
              v383 = *v382;
              v384 = (unsigned int *)v755[1];
              for ( ii = 0; ; ++ii )
              {
                v386 = *v384;
                v387 = v384 + 1;
                if ( ii >= 3 )
                {
                  break;
                }
                if ( v387 < v384 )
                {
                  goto LABEL_45;
                }
                v384 = (unsigned int *)((char *)v387 + v386);
                v748 = v372;
                if ( (unsigned int *)((char *)v387 + v386) < v387 )
                {
                  goto LABEL_45;
                }
              }
              if ( v387 >= v384 )
              {
                v388 = 0LL;
                if ( (_DWORD)v386 )
                {
                  v388 = v384 + 1;
                }
                v389 = (UINT *)v755[1];
                for ( jj = 0; ; ++jj )
                {
                  LODWORD(ullAddend) = *v389;
                  v391 = v389 + 1;
                  if ( jj >= 4 )
                  {
                    break;
                  }
                  if ( v391 < v389 )
                  {
                    goto LABEL_45;
                  }
                  v389 = (UINT *)((char *)v391 + *v389);
                  v748 = v372;
                  if ( v389 < v391 )
                  {
                    goto LABEL_45;
                  }
                }
                if ( v391 >= v389 )
                {
                  v392 = 0LL;
                  if ( (_DWORD)ullAddend )
                  {
                    v392 = v391;
                  }
                  if ( (_DWORD)ullAddend != 4 )
                  {
                    goto LABEL_48;
                  }
                  puResult = *v392;
                  v393 = (_DWORD *)v755[1];
                  for ( kk = 0; ; ++kk )
                  {
                    v395 = v393 + 1;
                    if ( kk >= 5 )
                    {
                      break;
                    }
                    if ( v395 < v393 )
                    {
                      goto LABEL_45;
                    }
                    v393 = (_DWORD *)((char *)v395 + (unsigned int)*v393);
                    v748 = v372;
                    if ( v393 < v395 )
                    {
                      goto LABEL_45;
                    }
                    v372 = v748;
                  }
                  if ( v395 >= v393 )
                  {
                    v10 = 0;
                    v396 = 0LL;
                    if ( *v393 )
                    {
                      v396 = v393 + 1;
                    }
                    v6 = 0LL;
                    if ( *v393 == 4 )
                    {
                      if ( v741 != v378 )
                      {
                        goto LABEL_517;
                      }
                      v760 = *v396;
                      v764 = v383;
                      if ( puResult > 4 || (unsigned int)v386 > 4 )
                      {
                        v10 = -2147024774;
                        goto LABEL_10;
                      }
                      memcpy_0(v0, v388, v386);
                      v6 = 0LL;
                      goto LABEL_524;
                    }
LABEL_82:
                    v10 = -1073741789;
                    goto LABEL_10;
                  }
                }
              }
LABEL_45:
              v10 = -1073741675;
              goto LABEL_9;
            }
            goto LABEL_485;
          }
        }
LABEL_272:
        v10 = -1073741811;
        goto LABEL_10;
      }
      goto LABEL_10;
    }
    v106 = 0LL;
    LOBYTE(uAddend[0]) = 0;
    if ( (_DWORD)Src )
    {
      v107 = 0;
      do
      {
        v107 ^= v105[v106++];
      }
      while ( v106 < (unsigned int)Src );
      LOBYTE(uAddend[0]) = v107;
    }
    v108 = 0;
    ullAugend = Size;
    v109 = -1;
    v775 = 0xC81ECB17B1B54A58uLL;
    v750[0] = 0;
    v110 = Size;
    uAugend = 0;
    v111 = v105;
    v112 = 0;
    v113 = (unsigned __int8)Src & 7;
    if ( ((unsigned __int8)Src & 7) != 0 )
    {
      uAugend = 0;
      v114 = 0;
      v750[0] = 0;
      v115 = v725[0];
      v116 = 56;
      while ( 1 )
      {
        v117 = *v111++;
        if ( v108 >= 4 )
        {
          v118 = uAugend;
          v114 |= v117 << v116;
        }
        else
        {
          v118 = (v117 << (v116 - 32)) | uAugend;
          uAugend = v118;
        }
        v116 -= 8;
        v119 = v750[0] + 1;
        v750[0] = v119;
        if ( v119 >= v113 )
        {
          break;
        }
        v108 = v119;
      }
      v750[0] = v114;
      v112 = v118 ^ 0xB17A307A;
      v120 = v114 ^ 0x42F6B18D;
      v121 = v118 ^ 0xB17A307A;
      puResult = 0;
      v91 = 0LL;
      v122 = v750[0];
      v123 = v120;
      do
      {
        v725[0] = v115;
        uAugend = v118;
        v745 = ullAugend + 1;
        if ( (int)puResult >= 4 )
        {
          v123 = (v123 << 8) | HIBYTE(v123);
          v124 = v123;
        }
        else
        {
          v121 = (v121 << 8) | HIBYTE(v121);
          v124 = v121;
        }
        *(_BYTE *)ullAugend = v124;
        ++puResult;
        v115 = v725[0];
        ullAugend = v745;
        v118 = uAugend;
      }
      while ( (int)puResult < v113 );
      v110 = v745;
      v0 = (int *)i1;
      v750[0] = v122;
      v726 = v105;
      v739 = v2;
      v736 = v5;
      if ( (unsigned int)v113 <= 4 )
      {
        v109 = 0;
        if ( (unsigned int)v113 < 4 )
        {
          v112 = v112 >> (8 * (4 - v113)) << (8 * (4 - v113));
        }
      }
      else
      {
        v109 = v120 >> (8 * (8 - v113)) << (8 * (8 - v113));
      }
    }
    v125 = (unsigned int)Src;
    ullAugend = (unsigned __int64)(unsigned int)Src >> 3;
    if ( ullAugend )
    {
      v126 = WORD2(v775);
      v127 = uAugend;
      v128 = v750[0];
      v129 = ullAugend;
      puResult = WORD1(v775);
      LODWORD(ullAddend) = HIWORD(v775);
      LODWORD(Src) = HIDWORD(v775) ^ 0xB1B54A58;
      v130 = HIDWORD(v775) ^ 0xB1B54A58;
      v131 = v111 + 2;
      v745 = v110 + 7;
      do
      {
        v132 = v131[1] | ((*v131 | ((*(v131 - 1) | (*(v131 - 2) << 8)) << 8)) << 8);
        v133 = v131[5] | ((v131[4] | ((v131[3] | (v131[2] << 8)) << 8)) << 8);
        ullAugend = (ULONGLONG)(v131 + 8);
        v134 = v133 ^ v109;
        v135 = v132 ^ HIDWORD(v775) ^ (v134 - 19032) ^ v112;
        v136 = (__ROR4__(v135, 7) + WORD1(v775) * __ROR4__(HIDWORD(v775) ^ v135, 15)) ^ v134;
        v137 = (v126 * __ROR4__(v136 - 1313519016, 9) - __ROR4__(v136, 10)) ^ v135;
        v138 = (__ROR4__(v137, 27) + HIWORD(v775) * __ROR4__(v126 ^ v137, 28)) ^ v136;
        v139 = (HIDWORD(v775) - (v138 ^ 0xB1B54A58)) ^ v137;
        v140 = (WORD1(v775) * (v139 - 19032) - (v139 >> 6)) ^ v138;
        v141 = (19032 * (v126 ^ __ROR4__(v140, 15))) ^ v139;
        v142 = (v126 * (HIWORD(v775) + __ROR4__(~v141, 3))) ^ v140;
        v143 = (v142 - HIDWORD(v775) - 19032) ^ v141;
        v144 = (puResult * (ullAddend ^ v143)) ^ __ROR4__(v143, 10) ^ v142;
        v145 = __ROR4__(v144, 3) ^ (v126 * __ROR4__(v144 ^ 0x4A58, 26)) ^ v143;
        v146 = (19032 * (__ROR4__(v145, 15) - HIWORD(v775))) ^ v144;
        v147 = (v146 >> 15) ^ (19032 * ((8 * (v146 - v126)) | ((v146 - v126) >> 29))) ^ (v146 >> 1) ^ (19032 * (HIWORD(v775) ^ v146)) ^ v145;
        v148 = (WORD1(v775) * (v147 - v126) - (v147 >> 13)) ^ v146;
        v149 = __ROR4__(v148, 11) ^ (v126 * __ROR4__(-1313519016 - v148, 9)) ^ v147;
        v150 = (v149 - HIWORD(v775) + 1313519016) ^ v148;
        v151 = (19032 * (puResult ^ v150) - __ROR4__(v150, 7)) ^ v149;
        v152 = (WORD1(v775) * __ROR4__(HIWORD(v775) ^ v151, 28) - __ROR4__(v151, 16)) ^ v150;
        v153 = (__ROR4__(v152, 4) + v126 * __ROR4__(-1313519016 - v152, 10)) ^ v151;
        v154 = __ROR4__(v153, 9) ^ (HIWORD(v775) * __ROR4__(v153 + 1313519016, 4)) ^ v152;
        v155 = (19032 * __ROR4__(v154 ^ HIDWORD(v775), 24) - __ROR4__(v154, 30)) ^ v153;
        v156 = (WORD1(v775) * __ROR4__(HIDWORD(v775) - v155, 11) - __ROR4__(v155, 12)) ^ v154;
        v157 = (v156 >> 8) ^ (v126 * (v156 ^ WORD1(v775))) ^ v155;
        v158 = v128 ^ v157 ^ v130 ^ v156;
        LODWORD(Src) = v127 ^ v157;
        v159 = (_BYTE *)v745;
        v160 = v127 ^ v157;
        v745 += 8LL;
        v161 = (v127 ^ v157) >> 8;
        v127 = v132;
        v750[0] = v158;
        *(v159 - 4) = (_BYTE)Src;
        *v159 = v158;
        v162 = v161 | (v160 << 24);
        *(v159 - 5) = v162;
        v163 = (v158 >> 8) | (v158 << 24);
        *(v159 - 1) = BYTE1(v158);
        v164 = (v162 >> 8) | (v162 << 24);
        v131 = (unsigned __int8 *)ullAugend;
        *(v159 - 6) = v164;
        v165 = (v163 >> 8) | (v163 << 24);
        v112 = (unsigned int)Src;
        *(v159 - 2) = v165;
        *(v159 - 7) = __ROR4__(v164, 8);
        v109 = v750[0];
        *(v159 - 3) = __ROR4__(v165, 8);
        --v129;
        v128 = v133;
      }
      while ( v129 );
      v0 = (int *)i1;
      v5 = v736;
      v2 = v739;
      v91 = v776;
      v125 = v733;
    }
    *(_QWORD *)(Size + v125) = LOBYTE(uAddend[0]);
    v166 = GetProcessHeap();
    v167 = HeapAlloc(v166, 8u, 0x30uLL);
    v745 = (SIZE_T)v167;
    v168 = 0LL;
    if ( v167 )
    {
      v168 = (ULONGLONG)v167;
    }
    ullAugend = v168;
    v733 = 0LL;
    v169 = v167 == 0LL ? 0xC0000017 : 0;
    if ( v167 )
    {
      v170 = ullAugend;
      *(_DWORD *)ullAugend = dwBytes;
      v171 = GetProcessHeap();
      v172 = HeapAlloc(v171, 8u, (unsigned int)dwBytes);
      if ( v172
        && (*(_QWORD *)(v170 + 8) = v172,
            memcpy_0(v172, (const void *)Size, (unsigned int)dwBytes),
            v776 = (ULONGLONG)v726,
            puResult = v725[0],
            *(_DWORD *)(v170 + 16) = 160,
            v173 = GetProcessHeap(),
            (v174 = HeapAlloc(v173, 8u, 0xA0uLL)) != 0LL) )
      {
        *(_QWORD *)(v170 + 24) = v174;
        v188 = *(_OWORD **)(v170 + 24);
        v726 = (LPVOID)v776;
        v725[0] = puResult;
        *v188 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
        v188[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
        v188[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
        v188[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
        v188[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
        v188[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
        v188[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
        v188[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
        v188[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
        v188[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
        *(_DWORD *)(v170 + 32) = 8;
        v189 = GetProcessHeap();
        v190 = HeapAlloc(v189, 8u, 8uLL);
        if ( v190 )
        {
          *(_QWORD *)(v170 + 40) = v190;
          v191 = ullAugend;
          v169 = 0;
          **(_QWORD **)(ullAugend + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
          v180 = v191;
          goto LABEL_208;
        }
        v169 = -1073741801;
        v725[0] = puResult;
        v726 = (LPVOID)v776;
      }
      else
      {
        v169 = -1073741801;
      }
    }
    v175 = ullAugend;
    if ( ullAugend )
    {
      v733 = *(_QWORD *)(ullAugend + 8);
      if ( v733 )
      {
        v176 = GetProcessHeap();
        HeapFree(v176, 0, (LPVOID)v733);
        v175 = ullAugend;
        *(_QWORD *)(ullAugend + 8) = 0LL;
      }
      v733 = *(_QWORD *)(v175 + 24);
      if ( v733 )
      {
        v177 = GetProcessHeap();
        HeapFree(v177, 0, (LPVOID)v733);
        v175 = ullAugend;
        *(_QWORD *)(ullAugend + 24) = 0LL;
      }
      v733 = *(_QWORD *)(v175 + 40);
      if ( v733 )
      {
        v178 = GetProcessHeap();
        HeapFree(v178, 0, (LPVOID)v733);
        *(_QWORD *)(ullAugend + 40) = 0LL;
      }
      v179 = GetProcessHeap();
      HeapFree(v179, 0, (LPVOID)ullAugend);
    }
    if ( v169 < 0 )
    {
      goto LABEL_209;
    }
    v180 = v734;
LABEL_208:
    v91 = v180;
    v734 = 0LL;
LABEL_209:
    v736 = v5;
    v739 = v2;
    v776 = v91;
    v181 = GetProcessHeap();
    HeapFree(v181, 0, (LPVOID)Size);
    v182 = v734;
    if ( v734 )
    {
      v733 = *(_QWORD *)(v734 + 8);
      if ( v733 )
      {
        v183 = GetProcessHeap();
        HeapFree(v183, 0, (LPVOID)v733);
        v182 = v734;
        *(_QWORD *)(v734 + 8) = 0LL;
      }
      v733 = *(_QWORD *)(v182 + 24);
      if ( v733 )
      {
        v184 = GetProcessHeap();
        HeapFree(v184, 0, (LPVOID)v733);
        v182 = v734;
        *(_QWORD *)(v734 + 24) = 0LL;
      }
      v733 = *(_QWORD *)(v182 + 40);
      if ( v733 )
      {
        v185 = GetProcessHeap();
        HeapFree(v185, 0, (LPVOID)v733);
        *(_QWORD *)(v734 + 40) = 0LL;
      }
      v186 = GetProcessHeap();
      HeapFree(v186, 0, (LPVOID)v734);
      v187 = v726;
      v776 = v91;
      v739 = v2;
      v736 = v5;
    }
    else
    {
      v187 = v726;
    }
    v10 = v169 | 0x10000000;
    dwBytes = (SIZE_T)v187;
    if ( v10 < 0 )
    {
      goto LABEL_243;
    }
    v192 = *(_DWORD *)v91;
    v765 = 0;
    uAugend = 4;
    v194 = RtlUIntAdd(4u, v192, &uAugend);
    if ( v194 >= 0 )
    {
      v194 = RtlUIntAdd(uAugend, v193, &uAugend);
      if ( v194 >= 0 )
      {
        v194 = RtlUIntAdd(uAugend, *(_DWORD *)(v91 + 16), &uAugend);
        if ( v194 >= 0 )
        {
          v194 = RtlUIntAdd(uAugend, 4u, &uAugend);
          if ( v194 >= 0 )
          {
            v194 = RtlUIntAdd(uAugend, *(_DWORD *)(v91 + 32), &uAugend);
            if ( v194 >= 0 )
            {
              v765 = uAugend;
              v195 = uAugend;
              v196 = GetProcessHeap();
              v197 = HeapAlloc(v196, 8u, v195);
              v6 = 0LL;
              Size = (ULONGLONG)v197;
              if ( !v197 )
              {
                v10 = -805306345;
                goto LABEL_244;
              }
              v775 = (ULONGLONG)v197;
              *v197 = *(_DWORD *)v91;
              v198 = RtlULongLongAdd((ULONGLONG)v197, 4uLL, &v775);
              ullAugend = v199;
              v194 = v198;
              if ( v198 < 0 )
              {
                goto LABEL_237;
              }
              memcpy_0((void *)v775, *(const void **)(v91 + 8), *(unsigned int *)v91);
              v194 = RtlULongLongAdd(v775, *(unsigned int *)v91, &v775);
              v199 = Size;
              ullAugend = Size;
              if ( v194 < 0 )
              {
                goto LABEL_237;
              }
              v200 = v775;
              *(_DWORD *)v775 = *(_DWORD *)(v91 + 16);
              v201 = RtlULongLongAdd(v200, 4uLL, &v775);
              v199 = v202;
              v194 = v201;
              ullAugend = v202;
              if ( v201 < 0 )
              {
                goto LABEL_237;
              }
              memcpy_0((void *)v775, *(const void **)(v91 + 24), *(unsigned int *)(v91 + 16));
              v194 = RtlULongLongAdd(v775, *(unsigned int *)(v91 + 16), &v775);
              v199 = Size;
              ullAugend = Size;
              if ( v194 < 0 )
              {
                goto LABEL_237;
              }
              v203 = v775;
              *(_DWORD *)v775 = *(_DWORD *)(v91 + 32);
              v204 = RtlULongLongAdd(v203, 4uLL, &v775);
              v199 = v205;
              v194 = v204;
              ullAugend = v205;
              if ( v204 < 0
                || (memcpy_0((void *)v775, *(const void **)(v91 + 40), *(unsigned int *)(v91 + 32)),
                    v194 = RtlULongLongAdd(v775, *(unsigned int *)(v91 + 32), &v775),
                    ullAugend = Size,
                    v199 = Size,
                    v194 < 0) )
              {
LABEL_237:
                if ( v199 )
                {
                  v206 = GetProcessHeap();
                  HeapFree(v206, 0, (LPVOID)ullAugend);
                }
              }
              else
              {
                v729 = (LPVOID)Size;
                LODWORD(v743) = v765;
              }
            }
          }
        }
      }
    }
    v10 = v194 | 0x10000000;
    if ( v10 < 0 )
    {
LABEL_243:
      v6 = 0LL;
LABEL_244:
      v212 = v726;
      goto LABEL_245;
    }
    v756 = 8;
    v207 = RtlUIntAdd(8u, v725[0], &v756);
    v10 = v210 | v207;
    if ( (v210 | v207) < 0 )
    {
      v6 = 0LL;
      goto LABEL_244;
    }
    v211 = (v756 + 7) & 0xFFFFFFF8;
    if ( v211 < v756 )
    {
      v10 = -1073741675;
      goto LABEL_243;
    }
    v759 = (v756 + 7) & 0xFFFFFFF8;
    v729 = v208;
    v726 = v209;
    v10 = RtlUIntAdd(v211, 8u, &v759);
    if ( v10 < 0 )
    {
      v212 = v230;
      v6 = 0LL;
      goto LABEL_245;
    }
    v231 = v230;
    v726 = v230;
    v6 = 0LL;
    v729 = v229;
    if ( !lpMem[1] )
    {
LABEL_276:
      v10 = -1073741811;
      goto LABEL_244;
    }
    v232 = 1;
    v729 = v229;
    if ( LODWORD(lpMem[0]) <= 1 )
    {
      v212 = v726;
      v10 = -1073741811;
      goto LABEL_245;
    }
    v233 = (UINT *)lpMem[1];
    ullAugend = (ULONGLONG)lpMem[1];
    v776 = v91;
    v739 = v2;
    v736 = v5;
    v726 = v231;
    while ( (unsigned int)v6 < v232 )
    {
      LODWORD(ullAddend) = *v233;
      v10 = RtlULongLongAdd((ULONGLONG)v233, 4uLL, &ullAugend);
      if ( v10 < 0 )
      {
        goto LABEL_243;
      }
      v10 = RtlULongLongAdd(ullAugend, (unsigned int)ullAddend, &ullAugend);
      if ( v10 < 0 )
      {
        goto LABEL_243;
      }
      v233 = (UINT *)ullAugend;
      LODWORD(v6) = v232 + v234;
    }
    puResult = *v233;
    v235 = RtlULongLongAdd((ULONGLONG)v233, 4uLL, &ullAugend);
    v6 = 0LL;
    v10 = v235;
    if ( v235 < 0 )
    {
      goto LABEL_244;
    }
    v729 = v236;
    if ( !lpMem[1] )
    {
      goto LABEL_276;
    }
    v729 = v236;
    if ( LODWORD(lpMem[0]) <= 2 )
    {
      goto LABEL_276;
    }
    v237 = lpMem[1];
    ullAugend = (ULONGLONG)lpMem[1];
    while ( (unsigned int)v6 < 2 )
    {
      LODWORD(ullAddend) = *v237;
      v10 = RtlULongLongAdd((ULONGLONG)v237, 4uLL, &ullAugend);
      if ( v10 < 0 )
      {
        goto LABEL_243;
      }
      v10 = RtlULongLongAdd(ullAugend, (unsigned int)ullAddend, &ullAugend);
      if ( v10 < 0 )
      {
        goto LABEL_243;
      }
      v237 = (_DWORD *)ullAugend;
      LODWORD(v6) = v238 + v239;
    }
    v240 = RtlULongLongAdd((ULONGLONG)v237, 4uLL, &ullAugend);
    v6 = 0LL;
    v10 = v240;
    if ( v240 < 0 )
    {
      goto LABEL_244;
    }
    v729 = v241;
    uAugend = 4;
    v10 = RtlUIntAdd(4u, v759, &uAugend);
    if ( v10 < 0 )
    {
      goto LABEL_244;
    }
    v10 = RtlUIntAdd(uAugend, v242, &uAugend);
    if ( v10 < 0 )
    {
      goto LABEL_244;
    }
    v10 = RtlUIntAdd(uAugend, puResult, &uAugend);
    if ( v10 < 0 )
    {
      goto LABEL_244;
    }
    v10 = RtlUIntAdd(uAugend, (_DWORD)v6 + 4, &uAugend);
    if ( v10 < 0 )
    {
      goto LABEL_244;
    }
    v10 = RtlUIntAdd(uAugend, v243, &uAugend);
    if ( v10 < 0 )
    {
      goto LABEL_244;
    }
    v729 = v244;
    if ( uAugend > 0x400000 )
    {
      v10 = -2147418113;
      goto LABEL_244;
    }
    uAddend[1] = uAugend;
    v245 = uAugend;
    v246 = GetProcessHeap();
    v247 = HeapAlloc(v246, 8u, v245);
    v248 = v744;
    if ( v247 )
    {
      v248 = (ULONGLONG)v247;
    }
    v744 = v248;
    v10 = v247 != 0LL ? 0x10000000 : -805306345;
    if ( !v247 )
    {
      goto LABEL_243;
    }
    phModule = 0LL;
    v773 = 0LL;
    v774 = 0LL;
    if ( !v729 || !v248 )
    {
      v10 = -2147024809;
      goto LABEL_243;
    }
    LODWORD(v774) = v743;
    *(_QWORD *)((char *)&v774 + 4) = uAddend[1];
    *(_QWORD *)&v773 = v729;
    *((_QWORD *)&v773 + 1) = v248;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v251 = ProcAddress(134LL, &v773);
      v10 = v251 | 0x10000000;
      if ( v251 >= 0 )
      {
        v252 = DWORD1(v774);
        goto LABEL_323;
      }
      v6 = 0LL;
    }
    else
    {
      LastError = GetLastError();
      v6 = 0LL;
      v10 = LastError;
      if ( LastError > 0 )
      {
        v10 = (unsigned __int16)LastError | 0x80070000;
      }
      if ( v10 >= 0 )
      {
        v10 = -2147467259;
      }
    }
    if ( v10 == -805306333 )
    {
      v10 = -2147024774;
      goto LABEL_244;
    }
    if ( v10 < 0 )
    {
      goto LABEL_244;
    }
    v252 = uAddend[1];
LABEL_323:
    ullAugend = 0LL;
    v725[0] = 0;
    v775 = v744;
    if ( v252 < 4 )
    {
LABEL_324:
      v10 = -805306306;
      goto LABEL_243;
    }
    puResult = *(_DWORD *)v744;
    v253 = RtlULongLongAdd(v744, 4uLL, &v775);
    v6 = 0LL;
    v254 = v253;
    if ( v253 < 0 )
    {
      goto LABEL_380;
    }
    v254 = RtlUIntAdd(0, 4u, v725);
    if ( v254 < 0 )
    {
      v288 = v255;
      goto LABEL_381;
    }
    if ( v256 - v725[0] < (unsigned int)v257 )
    {
LABEL_328:
      v10 = -805306306;
      goto LABEL_244;
    }
    dwBytes = v775;
    Size = v257;
    v254 = RtlULongLongAdd(v775, v257, &v775);
    if ( v254 < 0 )
    {
      goto LABEL_380;
    }
    v254 = RtlUIntAdd(v725[0], v258, v725);
    if ( v254 < 0 )
    {
      goto LABEL_380;
    }
    if ( v259 - v725[0] < 4 )
    {
      goto LABEL_328;
    }
    LODWORD(ullAddend) = *(_DWORD *)v775;
    v260 = RtlULongLongAdd(v775, 4uLL, &v775);
    v261 = 0LL;
    v254 = v260;
    if ( v260 < 0 )
    {
      goto LABEL_386;
    }
    v254 = RtlUIntAdd(v725[0], 4u, v725);
    if ( v254 < 0 )
    {
      goto LABEL_386;
    }
    if ( v262 - v725[0] < (unsigned int)v263 )
    {
      goto LABEL_324;
    }
    Src = (void *)v775;
    v745 = v263;
    v254 = RtlULongLongAdd(v775, (unsigned int)v263, &v775);
    if ( v254 < 0 || (v254 = RtlUIntAdd(v725[0], v264, v725), v254 < 0) )
    {
LABEL_386:
      v288 = v261;
    }
    else
    {
      if ( v265 - v725[0] < 4 )
      {
        goto LABEL_324;
      }
      uAddend[1] = *(_DWORD *)v775;
      v254 = RtlULongLongAdd(v775, 4uLL, &v775);
      if ( v254 >= 0 )
      {
        v254 = RtlUIntAdd(v725[0], 4u, v725);
        if ( v254 >= 0 )
        {
          if ( v266 - v725[0] < v267 )
          {
            goto LABEL_324;
          }
          v254 = RtlUIntAdd(v725[0], v267, v725);
          if ( v254 >= 0 )
          {
            if ( v268 != v725[0] || puResult + v269 + v270 + 12LL != v268 )
            {
              goto LABEL_324;
            }
            v271 = GetProcessHeap();
            v272 = HeapAlloc(v271, 8u, 0x30uLL);
            v731 = v272;
            v273 = 0LL;
            if ( v272 )
            {
              v273 = (ULONGLONG)v272;
            }
            v734 = v273;
            v733 = 0LL;
            v254 = v272 == 0LL ? 0xC0000017 : 0;
            if ( !v731 )
            {
              goto LABEL_358;
            }
            if ( dwBytes )
            {
              *(_DWORD *)v273 = puResult;
              v274 = GetProcessHeap();
              v275 = HeapAlloc(v274, 8u, Size);
              if ( !v275 )
              {
                goto LABEL_357;
              }
              *(_QWORD *)(v734 + 8) = v275;
              v254 = 0;
              memcpy_0(v275, (const void *)dwBytes, Size);
              v273 = v734;
              v776 = v91;
              v739 = v2;
              v736 = v5;
            }
            else
            {
              *(_DWORD *)v273 = 0;
              *(_QWORD *)(v273 + 8) = 0LL;
            }
            if ( !Src )
            {
              *(_DWORD *)(v273 + 16) = 0;
              *(_QWORD *)(v273 + 24) = 0LL;
LABEL_355:
              if ( v775 )
              {
                v278 = uAddend[1];
                *(_DWORD *)(v273 + 32) = uAddend[1];
                v279 = v278;
                v733 = v278;
                v280 = GetProcessHeap();
                v281 = HeapAlloc(v280, 8u, v279);
                if ( !v281 )
                {
                  goto LABEL_357;
                }
                *(_QWORD *)(v734 + 40) = v281;
                v254 = 0;
                memcpy_0(v281, (const void *)v775, v733);
                v273 = v734;
                v776 = v91;
                v739 = v2;
                v736 = v5;
              }
              else
              {
                *(_DWORD *)(v273 + 32) = 0;
                *(_QWORD *)(v273 + 40) = 0LL;
              }
              v287 = (size_t *)v273;
              ullAugend = v273;
              goto LABEL_367;
            }
            *(_DWORD *)(v273 + 16) = ullAddend;
            v276 = GetProcessHeap();
            v277 = HeapAlloc(v276, 8u, v745);
            if ( v277 )
            {
              *(_QWORD *)(v734 + 24) = v277;
              v254 = 0;
              memcpy_0(v277, Src, v745);
              v273 = v734;
              v776 = v91;
              v739 = v2;
              v736 = v5;
              goto LABEL_355;
            }
LABEL_357:
            v254 = STATUS_NO_MEMORY;
LABEL_358:
            v282 = v734;
            if ( v734 )
            {
              v733 = *(_QWORD *)(v734 + 8);
              if ( v733 )
              {
                v283 = GetProcessHeap();
                HeapFree(v283, 0, (LPVOID)v733);
                v282 = v734;
                *(_QWORD *)(v734 + 8) = 0LL;
              }
              v733 = *(_QWORD *)(v282 + 24);
              if ( v733 )
              {
                v284 = GetProcessHeap();
                HeapFree(v284, 0, (LPVOID)v733);
                v282 = v734;
                *(_QWORD *)(v734 + 24) = 0LL;
              }
              v733 = *(_QWORD *)(v282 + 40);
              if ( v733 )
              {
                v285 = GetProcessHeap();
                HeapFree(v285, 0, (LPVOID)v733);
                *(_QWORD *)(v734 + 40) = 0LL;
              }
              v286 = GetProcessHeap();
              HeapFree(v286, 0, (LPVOID)v734);
            }
            v287 = (size_t *)ullAugend;
LABEL_367:
            v6 = 0LL;
            if ( v254 >= 0 )
            {
              v288 = v287;
              v731 = v287;
              goto LABEL_381;
            }
            v731 = 0LL;
            v288 = 0LL;
            if ( v287 )
            {
              v733 = v287[1];
              if ( v733 )
              {
                v289 = GetProcessHeap();
                HeapFree(v289, 0, (LPVOID)v733);
                v287 = (size_t *)ullAugend;
                *(_QWORD *)(ullAugend + 8) = 0LL;
              }
              v733 = v287[3];
              if ( v733 )
              {
                v290 = GetProcessHeap();
                HeapFree(v290, 0, (LPVOID)v733);
                v287 = (size_t *)ullAugend;
                *(_QWORD *)(ullAugend + 24) = 0LL;
              }
              v733 = v287[5];
              if ( v733 )
              {
                v291 = GetProcessHeap();
                HeapFree(v291, 0, (LPVOID)v733);
                *(_QWORD *)(ullAugend + 40) = 0LL;
              }
              v292 = GetProcessHeap();
              HeapFree(v292, 0, (LPVOID)ullAugend);
              v6 = 0LL;
              v731 = 0LL;
LABEL_380:
              v288 = (size_t *)v6;
            }
LABEL_381:
            v10 = v254 | 0x10000000;
            if ( v10 < 0 )
            {
              goto LABEL_244;
            }
            if ( !v288 || (*(_QWORD *)v750 = v288[1]) == 0LL || *(_DWORD *)v288 == (_DWORD)v6 )
            {
              v10 = -805306355;
              goto LABEL_244;
            }
            v743 = *(unsigned int *)v288 - 8LL;
            v293 = v743;
            v294 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v743);
            v6 = 0LL;
            v745 = (SIZE_T)v294;
            v295 = v294;
            if ( !v294 )
            {
LABEL_414:
              v10 = -805306367;
              v735 = 0LL;
              goto LABEL_244;
            }
            v296 = *(_QWORD *)v750;
            v775 = 0x7F1137FAB69605ELL;
            v297 = 0;
            Size = v293 & 7;
            LOBYTE(uAddend[0]) = 0;
            ullAugend = *(_QWORD *)v750;
            v734 = (ULONGLONG)v295;
            if ( (v293 & 7) != 0 )
            {
              v725[0] = 0;
              uAugend = 0;
              puResult = 0;
              v298 = v726;
              v299 = 56;
              v300 = v731;
              v301 = (unsigned __int8 *)ullAugend;
              v302 = 0;
              for ( uAddend[1] = 56; ; v299 = uAddend[1] )
              {
                v303 = *v301++;
                if ( puResult >= 4 )
                {
                  v305 = v303 << v299;
                  v304 = uAugend;
                  v302 |= v305;
                }
                else
                {
                  v304 = (v303 << (v299 - 32)) | uAugend;
                  uAugend = v304;
                }
                uAddend[1] -= 8;
                if ( (int)++puResult >= (int)Size )
                {
                  break;
                }
              }
              v306 = uAugend;
              v307 = v304 ^ 0x92F65A5;
              ullAugend = (ULONGLONG)v301;
              v308 = v302 ^ 0x699A899C;
              v309 = v302;
              v310 = v734;
              v297 = 0;
              puResult = 0;
              uAddend[1] = v307;
              LODWORD(Src) = v308;
              do
              {
                v726 = v298;
                dwBytes = v310 + 1;
                if ( (int)puResult >= 4 )
                {
                  v311 = ((_DWORD)Src << 8) | ((unsigned __int64)(unsigned int)Src >> 24);
                  LODWORD(Src) = v311;
                }
                else
                {
                  v311 = (uAddend[1] << 8) | ((unsigned __int64)uAddend[1] >> 24);
                  uAddend[1] = v311;
                }
                *(_BYTE *)v734 = v311;
                v310 = dwBytes;
                v312 = (int)++puResult < (int)Size;
                v298 = v726;
                v734 = dwBytes;
              }
              while ( v312 );
              v725[0] = v309;
              v295 = (DirectUI *)v745;
              uAugend = v306;
              v0 = (int *)i1;
              ullAugend = (ULONGLONG)v301;
              v731 = v300;
              v776 = v91;
              v739 = v2;
              v736 = v5;
              v734 = dwBytes;
              if ( (unsigned int)Size <= 4 )
              {
                uAddend[1] = 0;
                if ( (unsigned int)Size < 4 )
                {
                  v307 = v307 >> (8 * (4 - Size)) << (8 * (4 - Size));
                }
              }
              else
              {
                uAddend[1] = v308 >> (8 * (8 - Size)) << (8 * (8 - Size));
              }
              v296 = ullAugend;
              v313 = uAugend;
            }
            else
            {
              uAddend[1] = 0;
              v725[0] = -1;
              v307 = 0;
              v313 = 0;
            }
            if ( v743 >> 3 )
            {
              v314 = HIDWORD(v775);
              v315 = (unsigned __int8 *)(v296 + 2);
              v316 = uAddend[1];
              v317 = (_BYTE *)(v734 + 7);
              v318 = v725[0];
              LODWORD(Src) = WORD2(v775);
              LODWORD(ullAddend) = WORD1(v775);
              uAugend = 24670;
              v319 = v743 >> 3;
              do
              {
                v320 = *(v315 - 1) | (*(v315 - 2) << 8);
                v321 = v315[2] << 8;
                v322 = *v315;
                v315 += 8;
                v323 = *(v315 - 7) | ((v322 | (v320 << 8)) << 8);
                v324 = v323 ^ v307;
                v325 = *(v315 - 3) | ((*(v315 - 4) | ((*(v315 - 5) | v321) << 8)) << 8);
                v326 = v314 ^ v324 ^ v325 ^ v316 ^ 0xAB69605E;
                v327 = (__ROR4__(v326, 22) + (_DWORD)Src * __ROR4__(v326 + 1419157410, 27)) ^ v324;
                v328 = (WORD1(v775) * __ROR4__(v327 + v314, 9) - __ROR4__(v327, 30)) ^ v326;
                v329 = (uAugend * (v328 - (_DWORD)Src) - (v328 >> 13)) ^ v327;
                v330 = (HIWORD(v775) * __ROR4__(v329 ^ WORD1(v775), 26) - __ROR4__(v329, 30)) ^ v328;
                v331 = (v314 - (v330 ^ 0xAB69605E)) ^ v329;
                v332 = (ullAddend * (v331 ^ (unsigned int)Src)) ^ __ROR4__(v331, 6) ^ v330;
                v333 = (__ROR4__(v332, 30) + uAugend * __ROR4__(v332 + v314, 15)) ^ v331;
                v334 = (HIWORD(v775) * __ROR4__(v333 + 1419157410, 14) - __ROR4__(v333, 24)) ^ v332;
                v335 = __ROR4__(v334, 10) ^ ((_DWORD)Src * __ROR4__(v334 ^ 0xAB69605E, 12)) ^ v333;
                v336 = (v335 >> 10) ^ (WORD1(v775) * (HIWORD(v775) ^ v335)) ^ v334;
                v337 = (HIWORD(v775) * (uAugend + __ROR4__(~v336, 5))) ^ v335;
                v338 = v336 ^ (v337 - HIWORD(v775)) ^ 0xAB69605E;
                v339 = ((v338 >> 2) + (_DWORD)Src * __ROR4__(HIWORD(v775) ^ v338, 30)) ^ v337;
                v340 = (__ROR4__(v339, 25) + WORD1(v775) * __ROR4__(v339 - v314, 6)) ^ v338;
                v341 = (uAugend * (v340 ^ (unsigned int)Src) + __ROR4__(v340, 9)) ^ v339;
                v342 = (__ROR4__(v341, 25) + HIWORD(v775) * __ROR4__(v341 ^ WORD1(v775), 27)) ^ v340;
                v343 = v314 ^ v341 ^ v342 ^ 0xAB69605E;
                v344 = ((_DWORD)Src * (__ROR4__(v343, 3) - WORD1(v775))) ^ v342;
                v345 = (uAugend * __ROR4__(v344 - v314, 1) - __ROR4__(v344, 6)) ^ v343;
                v346 = (__ROR4__(v345, 18) + HIWORD(v775) * __ROR4__(v345 - 1419157410, 29)) ^ v344;
                v347 = ((_DWORD)Src * __ROR4__(v346 - 1419157410, 17) - __ROR4__(v346, 14)) ^ v345;
                v348 = (v347 >> 3) ^ (WORD1(v775) * (uAugend ^ v347)) ^ v346;
                v349 = __ROR4__(v348, 30);
                v350 = __ROR4__(v314 ^ v348, 28);
                v316 = v318 ^ v348;
                v318 = v325;
                v307 = v313 ^ v347 ^ v349 ^ (uAugend * v350);
                *(v317 - 4) = v307;
                *v317 = v316;
                v317 += 8;
                *(v317 - 13) = (unsigned __int64)v307 >> 8;
                *(v317 - 9) = BYTE1(v316);
                *(v317 - 14) = (unsigned __int16)((unsigned __int64)v307 >> 8) >> 8;
                *(v317 - 10) = (unsigned __int16)(v316 >> 8) >> 8;
                *(v317 - 15) = __ROR4__(
                                 ((((unsigned __int64)v307 >> 8) | (v307 << 24)) >> 8) | ((((unsigned __int64)v307 >> 8) | (v307 << 24)) << 24),
                                 8);
                v313 = v323;
                *(v317 - 11) = __ROR4__((((v316 >> 8) | (v316 << 24)) >> 8) | (((v316 >> 8) | (v316 << 24)) << 24), 8);
                --v319;
              }
              while ( v319 );
              v297 = uAddend[0];
              v0 = (int *)i1;
              v5 = v736;
              v2 = v739;
              v91 = v776;
              v295 = (DirectUI *)v745;
            }
            for ( mm = 0LL; mm < v743; ++mm )
            {
              v297 ^= *((_BYTE *)v295 + mm);
            }
            v776 = (ULONGLONG)v726;
            v736 = v729;
            if ( v297 != *(_QWORD *)(v743 + *(_QWORD *)v750) )
            {
              DirectUI::HFree(v295, v729);
              v6 = 0LL;
              goto LABEL_414;
            }
            v734 = (ULONGLONG)v295;
            uAugend = 0;
            if ( (unsigned int)v743 < 4 )
            {
              v212 = (void *)v776;
              v352 = STATUS_DATA_ERROR;
              v726 = (LPVOID)v776;
              v735 = (ULONGLONG)v295;
LABEL_420:
              v6 = 0LL;
LABEL_421:
              v10 = v352 | 0x10000000;
LABEL_245:
              if ( !v212 )
              {
                goto LABEL_247;
              }
              goto LABEL_246;
            }
            LODWORD(ullAddend) = *(_DWORD *)v295;
            v352 = RtlULongLongAdd((ULONGLONG)v295, 4uLL, &v734);
            v212 = (void *)v776;
            v729 = v736;
            v735 = v353;
            v731 = v354;
            v726 = (LPVOID)v776;
            if ( v352 < 0 )
            {
              goto LABEL_420;
            }
            v352 = RtlUIntAdd(0, 4u, &uAugend);
            v729 = v736;
            v212 = (void *)v776;
            v726 = (LPVOID)v776;
            v735 = v356;
            v731 = v355;
            if ( v352 < 0 )
            {
              goto LABEL_420;
            }
            if ( (unsigned int)v743 - uAugend < 4 )
            {
              v212 = (void *)v776;
LABEL_426:
              v352 = STATUS_DATA_ERROR;
              v729 = v736;
              v731 = v355;
              v735 = v356;
              v726 = v212;
              goto LABEL_420;
            }
            v725[0] = *(_DWORD *)v734;
            v352 = RtlULongLongAdd(v734, 4uLL, &v734);
            v212 = (void *)v776;
            v726 = (LPVOID)v776;
            v735 = v357;
            v731 = v358;
            v729 = v736;
            if ( v352 < 0 )
            {
              goto LABEL_420;
            }
            v352 = RtlUIntAdd(uAugend, 4u, &uAugend);
            v212 = (void *)v776;
            v726 = (LPVOID)v776;
            v735 = v356;
            v731 = v355;
            v729 = v736;
            if ( v352 < 0 )
            {
              goto LABEL_420;
            }
            if ( (unsigned int)v743 - uAugend < v725[0] )
            {
              goto LABEL_430;
            }
            v352 = RtlUIntAdd(uAugend, v725[0], &uAugend);
            v212 = (void *)v776;
            v726 = (LPVOID)v776;
            v735 = v356;
            v731 = v355;
            v729 = v736;
            if ( v352 < 0 )
            {
              goto LABEL_420;
            }
            if ( v356 + (unsigned int)v743 < v725[0] + v734 || (unsigned int)v743 + v356 - v734 - v725[0] >= 8 )
            {
LABEL_430:
              v212 = (void *)v776;
              goto LABEL_426;
            }
            v726 = (LPVOID)v776;
            v352 = 0;
            v729 = v736;
            Size = 0LL;
            dwBytes = 0LL;
            v745 = 0LL;
            v775 = 0LL;
            puResult = 0;
            v735 = v356;
            v731 = v355;
            if ( v734 )
            {
              v733 = v734;
              v352 = RtlULongLongAdd(v734, v725[0], &dwBytes);
              v735 = v360;
              v731 = v359;
              v726 = (LPVOID)v776;
              v729 = v736;
              if ( v352 < 0 )
              {
                goto LABEL_455;
              }
              v735 = v360;
              v361 = dwBytes;
              v6 = 0LL;
              v731 = v359;
              v362 = v733;
              v729 = v736;
              v726 = (LPVOID)v776;
              while ( v362 < v361 )
              {
                v352 = RtlULongLongAdd(v362, 4uLL, &v745);
                if ( v352 < 0 )
                {
                  goto LABEL_455;
                }
                if ( v745 > v364 )
                {
                  goto LABEL_444;
                }
                v365 = *v363;
                uAddend[1] = (unsigned int)v6;
                v352 = RtlUIntAdd(4u, v365, &uAddend[1]);
                if ( v352 < 0 )
                {
                  goto LABEL_445;
                }
                v352 = RtlULongLongAdd(v366, uAddend[1], &v775);
                if ( v352 < 0 )
                {
                  goto LABEL_455;
                }
                v362 = v775;
                if ( v775 > v361 )
                {
                  goto LABEL_444;
                }
                ++puResult;
              }
              if ( v362 != v361 )
              {
LABEL_444:
                v352 = STATUS_INVALID_PARAMETER;
                goto LABEL_445;
              }
            }
            v367 = v725[0];
            if ( v725[0] )
            {
              v368 = GetProcessHeap();
              v369 = HeapAlloc(v368, 8u, v725[0]);
              Size = (ULONGLONG)v369;
              if ( !v369 )
              {
                v352 = STATUS_NO_MEMORY;
                goto LABEL_455;
              }
              v367 = v725[0];
              v352 = 0;
            }
            else
            {
              v369 = (void *)Size;
            }
            if ( v734 )
            {
              memcpy_0(v369, (const void *)v734, v367);
            }
            v755[1] = Size;
            v755[0] = __PAIR64__(v725[0], puResult);
LABEL_455:
            v6 = 0LL;
            if ( v352 < 0 )
            {
LABEL_445:
              v212 = v726;
            }
            else
            {
              v212 = v726;
              if ( (_DWORD)ullAddend != LODWORD(v755[0]) )
              {
                v352 = STATUS_DATA_ERROR;
              }
            }
            goto LABEL_421;
          }
        }
      }
      v288 = 0LL;
    }
    v6 = 0LL;
    goto LABEL_381;
  }
LABEL_10:
  lpMem[0] = 0LL;
  v11 = lpMem[1];
  if ( lpMem[1] )
  {
    v12 = GetProcessHeap();
    HeapFree(v12, 0, v11);
    v6 = 0LL;
    lpMem[1] = 0LL;
  }
  v755[0] = 0LL;
  v13 = (void *)v755[1];
  if ( v755[1] )
  {
    v14 = GetProcessHeap();
    HeapFree(v14, 0, v13);
    v6 = 0LL;
    v755[1] = 0LL;
  }
  if ( v5 )
  {
    v15 = GetProcessHeap();
    HeapFree(v15, 0, v5);
    v6 = 0LL;
  }
  if ( v2 )
  {
    v16 = GetProcessHeap();
    HeapFree(v16, 0, v2);
    v6 = 0LL;
  }
  if ( v10 >= 0 )
  {
    if ( v760 == (_DWORD)v6 )
    {
LABEL_536:
      if ( v764 == 4 )
      {
        v721 = *v0;
        v1 = v768;
      }
      else
      {
        v1 = -1073418210;
        LOBYTE(v721) = v758;
      }
      LocalFree(v0);
      return v1 >= 0 && (v721 & 2) != 0;
    }
    *(_OWORD *)v749 = 0LL;
    v17 = v6;
    *(_OWORD *)v766 = 0LL;
    v18 = GetProcessHeap();
    v19 = HeapAlloc(v18, 8u, 0xA0uLL);
    if ( !v19 )
    {
      v19 = 0LL;
      goto LABEL_528;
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
    v20 = GetProcessHeap();
    v21 = HeapAlloc(v20, 8u, 8uLL);
    v17 = v21;
    if ( !v21 )
    {
      v17 = 0LL;
      goto LABEL_528;
    }
    *v21 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    LODWORD(Src) = 8;
    v733 = __rdtsc();
    uAugend = 0;
    puResult = 0;
    if ( RtlUIntAdd(4u, 4u, &puResult) < 0 )
    {
      goto LABEL_528;
    }
    if ( RtlUIntAdd(0, puResult, &uAugend) < 0 )
    {
      goto LABEL_528;
    }
    puResult = v22;
    if ( RtlUIntAdd(4u, 0xA0u, &puResult) < 0 )
    {
      goto LABEL_528;
    }
    v23 = RtlUIntAdd(uAugend, puResult, &uAugend);
    if ( (v25 | v23) < 0 )
    {
      goto LABEL_528;
    }
    puResult = v24;
    if ( RtlUIntAdd(4u, 8u, &puResult) < 0 )
    {
      goto LABEL_528;
    }
    v26 = RtlUIntAdd(uAugend, puResult, &uAugend);
    if ( (v28 | v26) < 0 )
    {
      goto LABEL_528;
    }
    puResult = v27;
    if ( RtlUIntAdd(4u, 8u, &puResult) < 0 )
    {
      goto LABEL_528;
    }
    v29 = RtlUIntAdd(uAugend, puResult, &uAugend);
    if ( (v30 | v29) < 0 )
    {
      goto LABEL_528;
    }
    v749[1] = uAugend;
    v31 = uAugend;
    v32 = GetProcessHeap();
    v33 = HeapAlloc(v32, 8u, v31);
    if ( !v33 )
    {
      goto LABEL_528;
    }
    *(_QWORD *)&v749[2] = v33;
    LODWORD(v747) = 0;
    v746 = 0LL;
    v749[0] = 0;
    dwBytes = (SIZE_T)v33;
    v734 = (ULONGLONG)v17;
    v739 = v19;
    if ( RtlULongLongAdd((ULONGLONG)v33, 4uLL, &v747) < 0
      || (unsigned __int64)(v403 + 2) > *(_QWORD *)&v749[2] + (unsigned __int64)v749[1] )
    {
      goto LABEL_528;
    }
    v405 = (_DWORD *)v747;
    *v403 = 4;
    *v405 = 4;
    v406 = ++v749[0];
    LODWORD(v747) = 0;
    v746 = 0LL;
    if ( *(_QWORD *)&v749[2] == v404 )
    {
      puResult = v404;
      if ( RtlUIntAdd(4u, 0xA0u, &puResult) < 0 || RtlUIntAdd(v749[1], puResult, &v749[1]) < 0 )
      {
        goto LABEL_528;
      }
    }
    else
    {
      v408 = *(UINT **)&v749[2];
      v741 = *(_QWORD *)&v749[2];
      while ( (unsigned int)v404 < v406 )
      {
        v409 = *v408;
        puResult = 0;
        if ( RtlUIntAdd(4u, v409, &puResult) < 0 || RtlULongLongAdd(v410, puResult, &v741) < 0 )
        {
          goto LABEL_528;
        }
        v408 = (UINT *)v741;
        LODWORD(v404) = v411 + 1;
      }
      if ( RtlULongLongAdd((ULONGLONG)v408, 4uLL, &v747) < 0
        || (unsigned __int64)(v412 + 41) > *(_QWORD *)&v749[2] + (unsigned __int64)v749[1] )
      {
        goto LABEL_528;
      }
      *v412 = 160;
      memcpy_0((void *)v747, v19, 0xA0uLL);
      v407 = 0LL;
    }
    v413 = v749[0] + 1;
    LODWORD(v747) = 0;
    ++v749[0];
    v746 = 0LL;
    if ( v17 )
    {
      if ( !(_DWORD)Src )
      {
        goto LABEL_528;
      }
    }
    else if ( (_DWORD)Src )
    {
      goto LABEL_528;
    }
    if ( *(_QWORD *)&v749[2] == v407 )
    {
      puResult = v407;
      if ( RtlUIntAdd(4u, (UINT)Src, &puResult) < 0 || RtlUIntAdd(v749[1], puResult, &v749[1]) < 0 )
      {
        goto LABEL_528;
      }
    }
    else
    {
      v415 = *(UINT **)&v749[2];
      v416 = 0;
      v741 = *(_QWORD *)&v749[2];
      while ( v416 < v413 )
      {
        v417 = *v415;
        puResult = 0;
        if ( RtlUIntAdd(4u, v417, &puResult) < 0 || RtlULongLongAdd(v418, puResult, &v741) < 0 )
        {
          goto LABEL_528;
        }
        v415 = (UINT *)v741;
        ++v416;
      }
      if ( RtlULongLongAdd((ULONGLONG)v415, 4uLL, &v747) < 0
        || (unsigned __int64)v420 + v419 + 4 > *(_QWORD *)&v749[2] + (unsigned __int64)v749[1] )
      {
        goto LABEL_528;
      }
      *v420 = v419;
      v414 = 0LL;
      if ( v17 )
      {
        memcpy_0((void *)v747, v17, v419);
        v414 = 0LL;
      }
    }
    v421 = v749[0] + 1;
    LODWORD(v747) = 0;
    ++v749[0];
    v746 = 0LL;
    if ( *(_QWORD *)&v749[2] == v414 )
    {
      puResult = v414;
      if ( RtlUIntAdd(4u, 8u, &puResult) < 0 || RtlUIntAdd(v749[1], puResult, &v749[1]) < 0 )
      {
        goto LABEL_528;
      }
    }
    else
    {
      v423 = *(UINT **)&v749[2];
      v741 = *(_QWORD *)&v749[2];
      while ( (unsigned int)v414 < v421 )
      {
        v424 = *v423;
        puResult = 0;
        if ( RtlUIntAdd(4u, v424, &puResult) < 0 || RtlULongLongAdd(v425, puResult, &v741) < 0 )
        {
          goto LABEL_528;
        }
        v423 = (UINT *)v741;
        LODWORD(v414) = v426 + 1;
      }
      v427 = RtlULongLongAdd((ULONGLONG)v423, 4uLL, &v747);
      v422 = 0;
      if ( v427 < 0 || (unsigned __int64)(v428 + 3) > *(_QWORD *)&v749[2] + (unsigned __int64)v749[1] )
      {
        goto LABEL_528;
      }
      v429 = (_QWORD *)v747;
      v430 = v733;
      *v428 = 8;
      *v429 = v430;
    }
    ++v749[0];
    puResult = v422;
    if ( RtlUIntAdd(4u, 4u, &puResult) < 0
      || (uAddend[1] = puResult, puResult = v432, RtlUIntAdd(v431, v431 + 4, &puResult) < 0)
      || RtlUIntAdd(v433, puResult, &uAddend[1]) < 0 )
    {
LABEL_528:
      *(_QWORD *)v749 = 0LL;
      v397 = *(void **)&v749[2];
      if ( *(_QWORD *)&v749[2] )
      {
        v398 = GetProcessHeap();
        HeapFree(v398, 0, v397);
        *(_QWORD *)&v749[2] = 0LL;
      }
      v766[0] = 0LL;
      v399 = (void *)v766[1];
      if ( v766[1] )
      {
        v400 = GetProcessHeap();
        HeapFree(v400, 0, v399);
        v766[1] = 0LL;
      }
      if ( v19 )
      {
        v401 = GetProcessHeap();
        HeapFree(v401, 0, v19);
      }
      if ( v17 )
      {
        v402 = GetProcessHeap();
        HeapFree(v402, 0, v17);
      }
      goto LABEL_536;
    }
    v750[0] = uAddend[1];
    v435 = v434;
    uAddend[1] = (unsigned int)v434;
    v726 = v434;
    LODWORD(Src) = (_DWORD)v434;
    ullAugend = (ULONGLONG)v434;
    v729 = v434;
    v725[0] = (unsigned int)v434;
    v745 = (SIZE_T)v434;
    v731 = v434;
    v736 = v434;
    v733 = __rdtsc();
    v754 = 8;
    v438 = RtlUIntAdd(8u, v749[1], &v754);
    if ( v438 < 0 )
    {
LABEL_595:
      v450 = v438 | 0x10000000;
      if ( v450 < 0 )
      {
LABEL_673:
        v549 = v726;
        goto LABEL_674;
      }
      v451 = (unsigned __int8 *)v726;
      v776 = v437;
      if ( v726 )
      {
        v735 = v436;
        if ( !v436 || (v746 = v436 + 8LL, (dwBytes = (SIZE_T)DirectUI::HAlloc((DirectUI *)v746)) == 0) )
        {
          v549 = v726;
          v450 = -805306367;
          goto LABEL_675;
        }
        v452 = 0LL;
        LOBYTE(uAddend[0]) = 0;
        if ( (_DWORD)Src )
        {
          v453 = 0;
          do
          {
            v453 ^= v451[v452++];
          }
          while ( v452 < (unsigned int)Src );
          LOBYTE(uAddend[0]) = v453;
        }
        v744 = dwBytes;
        v454 = -1;
        v775 = 0xC81ECB17B1B54A58uLL;
        LODWORD(v743) = 0;
        v455 = dwBytes;
        uAugend = 0;
        v456 = v451;
        v457 = 0;
        v458 = (unsigned __int8)Src & 7;
        if ( ((unsigned __int8)Src & 7) != 0 )
        {
          uAugend = 0;
          v459 = 0;
          v460 = 56;
          v461 = 0;
          do
          {
            v462 = *v456++;
            if ( v461 >= 4 )
            {
              v463 = uAugend;
              v459 |= v462 << v460;
            }
            else
            {
              v463 = (v462 << (v460 - 32)) | uAugend;
              uAugend = v463;
            }
            ++v461;
            v460 -= 8;
          }
          while ( (int)v461 < v458 );
          v435 = (unsigned int *)ullAugend;
          LODWORD(v743) = v459;
          v457 = v463 ^ 0xB17A307A;
          v464 = v459;
          v465 = v459 ^ 0x42F6B18D;
          v466 = v463 ^ 0xB17A307A;
          puResult = 0;
          v467 = v465;
          v455 = v744;
          do
          {
            uAugend = v463;
            v741 = v455 + 1;
            if ( (int)puResult >= 4 )
            {
              v467 = (v467 << 8) | HIBYTE(v467);
              v468 = v467;
            }
            else
            {
              v466 = (v466 << 8) | HIBYTE(v466);
              v468 = v466;
            }
            *(_BYTE *)v744 = v468;
            v455 = v741;
            ++puResult;
            v463 = uAugend;
            v744 = v741;
          }
          while ( (int)puResult < v458 );
          v0 = (int *)i1;
          LODWORD(v743) = v464;
          v726 = v451;
          v739 = v19;
          v734 = (ULONGLONG)v17;
          if ( (unsigned int)v458 <= 4 )
          {
            v454 = 0;
            if ( (unsigned int)v458 < 4 )
            {
              v457 = v457 >> (8 * (4 - v458)) << (8 * (4 - v458));
            }
          }
          else
          {
            v454 = v465 >> (8 * (8 - v458)) << (8 * (8 - v458));
          }
        }
        v469 = (unsigned int)Src;
        v733 = (unsigned __int64)(unsigned int)Src >> 3;
        if ( v733 )
        {
          v470 = WORD2(v775);
          v471 = uAugend;
          v472 = v743;
          v473 = v733;
          puResult = WORD1(v775);
          LODWORD(ullAddend) = HIDWORD(v775) ^ 0xB1B54A58;
          v474 = HIDWORD(v775) ^ 0xB1B54A58;
          v475 = v456 + 2;
          Size = v455 + 7;
          do
          {
            v476 = v475[1] | ((*v475 | ((*(v475 - 1) | (*(v475 - 2) << 8)) << 8)) << 8);
            v477 = v475[5] | ((v475[4] | ((v475[3] | (v475[2] << 8)) << 8)) << 8);
            v733 = (size_t)(v475 + 8);
            v478 = v477 ^ v454;
            v479 = v476 ^ HIDWORD(v775) ^ (v478 - 19032) ^ v457;
            v480 = (__ROR4__(v479, 7) + WORD1(v775) * __ROR4__(v479 ^ HIDWORD(v775), 15)) ^ v478;
            v481 = (v470 * __ROR4__(v480 - 1313519016, 9) - __ROR4__(v480, 10)) ^ v479;
            v482 = (__ROR4__(v481, 27) + HIWORD(v775) * __ROR4__(v481 ^ v470, 28)) ^ v480;
            v483 = (HIDWORD(v775) - (v482 ^ 0xB1B54A58)) ^ v481;
            v484 = (WORD1(v775) * (v483 - 19032) - (v483 >> 6)) ^ v482;
            v485 = (19032 * (v470 ^ __ROR4__(v484, 15))) ^ v483;
            v486 = (v470 * (HIWORD(v775) + __ROR4__(~v485, 3))) ^ v484;
            v487 = (v486 - 19032 - HIDWORD(v775)) ^ v485;
            v488 = (puResult * (v487 ^ HIWORD(v775))) ^ __ROR4__(v487, 10) ^ v486;
            v489 = __ROR4__(v488, 3) ^ (v470 * __ROR4__(v488 ^ 0x4A58, 26)) ^ v487;
            v490 = (19032 * (__ROR4__(v489, 15) - HIWORD(v775))) ^ v488;
            v491 = (v490 >> 15) ^ (19032 * ((8 * (v490 - v470)) | ((v490 - v470) >> 29))) ^ (v490 >> 1) ^ (19032 * (v490 ^ HIWORD(v775))) ^ v489;
            v492 = (WORD1(v775) * (v491 - v470) - (v491 >> 13)) ^ v490;
            v493 = __ROR4__(v492, 11) ^ (v470 * __ROR4__(-1313519016 - v492, 9)) ^ v491;
            v494 = (v493 - HIWORD(v775) + 1313519016) ^ v492;
            v495 = (19032 * (v494 ^ WORD1(v775)) - __ROR4__(v494, 7)) ^ v493;
            v496 = (WORD1(v775) * __ROR4__(v495 ^ HIWORD(v775), 28) - __ROR4__(v495, 16)) ^ v494;
            v497 = (__ROR4__(v496, 4) + v470 * __ROR4__(-1313519016 - v496, 10)) ^ v495;
            v498 = __ROR4__(v497, 9) ^ (HIWORD(v775) * __ROR4__(v497 + 1313519016, 4)) ^ v496;
            v499 = (19032 * __ROR4__(v498 ^ HIDWORD(v775), 24) - __ROR4__(v498, 30)) ^ v497;
            v500 = (WORD1(v775) * __ROR4__(HIDWORD(v775) - v499, 11) - __ROR4__(v499, 12)) ^ v498;
            v501 = (v500 >> 8) ^ (v470 * (v500 ^ WORD1(v775))) ^ v499;
            LODWORD(ullAddend) = v471 ^ v501;
            v502 = v472 ^ v501 ^ v474 ^ v500;
            v503 = v471 ^ v501;
            v504 = (_BYTE *)Size;
            v505 = v471 ^ v501;
            Size += 8LL;
            v471 = v476;
            LODWORD(Src) = v502;
            *(v504 - 4) = ullAddend;
            *v504 = v502;
            v506 = (v505 >> 8) | (v503 << 24);
            *(v504 - 5) = v506;
            v507 = (v502 >> 8) | (v502 << 24);
            *(v504 - 1) = BYTE1(v502);
            v508 = (v506 >> 8) | (v506 << 24);
            v475 = (unsigned __int8 *)v733;
            *(v504 - 6) = v508;
            v509 = (v507 >> 8) | (v507 << 24);
            v457 = ullAddend;
            *(v504 - 2) = v509;
            *(v504 - 7) = __ROR4__(v508, 8);
            v454 = (int)Src;
            *(v504 - 3) = __ROR4__(v509, 8);
            v472 = v477;
            --v473;
          }
          while ( v473 );
          v0 = (int *)i1;
          v17 = (void *)v734;
          v19 = v739;
          v435 = (unsigned int *)ullAugend;
          v469 = v735;
        }
        *(_QWORD *)(dwBytes + v469) = LOBYTE(uAddend[0]);
        v510 = GetProcessHeap();
        v511 = HeapAlloc(v510, 8u, 0x30uLL);
        v512 = 0LL;
        if ( v511 )
        {
          v512 = (ULONGLONG)v511;
        }
        ullAugend = v512;
        v733 = 0LL;
        v513 = v511 == 0LL ? 0xC0000017 : 0;
        if ( v511 )
        {
          v514 = ullAugend;
          v515 = (unsigned int)v746;
          *(_DWORD *)ullAugend = v746;
          v516 = GetProcessHeap();
          v517 = HeapAlloc(v516, 8u, (unsigned int)v515);
          if ( v517 )
          {
            *(_QWORD *)(v514 + 8) = v517;
            memcpy_0(v517, (const void *)dwBytes, v515);
            v518 = v726;
            *(_DWORD *)(v514 + 16) = 160;
            v533 = GetProcessHeap();
            v534 = HeapAlloc(v533, 8u, 0xA0uLL);
            if ( v534 )
            {
              *(_QWORD *)(v514 + 24) = v534;
              *v534 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
              v534[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
              v534[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
              v534[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
              v534[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
              v534[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
              v534[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
              v534[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
              v534[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
              v534[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
              *(_DWORD *)(v514 + 32) = 8;
              v535 = GetProcessHeap();
              v536 = HeapAlloc(v535, 8u, 8uLL);
              if ( v536 )
              {
                *(_QWORD *)(v514 + 40) = v536;
                v537 = ullAugend;
                v513 = 0;
                **(_QWORD **)(ullAugend + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                v524 = v537;
                goto LABEL_638;
              }
            }
            v513 = -1073741801;
LABEL_628:
            v519 = ullAugend;
            if ( ullAugend )
            {
              v746 = *(_QWORD *)(ullAugend + 8);
              if ( v746 )
              {
                v520 = GetProcessHeap();
                HeapFree(v520, 0, (LPVOID)v746);
                v519 = ullAugend;
                *(_QWORD *)(ullAugend + 8) = 0LL;
              }
              v746 = *(_QWORD *)(v519 + 24);
              if ( v746 )
              {
                v521 = GetProcessHeap();
                HeapFree(v521, 0, (LPVOID)v746);
                v519 = ullAugend;
                *(_QWORD *)(ullAugend + 24) = 0LL;
              }
              v746 = *(_QWORD *)(v519 + 40);
              if ( v746 )
              {
                v522 = GetProcessHeap();
                HeapFree(v522, 0, (LPVOID)v746);
                *(_QWORD *)(ullAugend + 40) = 0LL;
              }
              v523 = GetProcessHeap();
              HeapFree(v523, 0, (LPVOID)ullAugend);
            }
            if ( v513 < 0 )
            {
LABEL_639:
              v726 = v518;
              v739 = v19;
              v734 = (ULONGLONG)v17;
              ullAugend = (ULONGLONG)v435;
              v525 = GetProcessHeap();
              HeapFree(v525, 0, (LPVOID)dwBytes);
              v526 = v776;
              if ( v776 )
              {
                v746 = *(_QWORD *)(v776 + 8);
                if ( v746 )
                {
                  v527 = GetProcessHeap();
                  HeapFree(v527, 0, (LPVOID)v746);
                  v526 = v776;
                  *(_QWORD *)(v776 + 8) = 0LL;
                }
                v746 = *(_QWORD *)(v526 + 24);
                if ( v746 )
                {
                  v528 = GetProcessHeap();
                  HeapFree(v528, 0, (LPVOID)v746);
                  v526 = v776;
                  *(_QWORD *)(v776 + 24) = 0LL;
                }
                v746 = *(_QWORD *)(v526 + 40);
                if ( v746 )
                {
                  v529 = GetProcessHeap();
                  HeapFree(v529, 0, (LPVOID)v746);
                  *(_QWORD *)(v776 + 40) = 0LL;
                }
                v530 = GetProcessHeap();
                HeapFree(v530, 0, (LPVOID)v776);
                ullAugend = (ULONGLONG)v435;
                v734 = (ULONGLONG)v17;
                v739 = v19;
                v726 = v518;
              }
              v450 = v513 | 0x10000000;
              Size = (ULONGLONG)v518;
              if ( v450 < 0 )
              {
                goto LABEL_673;
              }
              v531 = *v435;
              v761 = 0;
              uAugend = 4;
              v532 = RtlUIntAdd(4u, v531, &uAugend);
              if ( v532 >= 0 )
              {
                v532 = RtlUIntAdd(uAugend, 4u, &uAugend);
                if ( v532 >= 0 )
                {
                  v532 = RtlUIntAdd(uAugend, v435[4], &uAugend);
                  if ( v532 >= 0 )
                  {
                    v532 = RtlUIntAdd(uAugend, 4u, &uAugend);
                    if ( v532 >= 0 )
                    {
                      v532 = RtlUIntAdd(uAugend, v435[8], &uAugend);
                      if ( v532 >= 0 )
                      {
                        v761 = uAugend;
                        v538 = uAugend;
                        v539 = GetProcessHeap();
                        v540 = HeapAlloc(v539, 8u, v538);
                        v541 = v540;
                        if ( !v540 )
                        {
                          v450 = -805306345;
                          goto LABEL_673;
                        }
                        v735 = (ULONGLONG)v540;
                        *v540 = *v435;
                        v532 = RtlULongLongAdd((ULONGLONG)v540, 4uLL, &v735);
                        v542 = v541;
                        if ( v532 < 0 )
                        {
                          goto LABEL_667;
                        }
                        memcpy_0((void *)v735, *((const void **)v435 + 1), *v435);
                        v532 = RtlULongLongAdd(v735, *v435, &v735);
                        v542 = v541;
                        if ( v532 < 0 )
                        {
                          goto LABEL_667;
                        }
                        v543 = v735;
                        *(_DWORD *)v735 = v435[4];
                        v532 = RtlULongLongAdd(v543, 4uLL, &v735);
                        v542 = v541;
                        if ( v532 < 0 )
                        {
                          goto LABEL_667;
                        }
                        memcpy_0((void *)v735, *((const void **)v435 + 3), v435[4]);
                        v532 = RtlULongLongAdd(v735, v435[4], &v735);
                        v542 = v541;
                        if ( v532 < 0
                          || (v544 = v735,
                              *(_DWORD *)v735 = v435[8],
                              v532 = RtlULongLongAdd(v544, 4uLL, &v735),
                              v542 = v541,
                              v532 < 0)
                          || (memcpy_0((void *)v735, *((const void **)v435 + 5), v435[8]),
                              v532 = RtlULongLongAdd(v735, v435[8], &v735),
                              v542 = v541,
                              v532 < 0) )
                        {
LABEL_667:
                          if ( v542 )
                          {
                            v545 = GetProcessHeap();
                            HeapFree(v545, 0, v541);
                          }
                        }
                        else
                        {
                          v725[0] = v761;
                          v729 = v541;
                        }
                      }
                    }
                  }
                }
              }
              v450 = v532 | 0x10000000;
              if ( v450 < 0 )
              {
                goto LABEL_673;
              }
              v757 = 8;
              v546 = RtlUIntAdd(8u, v750[0], &v757);
              v450 = v546 | 0x10000000;
              if ( v546 < 0 )
              {
                goto LABEL_673;
              }
              v548 = (v757 + 7) & 0xFFFFFFF8;
              if ( v548 < v757 )
              {
                v450 = -1073741675;
                goto LABEL_673;
              }
              v763 = (v757 + 7) & 0xFFFFFFF8;
              v729 = v547;
              v450 = RtlUIntAdd(v548, 8u, &v763);
              if ( v450 < 0 )
              {
                v549 = v582;
                goto LABEL_674;
              }
              v583 = v582;
              v726 = v582;
              v584 = 0;
              v729 = v580;
              v725[0] = v581;
              if ( !*(_QWORD *)&v749[2] )
              {
                goto LABEL_716;
              }
              v585 = 1;
              v729 = v580;
              if ( v749[0] <= 1 )
              {
                goto LABEL_716;
              }
              v586 = *(UINT **)&v749[2];
              v776 = *(_QWORD *)&v749[2];
              ullAugend = (ULONGLONG)v435;
              v734 = (ULONGLONG)v17;
              v739 = v19;
              v726 = v583;
              while ( v584 < v585 )
              {
                LODWORD(ullAddend) = *v586;
                v450 = RtlULongLongAdd((ULONGLONG)v586, 4uLL, &v776);
                if ( v450 < 0 )
                {
                  goto LABEL_673;
                }
                v450 = RtlULongLongAdd(v776, (unsigned int)ullAddend, &v776);
                if ( v450 < 0 )
                {
                  goto LABEL_673;
                }
                v586 = (UINT *)v776;
                v584 = v585 + v587;
              }
              puResult = *v586;
              v588 = RtlULongLongAdd((ULONGLONG)v586, 4uLL, &v776);
              v590 = 0;
              v450 = v588;
              if ( v588 < 0 )
              {
                goto LABEL_673;
              }
              v729 = v589;
              if ( !*(_QWORD *)&v749[2] || (v729 = v589, v749[0] <= 2) )
              {
LABEL_716:
                v450 = -1073741811;
                goto LABEL_673;
              }
              v591 = *(_DWORD **)&v749[2];
              v776 = *(_QWORD *)&v749[2];
              while ( v590 < 2 )
              {
                LODWORD(ullAddend) = *v591;
                v450 = RtlULongLongAdd((ULONGLONG)v591, 4uLL, &v776);
                if ( v450 < 0 )
                {
                  goto LABEL_673;
                }
                v450 = RtlULongLongAdd(v776, (unsigned int)ullAddend, &v776);
                if ( v450 < 0 )
                {
                  goto LABEL_673;
                }
                v591 = (_DWORD *)v776;
                v590 = v592 + v593;
              }
              v450 = RtlULongLongAdd((ULONGLONG)v591, 4uLL, &v776);
              if ( v450 < 0 )
              {
                goto LABEL_673;
              }
              v729 = v594;
              uAugend = 4;
              v450 = RtlUIntAdd(4u, v763, &uAugend);
              if ( v450 < 0 )
              {
                goto LABEL_673;
              }
              v450 = RtlUIntAdd(uAugend, v595, &uAugend);
              if ( v450 < 0 )
              {
                goto LABEL_673;
              }
              v450 = RtlUIntAdd(uAugend, puResult, &uAugend);
              if ( v450 < 0 )
              {
                goto LABEL_673;
              }
              v450 = RtlUIntAdd(uAugend, v596 + 4, &uAugend);
              if ( v450 < 0 )
              {
                goto LABEL_673;
              }
              v450 = RtlUIntAdd(uAugend, v597, &uAugend);
              if ( v450 < 0 )
              {
                goto LABEL_673;
              }
              v599 = uAugend;
              v729 = v598;
              if ( uAugend > 0x400000 )
              {
                v450 = -2147418113;
                goto LABEL_673;
              }
              uAddend[1] = uAugend;
              v600 = GetProcessHeap();
              v601 = HeapAlloc(v600, 8u, v599);
              v602 = v745;
              if ( v601 )
              {
                v602 = (SIZE_T)v601;
              }
              v745 = v602;
              v450 = v601 != 0LL ? 0x10000000 : -805306345;
              if ( !v601 )
              {
                goto LABEL_673;
              }
              hModule = 0LL;
              v771 = 0LL;
              v772 = 0LL;
              if ( !v729 || !v602 )
              {
                v450 = -2147024809;
                goto LABEL_673;
              }
              LODWORD(v772) = v725[0];
              *(_QWORD *)((char *)&v772 + 4) = uAddend[1];
              *(_QWORD *)&v771 = v729;
              *((_QWORD *)&v771 + 1) = v602;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                && (v604 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
              {
                v605 = v604(134LL, &v771);
                v450 = v605 | 0x10000000;
                if ( v605 >= 0 )
                {
                  v606 = DWORD1(v772);
                  goto LABEL_762;
                }
              }
              else
              {
                v603 = GetLastError();
                v450 = v603;
                if ( v603 > 0 )
                {
                  v450 = (unsigned __int16)v603 | 0x80070000;
                }
                if ( v450 >= 0 )
                {
                  v450 = -2147467259;
                }
              }
              if ( v450 == -805306333 )
              {
                v450 = -2147024774;
                goto LABEL_673;
              }
              if ( v450 < 0 )
              {
                goto LABEL_673;
              }
              v606 = uAddend[1];
LABEL_762:
              v735 = v745;
              v775 = 0LL;
              v725[0] = 0;
              if ( v606 < 4 )
              {
LABEL_763:
                v450 = -805306306;
                goto LABEL_673;
              }
              v607 = *(unsigned int *)v745;
              LODWORD(ullAddend) = *(_DWORD *)v745;
              v609 = RtlULongLongAdd(v745, 4uLL, &v735);
              if ( v609 >= 0 )
              {
                v609 = RtlUIntAdd(0, 4u, v725);
                if ( v609 >= 0 )
                {
                  if ( v610 - v725[0] < (unsigned int)v607 )
                  {
                    goto LABEL_763;
                  }
                  Size = v735;
                  v741 = v607;
                  v609 = RtlULongLongAdd(v735, (unsigned int)v607, &v735);
                  if ( v609 >= 0 )
                  {
                    v609 = RtlUIntAdd(v725[0], v607, v725);
                    if ( v609 >= 0 )
                    {
                      if ( v611 - v725[0] < 4 )
                      {
                        goto LABEL_763;
                      }
                      puResult = *(_DWORD *)v735;
                      v609 = RtlULongLongAdd(v735, 4uLL, &v735);
                      if ( v609 >= 0 )
                      {
                        v609 = RtlUIntAdd(v725[0], 4u, v725);
                        if ( v609 >= 0 )
                        {
                          if ( v612 - v725[0] < (unsigned int)v613 )
                          {
LABEL_773:
                            v450 = -805306306;
                            goto LABEL_673;
                          }
                          v744 = v735;
                          dwBytes = v613;
                          v609 = RtlULongLongAdd(v735, v613, &v735);
                          if ( v609 >= 0 )
                          {
                            v609 = RtlUIntAdd(v725[0], v614, v725);
                            if ( v609 >= 0 )
                            {
                              if ( v615 - v725[0] < 4 )
                              {
                                goto LABEL_773;
                              }
                              uAddend[1] = *(_DWORD *)v735;
                              v609 = RtlULongLongAdd(v735, 4uLL, &v735);
                              if ( v609 >= 0 )
                              {
                                v609 = RtlUIntAdd(v725[0], 4u, v725);
                                if ( v609 >= 0 )
                                {
                                  if ( v616 - v725[0] < v617 )
                                  {
                                    goto LABEL_773;
                                  }
                                  v609 = RtlUIntAdd(v725[0], v617, v725);
                                  if ( v609 >= 0 )
                                  {
                                    if ( v618 != v725[0] || (unsigned int)(v607 + v619 + v620) + 12LL != v618 )
                                    {
                                      goto LABEL_773;
                                    }
                                    v621 = GetProcessHeap();
                                    v622 = HeapAlloc(v621, 8u, 0x30uLL);
                                    v733 = (size_t)v622;
                                    v623 = 0LL;
                                    if ( v622 )
                                    {
                                      v623 = v622;
                                    }
                                    v776 = (ULONGLONG)v623;
                                    v746 = 0LL;
                                    v609 = v622 == 0LL ? 0xC0000017 : 0;
                                    if ( !v733 )
                                    {
                                      goto LABEL_789;
                                    }
                                    if ( Size )
                                    {
                                      *(_DWORD *)v623 = ullAddend;
                                      v624 = GetProcessHeap();
                                      v625 = HeapAlloc(v624, 8u, v741);
                                      if ( !v625 )
                                      {
                                        v609 = STATUS_NO_MEMORY;
LABEL_789:
                                        if ( v623 )
                                        {
                                          v746 = v623[1];
                                          if ( v746 )
                                          {
                                            v626 = GetProcessHeap();
                                            HeapFree(v626, 0, (LPVOID)v746);
                                            v623[1] = 0LL;
                                          }
                                          v746 = v623[3];
                                          if ( v746 )
                                          {
                                            v627 = GetProcessHeap();
                                            HeapFree(v627, 0, (LPVOID)v746);
                                            v623[3] = 0LL;
                                          }
                                          v746 = v623[5];
                                          if ( v746 )
                                          {
                                            v628 = GetProcessHeap();
                                            HeapFree(v628, 0, (LPVOID)v746);
                                            v623[5] = 0LL;
                                          }
                                          v629 = GetProcessHeap();
                                          HeapFree(v629, 0, v623);
                                        }
                                        v630 = (SIZE_T *)v775;
                                        goto LABEL_798;
                                      }
                                      v623[1] = v625;
                                      v609 = 0;
                                      memcpy_0(v625, (const void *)Size, v741);
                                      v632 = v726;
                                      ullAugend = (ULONGLONG)v435;
                                      v734 = (ULONGLONG)v17;
                                      v739 = v19;
                                    }
                                    else
                                    {
                                      *(_DWORD *)v623 = 0;
                                      v623[1] = 0LL;
                                      v632 = v726;
                                    }
                                    v633 = v776;
                                    if ( v744 )
                                    {
                                      *(_DWORD *)(v776 + 16) = puResult;
                                      v634 = GetProcessHeap();
                                      v635 = HeapAlloc(v634, 8u, dwBytes);
                                      if ( !v635 )
                                      {
LABEL_808:
                                        v623 = (_QWORD *)v776;
                                        v609 = STATUS_NO_MEMORY;
                                        goto LABEL_789;
                                      }
                                      *(_QWORD *)(v776 + 24) = v635;
                                      v609 = 0;
                                      memcpy_0(v635, (const void *)v744, dwBytes);
                                      v633 = v776;
                                      ullAugend = (ULONGLONG)v435;
                                      v734 = (ULONGLONG)v17;
                                      v739 = v19;
                                      v726 = v632;
                                    }
                                    else
                                    {
                                      *(_DWORD *)(v776 + 16) = 0;
                                      *(_QWORD *)(v633 + 24) = 0LL;
                                    }
                                    if ( v735 )
                                    {
                                      v636 = uAddend[1];
                                      *(_DWORD *)(v633 + 32) = uAddend[1];
                                      v637 = v636;
                                      v746 = v636;
                                      v638 = GetProcessHeap();
                                      v639 = HeapAlloc(v638, 8u, v637);
                                      if ( !v639 )
                                      {
                                        goto LABEL_808;
                                      }
                                      *(_QWORD *)(v776 + 40) = v639;
                                      v609 = 0;
                                      memcpy_0(v639, (const void *)v735, v746);
                                      v633 = v776;
                                      ullAugend = (ULONGLONG)v435;
                                      v734 = (ULONGLONG)v17;
                                      v739 = v19;
                                      v726 = v632;
                                    }
                                    else
                                    {
                                      *(_DWORD *)(v633 + 32) = 0;
                                      *(_QWORD *)(v633 + 40) = 0LL;
                                    }
                                    v630 = (SIZE_T *)v633;
LABEL_798:
                                    v608 = 0;
                                    if ( v609 < 0 )
                                    {
                                      v731 = 0LL;
                                      v631 = 0LL;
                                      if ( v630 )
                                      {
                                        v746 = v630[1];
                                        if ( v746 )
                                        {
                                          v640 = GetProcessHeap();
                                          HeapFree(v640, 0, (LPVOID)v746);
                                          v630[1] = 0LL;
                                        }
                                        v746 = v630[3];
                                        if ( v746 )
                                        {
                                          v641 = GetProcessHeap();
                                          HeapFree(v641, 0, (LPVOID)v746);
                                          v630[3] = 0LL;
                                        }
                                        v746 = v630[5];
                                        if ( v746 )
                                        {
                                          v642 = GetProcessHeap();
                                          HeapFree(v642, 0, (LPVOID)v746);
                                          v630[5] = 0LL;
                                        }
                                        v643 = GetProcessHeap();
                                        HeapFree(v643, 0, v630);
                                        v608 = 0;
                                        v631 = 0LL;
                                        v731 = 0LL;
                                      }
                                    }
                                    else
                                    {
                                      v631 = (unsigned int *)v630;
                                      v731 = v630;
                                    }
LABEL_822:
                                    v450 = v609 | 0x10000000;
                                    if ( v450 < 0 )
                                    {
                                      goto LABEL_673;
                                    }
                                    if ( !v631 || (v644 = *((_QWORD *)v631 + 1), (v733 = v644) == 0) || *v631 == v608 )
                                    {
                                      v450 = -805306355;
                                      goto LABEL_673;
                                    }
                                    v735 = *v631 - 8LL;
                                    v645 = v735;
                                    Size = (ULONGLONG)DirectUI::HAlloc((DirectUI *)v735);
                                    v646 = (DirectUI *)Size;
                                    if ( !Size )
                                    {
LABEL_856:
                                      v450 = -805306367;
                                      v736 = 0LL;
                                      goto LABEL_673;
                                    }
                                    v647 = 0;
                                    v776 = 0x7F1137FAB69605ELL;
                                    LOBYTE(uAddend[0]) = 0;
                                    v648 = Size;
                                    v649 = (unsigned __int8 *)v644;
                                    v736 = (LPVOID)Size;
                                    v650 = v645 & 7;
                                    if ( (v645 & 7) != 0 )
                                    {
                                      v742 = 0;
                                      v651 = 0;
                                      puResult = 0;
                                      v652 = 0;
                                      if ( v650 )
                                      {
                                        v653 = v726;
                                        v654 = v731;
                                        do
                                        {
                                          v655 = *v649++;
                                          if ( v652 >= 4 )
                                          {
                                            v742 |= v655 << v752;
                                          }
                                          else
                                          {
                                            v651 |= v655 << (v752 - 32);
                                          }
                                          v752 -= 8;
                                          v652 = puResult + 1;
                                          puResult = v652;
                                        }
                                        while ( (int)v652 < v650 );
                                        LODWORD(v743) = v651;
                                        v656 = v651 ^ 0x92F65A5;
                                        v657 = v651;
                                        v658 = v742 ^ 0x699A899C;
                                        v659 = v651 ^ 0x92F65A5;
                                        LODWORD(ullAddend) = v742 ^ 0x699A899C;
                                        v660 = v742 ^ 0x699A899C;
                                        v648 = (ULONGLONG)v736;
                                        v661 = 0;
                                        do
                                        {
                                          v726 = v653;
                                          v741 = v648 + 1;
                                          if ( v661 >= 4 )
                                          {
                                            v658 = (v658 << 8) | HIBYTE(v658);
                                            v662 = v658;
                                          }
                                          else
                                          {
                                            v659 = (v659 << 8) | HIBYTE(v659);
                                            v662 = v659;
                                          }
                                          ++v661;
                                          *(_BYTE *)v736 = v662;
                                          v648 = v741;
                                          v653 = v726;
                                          v736 = (LPVOID)v741;
                                        }
                                        while ( v661 < v650 );
                                        v647 = uAddend[0];
                                        v0 = (int *)i1;
                                        v646 = (DirectUI *)Size;
                                        LODWORD(v743) = v657;
                                        v731 = v654;
                                        ullAugend = (ULONGLONG)v435;
                                        v739 = v19;
                                        v734 = (ULONGLONG)v17;
                                        v736 = (LPVOID)v741;
                                        if ( (unsigned int)v650 > 4 )
                                        {
                                          v651 = v660 >> (8 * (8 - v650)) << (8 * (8 - v650));
LABEL_846:
                                          v648 = (ULONGLONG)v736;
                                          goto LABEL_848;
                                        }
                                        v651 = 0;
                                        if ( (unsigned int)v650 >= 4 )
                                        {
LABEL_848:
                                          v746 = v735 >> 3;
                                          if ( v735 >> 3 )
                                          {
                                            v663 = HIDWORD(v776);
                                            v664 = (_BYTE *)(v648 + 7);
                                            v665 = v743;
                                            v666 = v649 + 2;
                                            v667 = WORD2(v776);
                                            v668 = HIDWORD(v776) ^ 0xAB69605E;
                                            v750[0] = 24670;
                                            v669 = v746;
                                            LODWORD(ullAddend) = WORD2(v776);
                                            do
                                            {
                                              v670 = v666[1] | ((*v666 | ((*(v666 - 1) | (*(v666 - 2) << 8)) << 8)) << 8);
                                              v671 = v670 ^ v656;
                                              v672 = v666[4] | ((v666[3] | (v666[2] << 8)) << 8);
                                              v673 = v666[5];
                                              v746 = (SIZE_T)(v666 + 8);
                                              v674 = v673 | (v672 << 8);
                                              v675 = v671 ^ v674 ^ v651 ^ v663 ^ 0xAB69605E;
                                              v676 = (__ROR4__(v675, 22) + v667 * __ROR4__(v675 + 1419157410, 27)) ^ v671;
                                              v677 = (WORD1(v776) * __ROR4__(v676 + v663, 9) - __ROR4__(v676, 30)) ^ v675;
                                              v678 = (v750[0] * (v677 - v667) - (v677 >> 13)) ^ v676;
                                              v679 = (HIWORD(v776) * __ROR4__(v678 ^ WORD1(v776), 26)
                                                    - __ROR4__(v678, 30)) ^ v677;
                                              v680 = (v663 - (v679 ^ 0xAB69605E)) ^ v678;
                                              v681 = (WORD1(v776) * (v680 ^ v667)) ^ __ROR4__(v680, 6) ^ v679;
                                              v682 = (__ROR4__(v681, 30) + v750[0] * __ROR4__(v681 + v663, 15)) ^ v680;
                                              v683 = (HIWORD(v776) * __ROR4__(v682 + 1419157410, 14) - __ROR4__(v682, 24)) ^ v681;
                                              v684 = __ROR4__(v683, 10) ^ (v667 * __ROR4__(v683 ^ 0xAB69605E, 12)) ^ v682;
                                              v685 = (v684 >> 10) ^ (WORD1(v776) * (HIWORD(v776) ^ v684)) ^ v683;
                                              v686 = (HIWORD(v776) * (v750[0] + __ROR4__(~v685, 5))) ^ v684;
                                              v687 = v685 ^ (v686 - HIWORD(v776)) ^ 0xAB69605E;
                                              v688 = ((v687 >> 2) + v667 * __ROR4__(v687 ^ HIWORD(v776), 30)) ^ v686;
                                              v689 = (__ROR4__(v688, 25) + WORD1(v776) * __ROR4__(v688 - v663, 6)) ^ v687;
                                              v690 = (v750[0] * (v689 ^ v667) + __ROR4__(v689, 9)) ^ v688;
                                              v691 = (__ROR4__(v690, 25)
                                                    + HIWORD(v776) * __ROR4__(v690 ^ WORD1(v776), 27)) ^ v689;
                                              v692 = v668 ^ v690 ^ v691;
                                              v693 = (v667 * (__ROR4__(v692, 3) - WORD1(v776))) ^ v691;
                                              v694 = (v750[0] * __ROR4__(v693 - v663, 1) - __ROR4__(v693, 6)) ^ v692;
                                              v695 = (__ROR4__(v694, 18) + HIWORD(v776)
                                                                         * __ROR4__(v694 - 1419157410, 29)) ^ v693;
                                              v696 = (v667 * __ROR4__(v695 - 1419157410, 17) - __ROR4__(v695, 14)) ^ v694;
                                              v697 = (v696 >> 3) ^ (WORD1(v776) * (v750[0] ^ v696)) ^ v695;
                                              v698 = v697 ^ v663;
                                              v699 = v697;
                                              v651 = v742 ^ v697;
                                              v742 = v674;
                                              v656 = v665 ^ v696 ^ __ROR4__(v699, 30) ^ (v750[0] * __ROR4__(v698, 28));
                                              *(v664 - 4) = v656;
                                              *v664 = v651;
                                              v664 += 8;
                                              v665 = v670;
                                              *(v664 - 13) = (unsigned __int64)v656 >> 8;
                                              *(v664 - 9) = BYTE1(v651);
                                              v666 = (unsigned __int8 *)v746;
                                              *(v664 - 14) = (unsigned __int16)((unsigned __int64)v656 >> 8) >> 8;
                                              *(v664 - 10) = (unsigned __int16)(v651 >> 8) >> 8;
                                              *(v664 - 15) = __ROR4__(
                                                               ((((unsigned __int64)v656 >> 8) | (v656 << 24)) >> 8) | ((((unsigned __int64)v656 >> 8) | (v656 << 24)) << 24),
                                                               8);
                                              v667 = ullAddend;
                                              *(v664 - 11) = __ROR4__(
                                                               (((v651 >> 8) | (v651 << 24)) >> 8) | (((v651 >> 8) | (v651 << 24)) << 24),
                                                               8);
                                              --v669;
                                            }
                                            while ( v669 );
                                            v647 = uAddend[0];
                                            v0 = (int *)i1;
                                            v17 = (void *)v734;
                                            v19 = v739;
                                            v435 = (unsigned int *)ullAugend;
                                            v646 = (DirectUI *)Size;
                                          }
                                          for ( nn = 0LL; nn < v735; ++nn )
                                          {
                                            v647 ^= *((_BYTE *)v646 + nn);
                                          }
                                          v776 = (ULONGLONG)v726;
                                          v701 = v731;
                                          ullAugend = (ULONGLONG)v729;
                                          if ( v647 != *(_QWORD *)(v735 + v733) )
                                          {
                                            DirectUI::HFree(v646, v729);
                                            goto LABEL_856;
                                          }
                                          i1 = (ULONGLONG)v646;
                                          v742 = 0;
                                          if ( (unsigned int)v735 >= 4 )
                                          {
                                            LODWORD(ullAddend) = *(_DWORD *)v646;
                                            v702 = RtlULongLongAdd((ULONGLONG)v646, 4uLL, &i1);
                                            v549 = (void *)v776;
                                            v703 = v702;
                                            v729 = (LPVOID)ullAugend;
                                            v736 = v704;
                                            v731 = v705;
                                            if ( v702 < 0 )
                                            {
                                              goto LABEL_895;
                                            }
                                            v703 = RtlUIntAdd(0, 4u, &v742);
                                            v729 = (LPVOID)ullAugend;
                                            v736 = v646;
                                            v731 = v701;
                                            if ( v703 < 0 )
                                            {
                                              goto LABEL_895;
                                            }
                                            if ( (unsigned int)v735 - v742 < 4 )
                                            {
                                              v729 = (LPVOID)ullAugend;
LABEL_894:
                                              v731 = v701;
                                              v703 = STATUS_DATA_ERROR;
                                              v736 = v646;
                                              goto LABEL_895;
                                            }
                                            v752 = *(_DWORD *)i1;
                                            v703 = RtlULongLongAdd(i1, 4uLL, &i1);
                                            v736 = v706;
                                            v729 = (LPVOID)ullAugend;
                                            v731 = v707;
                                            if ( v703 < 0 )
                                            {
                                              goto LABEL_895;
                                            }
                                            v703 = RtlUIntAdd(v742, 4u, &v742);
                                            v736 = v646;
                                            v729 = (LPVOID)ullAugend;
                                            v731 = v701;
                                            if ( v703 < 0 )
                                            {
                                              goto LABEL_895;
                                            }
                                            if ( (unsigned int)v735 - v742 < v752 )
                                            {
                                              v729 = (LPVOID)ullAugend;
                                              goto LABEL_894;
                                            }
                                            v708 = RtlUIntAdd(v742, v752, &v742);
                                            v549 = (void *)v776;
                                            v703 = v708;
                                            v729 = (LPVOID)ullAugend;
                                            v736 = v646;
                                            v731 = v701;
                                            if ( v708 < 0 )
                                            {
LABEL_895:
                                              v450 = v703 | 0x10000000;
LABEL_674:
                                              if ( !v549 )
                                              {
LABEL_676:
                                                if ( v435 )
                                                {
                                                  v551 = (void *)*((_QWORD *)v435 + 1);
                                                  if ( v551 )
                                                  {
                                                    v552 = GetProcessHeap();
                                                    HeapFree(v552, 0, v551);
                                                    *((_QWORD *)v435 + 1) = 0LL;
                                                  }
                                                  v553 = (void *)*((_QWORD *)v435 + 3);
                                                  if ( v553 )
                                                  {
                                                    v554 = GetProcessHeap();
                                                    HeapFree(v554, 0, v553);
                                                    *((_QWORD *)v435 + 3) = 0LL;
                                                  }
                                                  v555 = (void *)*((_QWORD *)v435 + 5);
                                                  if ( v555 )
                                                  {
                                                    v556 = GetProcessHeap();
                                                    HeapFree(v556, 0, v555);
                                                    *((_QWORD *)v435 + 5) = 0LL;
                                                  }
                                                  v557 = GetProcessHeap();
                                                  HeapFree(v557, 0, v435);
                                                }
                                                v558 = v729;
                                                if ( v729 )
                                                {
                                                  v559 = GetProcessHeap();
                                                  HeapFree(v559, 0, v558);
                                                }
                                                v560 = (void *)v745;
                                                if ( v745 )
                                                {
                                                  v561 = GetProcessHeap();
                                                  HeapFree(v561, 0, v560);
                                                }
                                                v562 = v731;
                                                if ( v731 )
                                                {
                                                  v563 = (void *)*((_QWORD *)v731 + 1);
                                                  if ( v563 )
                                                  {
                                                    v564 = GetProcessHeap();
                                                    HeapFree(v564, 0, v563);
                                                    v562[1] = 0LL;
                                                  }
                                                  v565 = (void *)v562[3];
                                                  if ( v565 )
                                                  {
                                                    v566 = GetProcessHeap();
                                                    HeapFree(v566, 0, v565);
                                                    v562[3] = 0LL;
                                                  }
                                                  v567 = (void *)v562[5];
                                                  if ( v567 )
                                                  {
                                                    v568 = GetProcessHeap();
                                                    HeapFree(v568, 0, v567);
                                                    v562[5] = 0LL;
                                                  }
                                                  v569 = GetProcessHeap();
                                                  HeapFree(v569, 0, v562);
                                                }
                                                v570 = v736;
                                                if ( v736 )
                                                {
                                                  v571 = GetProcessHeap();
                                                  HeapFree(v571, 0, v570);
                                                }
                                                if ( v450 >= 0 )
                                                {
                                                  if ( LODWORD(v766[0]) )
                                                  {
                                                    v572 = (_DWORD *)v766[1];
                                                    if ( v766[1] )
                                                    {
                                                      v741 = v766[1];
                                                      if ( RtlULongLongAdd(v766[1], 4uLL, &v741) >= 0 )
                                                      {
                                                        v576 = (_DWORD *)v741;
                                                        if ( *v572 == (_DWORD)v575 )
                                                        {
                                                          v576 = v575;
                                                        }
                                                        if ( *v572 == 4 && *v576 >= (int)v575 && v572 && v574 > v573 )
                                                        {
                                                          for ( i1 = (ULONGLONG)v572; ; v572 = (_DWORD *)i1 )
                                                          {
                                                            v577 = RtlULongLongAdd((ULONGLONG)v572, 4uLL, &i1);
                                                            if ( v579 >= v578
                                                              || v577 < 0
                                                              || RtlULongLongAdd(i1, (unsigned int)*v572, &i1) < 0 )
                                                            {
                                                              break;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                                goto LABEL_528;
                                              }
LABEL_675:
                                              v550 = GetProcessHeap();
                                              HeapFree(v550, 0, v549);
                                              goto LABEL_676;
                                            }
                                            Size = v752;
                                            if ( (unsigned __int64)v646 + (unsigned int)v735 >= v752 + i1
                                              && (unsigned __int64)v646 + (unsigned int)v735 - i1 - v752 < 8 )
                                            {
                                              v549 = (void *)v776;
                                              v703 = 0;
                                              v729 = (LPVOID)ullAugend;
                                              dwBytes = 0LL;
                                              v741 = 0LL;
                                              v744 = 0LL;
                                              v734 = 0LL;
                                              puResult = 0;
                                              v736 = v646;
                                              v731 = v701;
                                              if ( i1 )
                                              {
                                                v746 = i1;
                                                v703 = RtlULongLongAdd(i1, Size, &v741);
                                                v736 = v709;
                                                v731 = v710;
                                                v729 = (LPVOID)ullAugend;
                                                if ( v703 < 0 )
                                                {
                                                  goto LABEL_889;
                                                }
                                                v736 = v709;
                                                v711 = v746;
                                                v731 = v710;
                                                v712 = v741;
                                                v729 = (LPVOID)ullAugend;
                                                while ( v711 < v712 )
                                                {
                                                  v703 = RtlULongLongAdd(v711, 4uLL, &v744);
                                                  if ( v703 < 0 )
                                                  {
                                                    goto LABEL_889;
                                                  }
                                                  if ( v744 > v714 )
                                                  {
                                                    goto LABEL_879;
                                                  }
                                                  v716 = *v713;
                                                  uAddend[1] = v715;
                                                  v703 = RtlUIntAdd(4u, v716, &uAddend[1]);
                                                  if ( v703 < 0 )
                                                  {
                                                    goto LABEL_895;
                                                  }
                                                  v703 = RtlULongLongAdd(v717, uAddend[1], &v734);
                                                  if ( v703 < 0 )
                                                  {
                                                    goto LABEL_889;
                                                  }
                                                  v711 = v734;
                                                  if ( v734 > v712 )
                                                  {
                                                    goto LABEL_879;
                                                  }
                                                  ++puResult;
                                                }
                                                if ( v711 != v712 )
                                                {
LABEL_879:
                                                  v703 = STATUS_INVALID_PARAMETER;
                                                  goto LABEL_895;
                                                }
                                              }
                                              if ( !v752 )
                                              {
                                                v719 = Size;
                                                v720 = (void *)dwBytes;
                                                goto LABEL_886;
                                              }
                                              v718 = GetProcessHeap();
                                              v719 = Size;
                                              v720 = HeapAlloc(v718, 8u, Size);
                                              dwBytes = (SIZE_T)v720;
                                              if ( v720 )
                                              {
                                                v703 = 0;
LABEL_886:
                                                if ( i1 )
                                                {
                                                  memcpy_0(v720, (const void *)i1, v719);
                                                }
                                                v766[1] = dwBytes;
                                                v766[0] = __PAIR64__(v752, puResult);
                                                goto LABEL_889;
                                              }
                                              v703 = STATUS_NO_MEMORY;
LABEL_889:
                                              if ( v703 >= 0 && (_DWORD)ullAddend != LODWORD(v766[0]) )
                                              {
                                                v703 = STATUS_DATA_ERROR;
                                              }
                                              goto LABEL_895;
                                            }
                                            v729 = (LPVOID)ullAugend;
                                          }
                                          v549 = (void *)v776;
                                          goto LABEL_894;
                                        }
                                      }
                                      else
                                      {
                                        v656 = 154101157;
                                        LODWORD(v743) = 0;
                                        v742 = 0;
                                      }
                                      v656 = v656 >> (8 * (4 - v650)) << (8 * (4 - v650));
                                      goto LABEL_846;
                                    }
                                    LODWORD(v743) = 0;
                                    v651 = 0;
                                    v656 = 0;
                                    goto LABEL_848;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      v608 = 0;
                    }
                  }
                }
              }
              v631 = (unsigned int *)v731;
              goto LABEL_822;
            }
            v524 = v776;
LABEL_638:
            v435 = (unsigned int *)v524;
            v776 = 0LL;
            goto LABEL_639;
          }
          v513 = -1073741801;
        }
        v518 = v726;
        goto LABEL_628;
      }
      goto LABEL_528;
    }
    v439 = (v754 + 7) & 0xFFFFFFF8;
    if ( v439 < v754 )
    {
      goto LABEL_528;
    }
    v754 = (v754 + 7) & 0xFFFFFFF8;
    v440 = v439;
    v441 = GetProcessHeap();
    v442 = HeapAlloc(v441, 8u, v440);
    v437 = 0LL;
    Size = (ULONGLONG)v442;
    if ( v442 )
    {
      v744 = (ULONGLONG)v442;
      *v442 = v749[0];
      v443 = RtlULongLongAdd((ULONGLONG)v442, 4uLL, &v744);
      v741 = v445;
      v438 = v443;
      if ( v443 >= 0 )
      {
        v446 = v744;
        *(_DWORD *)v744 = v749[1];
        v447 = RtlULongLongAdd(v446, v444, &v744);
        v741 = v448;
        v438 = v447;
        if ( v447 >= 0 )
        {
          *(_QWORD *)(v754 + v448 - 8) = v733;
          memcpy_0((void *)v744, *(const void **)&v749[2], v749[1]);
          v437 = 0LL;
          v436 = v754;
          v726 = (LPVOID)Size;
          LODWORD(Src) = v754;
LABEL_594:
          v734 = (ULONGLONG)v17;
          v739 = v19;
          goto LABEL_595;
        }
      }
      v449 = GetProcessHeap();
      HeapFree(v449, 0, (LPVOID)v741);
      v437 = 0LL;
    }
    else
    {
      v438 = STATUS_NO_MEMORY;
    }
    v436 = (unsigned int)v435;
    goto LABEL_594;
  }
  v1 = v10;
  LocalFree(v0);
  switch ( v10 )
  {
    case -805306316:
      v1 = -1073418222;
      break;
    case -805306139:
    case -1073425151:
      v1 = -1073418201;
      break;
    case -805306306:
      v1 = -1073418200;
      break;
    default:
LABEL_3:
      if ( v1 == -2147024774 )
      {
        v1 = -1073418210;
      }
      break;
  }
  LOBYTE(v721) = v758;
  return v1 >= 0 && (v721 & 2) != 0;
}
