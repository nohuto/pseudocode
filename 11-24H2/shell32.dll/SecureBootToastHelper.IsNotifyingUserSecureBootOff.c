/*
 * XREFs of ?IsNotifyingUserSecureBootOff@SecureBootToastHelper@@CA_NXZ
 * Callers:
 *     ?CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ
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
  UINT v12; // eax
  UINT v13; // eax
  unsigned int v14; // edx
  unsigned int v15; // eax
  unsigned int v16; // ecx
  unsigned int v17; // eax
  int v18; // edx
  unsigned int v19; // r14d
  HANDLE v20; // rax
  _DWORD *v21; // rax
  UINT v22; // r9d
  UINT v23; // edx
  void *v24; // r13
  HANDLE v25; // rax
  void *v26; // r13
  HANDLE v27; // rax
  HANDLE v28; // rax
  HANDLE v29; // rax
  int v30; // esi
  unsigned int v31; // ecx
  UINT *v32; // r8
  unsigned int i; // r10d
  unsigned int v34; // eax
  unsigned int v35; // ecx
  UINT *v36; // rdx
  unsigned int j; // r8d
  unsigned int v38; // eax
  unsigned int v39; // ecx
  char *v40; // rdx
  unsigned int k; // r8d
  unsigned int v42; // eax
  ULONGLONG v43; // rax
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
  LPVOID v62; // r8
  char v63; // al
  unsigned __int64 v64; // rcx
  ULONGLONG v65; // rax
  unsigned int v66; // r14d
  unsigned __int64 v67; // rcx
  UINT v68; // r8d
  unsigned __int8 *v69; // rdx
  unsigned int v70; // r9d
  int v71; // r12d
  UINT v72; // esi
  UINT v73; // edi
  ULONGLONG v74; // r13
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
  UINT v88; // r8d
  int v89; // r14d
  unsigned int v90; // r8d
  unsigned int v91; // r14d
  int v92; // r8d
  int v93; // r14d
  int v94; // r8d
  UINT v95; // r14d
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
  UINT v218; // ecx
  UINT v219; // eax
  HANDLE v220; // rax
  void *v221; // rax
  SIZE_T *v222; // rcx
  signed int v223; // r14d
  size_t v224; // rax
  void *v225; // r8
  const void *v226; // r15
  HANDLE v227; // rax
  size_t v228; // r12
  void *v229; // rcx
  void *v230; // rdx
  HANDLE v231; // rax
  void *v232; // rcx
  SIZE_T v233; // rax
  unsigned int v234; // r14d
  HANDLE v235; // rax
  void *v236; // rcx
  void *v237; // r14
  unsigned int *v238; // r10
  unsigned __int8 v239; // al
  unsigned __int8 *v240; // r11
  ULONGLONG v241; // r8
  UINT v242; // r9d
  SIZE_T v243; // r11
  _BYTE *v244; // r12
  int v245; // r13d
  SIZE_T v246; // r14
  UINT v247; // ebx
  unsigned __int8 *v248; // r15
  unsigned int v249; // edi
  UINT v250; // edx
  int v251; // eax
  int v252; // r11d
  int v253; // r10d
  int v254; // ecx
  int v255; // r11d
  int v256; // ebx
  int v257; // r10d
  unsigned int v258; // r8d
  int v259; // ebx
  unsigned int v260; // r8d
  UINT v261; // ebx
  int v262; // r8d
  unsigned int v263; // ebx
  UINT v264; // r8d
  UINT v265; // ebx
  int v266; // r8d
  UINT v267; // ebx
  int v268; // r8d
  UINT v269; // ebx
  unsigned int v270; // edi
  UINT v271; // ebx
  int v272; // edi
  UINT v273; // ebx
  int v274; // edi
  unsigned int v275; // r8d
  UINT v276; // edi
  UINT v277; // r8d
  int v278; // edi
  UINT v279; // r8d
  UINT v280; // edi
  int v281; // ecx
  int v282; // ebx
  SIZE_T i2; // rcx
  void *v284; // r8
  const void **v285; // rdx
  void *v286; // r8
  UINT v287; // edi
  int v288; // eax
  int v289; // ecx
  UINT v290; // ecx
  void *v291; // rsi
  unsigned int v292; // r11d
  int v293; // ebx
  UINT v294; // r10d
  UINT v295; // edx
  bool v296; // cc
  HANDLE v297; // rax
  HANDLE v298; // rax
  HANDLE v299; // rax
  HANDLE v300; // rax
  void *v301; // r15
  HANDLE v302; // rax
  _OWORD *v303; // r12
  HANDLE v304; // rax
  _QWORD *v305; // rax
  int v306; // r9d
  NTSTATUS v307; // eax
  UINT v308; // r9d
  int v309; // r10d
  NTSTATUS v310; // eax
  UINT v311; // r9d
  int v312; // r10d
  NTSTATUS v313; // eax
  int v314; // r10d
  UINT v315; // r14d
  HANDLE v316; // rax
  LPVOID v317; // rax
  HANDLE v318; // rax
  void *v319; // rbx
  HANDLE v320; // rax
  HANDLE v321; // rax
  _DWORD *v322; // r9
  __int64 v323; // r11
  _DWORD *v324; // rax
  unsigned int v325; // r9d
  __int64 v326; // r11
  _DWORD *v327; // r11
  _DWORD *v328; // rax
  void *v329; // rax
  HANDLE v330; // rax
  char *v331; // r9
  _QWORD *v332; // rax
  HANDLE v333; // rax
  HANDLE v334; // rax
  HANDLE v335; // rax
  HANDLE v336; // rax
  SIZE_T v337; // rdx
  void *v338; // rcx
  __int64 v339; // r14
  int v340; // r9d
  int v341; // r10d
  int v342; // r11d
  NTSTATUS v343; // r14d
  unsigned int *v344; // r9
  int v345; // r14d
  SIZE_T v346; // r14
  char v347; // bl
  DirectUI *v348; // r9
  unsigned __int8 v349; // al
  ULONGLONG v350; // rcx
  unsigned __int8 *v351; // r11
  int v352; // r10d
  UINT v353; // ecx
  unsigned int v354; // ebx
  void *v355; // rdx
  void *v356; // r8
  int v357; // r14d
  unsigned int v358; // r14d
  unsigned int v359; // esi
  unsigned int v360; // r9d
  unsigned int v361; // edi
  unsigned int v362; // ebx
  int v363; // eax
  char v364; // dl
  int v365; // r13d
  _BYTE *v366; // r15
  int v367; // edi
  unsigned __int8 *v368; // rdx
  UINT v369; // r9d
  unsigned int v370; // r12d
  SIZE_T v371; // rax
  int v372; // r11d
  int v373; // r14d
  int v374; // r10d
  int v375; // ecx
  int v376; // r10d
  unsigned int v377; // r8d
  int v378; // r14d
  unsigned int v379; // r8d
  int v380; // r14d
  int v381; // r8d
  unsigned int v382; // r14d
  int v383; // r8d
  int v384; // r14d
  int v385; // r8d
  unsigned int v386; // r14d
  int v387; // r8d
  int v388; // r14d
  unsigned int v389; // ebx
  int v390; // r14d
  int v391; // ebx
  int v392; // r14d
  int v393; // ebx
  int v394; // r8d
  int v395; // ebx
  int v396; // r8d
  int v397; // ebx
  unsigned int v398; // r8d
  int v399; // ebx
  int v400; // r14d
  int v401; // ecx
  UINT *v402; // r13
  ULONGLONG i4; // rcx
  void *v404; // r10
  void *v405; // rbx
  HANDLE v406; // rax
  void *v407; // rbx
  HANDLE v408; // rax
  void *v409; // rbx
  HANDLE v410; // rax
  _QWORD *v411; // rbx
  void *v412; // rbx
  HANDLE v413; // rax
  _DWORD *v414; // rbx
  unsigned int v415; // r9d
  unsigned int v416; // r10d
  ULONGLONG v417; // r11
  int *v418; // rax
  NTSTATUS v419; // eax
  unsigned int v420; // r9d
  unsigned int v421; // r10d
  NTSTATUS v422; // r14d
  UINT *v423; // r10
  UINT v424; // edx
  ULONGLONG v425; // r10
  int v426; // r11d
  _DWORD *v427; // r10
  UINT v428; // r9d
  __int64 v429; // r11
  UINT *v430; // r11
  UINT v431; // r13d
  UINT v432; // edx
  ULONGLONG v433; // r11
  unsigned int v434; // r10d
  unsigned int *v435; // r11
  UINT v436; // r9d
  UINT *v437; // r10
  UINT v438; // edx
  ULONGLONG v439; // r10
  int v440; // r11d
  _DWORD *v441; // r10
  _QWORD *v442; // rax
  SIZE_T v443; // rcx
  char v444; // al
  unsigned __int64 v445; // rcx
  int v446; // r8d
  SIZE_T v447; // rax
  unsigned __int8 *v448; // r9
  unsigned int v449; // edx
  int v450; // r10d
  int v451; // r8d
  char v452; // dl
  unsigned int v453; // r13d
  int v454; // eax
  UINT v455; // ecx
  unsigned int v456; // ebx
  int v457; // esi
  unsigned int v458; // r8d
  unsigned int v459; // edi
  char v460; // cl
  int v461; // r10d
  int v462; // r9d
  int v463; // r8d
  int v464; // edx
  int v465; // r8d
  int v466; // edx
  int v467; // r8d
  unsigned int v468; // edx
  int v469; // r8d
  int v470; // edx
  int v471; // r8d
  int v472; // edx
  int v473; // r8d
  int v474; // edx
  unsigned int v475; // r8d
  unsigned int v476; // edx
  int v477; // r8d
  int v478; // edx
  int v479; // r8d
  int v480; // edx
  int v481; // r8d
  int v482; // edx
  int v483; // r8d
  int v484; // edx
  unsigned int v485; // r8d
  int v486; // edx
  unsigned int v487; // r8d
  int v488; // ecx
  _BYTE *v489; // rdi
  unsigned int v490; // eax
  UINT v491; // esi
  unsigned int v492; // ecx
  unsigned int v493; // edx
  int v494; // r8d
  unsigned __int8 *v495; // rcx
  int v496; // eax
  int v497; // edi
  SIZE_T v498; // r13
  SIZE_T v499; // r14
  HANDLE v500; // rax
  LPVOID v501; // rbx
  void *v502; // rax
  signed int v503; // r14d
  _QWORD *v504; // r14
  unsigned int v505; // ebx
  HANDLE v506; // rax
  void *v507; // rax
  void *v508; // rbx
  HANDLE v509; // rax
  _OWORD *v510; // rax
  HANDLE v511; // rax
  LPVOID v512; // rax
  LPVOID v513; // rdx
  ULONGLONG v514; // rax
  HANDLE v515; // rax
  ULONGLONG v516; // rax
  HANDLE v517; // rax
  HANDLE v518; // rax
  HANDLE v519; // rax
  HANDLE v520; // rax
  UINT v521; // edx
  UINT v522; // ecx
  NTSTATUS v523; // r14d
  UINT v524; // ebx
  HANDLE v525; // rax
  _DWORD *v526; // rbx
  UINT v527; // r9d
  ULONGLONG v528; // rbx
  UINT v529; // r11d
  unsigned int *v530; // rcx
  int v531; // r9d
  int v532; // r9d
  UINT v533; // r11d
  UINT v534; // r10d
  int v535; // r9d
  SIZE_T v536; // r11
  UINT v537; // r11d
  int v538; // r9d
  UINT v539; // r10d
  int v540; // r9d
  UINT v541; // r10d
  HANDLE v542; // rax
  SIZE_T *v543; // rbx
  HANDLE v544; // rax
  HANDLE v545; // rax
  HANDLE v546; // rax
  HANDLE v547; // rax
  unsigned __int8 *v548; // r14
  _QWORD *v549; // rax
  HANDLE v550; // rax
  HANDLE v551; // rax
  HANDLE v552; // rax
  HANDLE v553; // rax
  ULONGLONG v554; // rcx
  ULONGLONG v555; // rcx
  NTSTATUS v556; // eax
  void *v557; // r9
  _OWORD *v558; // r11
  UINT v559; // ecx
  void *v560; // r9
  void *v561; // r10
  UINT v562; // r11d
  UINT v563; // r11d
  UINT v564; // r10d
  void *v565; // r9
  UINT v566; // ebx
  HANDLE v567; // rax
  LPVOID v568; // rax
  void *v569; // r10
  FARPROC v570; // rax
  int v571; // eax
  HANDLE v572; // rax
  _QWORD *v573; // rax
  _QWORD *v574; // rbx
  void *v575; // rbx
  ULONGLONG v576; // rax
  HANDLE v577; // rax
  HANDLE v578; // rax
  HANDLE v579; // rax
  NTSTATUS v580; // eax
  void *v581; // r9
  void *v582; // r10
  void *v583; // r9
  void *v584; // r10
  NTSTATUS v585; // eax
  void *v586; // r9
  void *v587; // r10
  SIZE_T v588; // r9
  SIZE_T v589; // r10
  size_t v590; // rsi
  void *v591; // rcx
  UINT *v592; // r9
  SIZE_T v593; // r10
  UINT v594; // r11d
  UINT v595; // edx
  ULONGLONG v596; // r9
  int v597; // r9d
  UINT v598; // r10d
  char v599; // r8
  int v600; // eax
  UINT v601; // ecx
  unsigned int v602; // r8d
  unsigned int v603; // esi
  unsigned int v604; // ebx
  int v605; // edi
  char v606; // cl
  HANDLE v607; // rax
  HANDLE v608; // rax
  HANDLE v609; // rax
  HANDLE v610; // rax
  UINT v611; // ecx
  UINT v612; // r9d
  UINT v613; // r9d
  NTSTATUS v614; // r14d
  UINT v615; // ecx
  UINT v616; // r14d
  HANDLE v617; // rax
  _DWORD *v618; // rax
  NTSTATUS v619; // eax
  unsigned int v620; // r10d
  ULONGLONG v621; // r9
  SIZE_T v622; // rcx
  NTSTATUS v623; // eax
  ULONGLONG v624; // r9
  HANDLE v625; // rax
  int v626; // r15d
  unsigned int v627; // r14d
  HANDLE v628; // rax
  void *v629; // r14
  unsigned int v630; // r10d
  UINT *v631; // rcx
  unsigned int v632; // r11d
  int v633; // r11d
  void *v634; // r9
  UINT *v635; // rcx
  unsigned int v636; // r11d
  int v637; // r10d
  int v638; // r11d
  void *v639; // r9
  UINT v640; // r11d
  signed int v641; // eax
  HANDLE v642; // rax
  void *v643; // rax
  HANDLE v644; // rax
  void *v645; // rcx
  SIZE_T v646; // rcx
  unsigned int v647; // r14d
  HANDLE v648; // rax
  void *v649; // rcx
  HANDLE v650; // rax
  void *v651; // rbx
  HANDLE v652; // rax
  void *v653; // rbx
  HANDLE v654; // rax
  void *v655; // rbx
  HANDLE v656; // rax
  HANDLE v657; // rax
  void *v658; // rsi
  HANDLE v659; // rax
  void *v660; // rsi
  HANDLE v661; // rax
  void *v662; // rsi
  HANDLE v663; // rax
  HANDLE v664; // rax
  HANDLE v665; // rax
  UINT puResult[2]; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID v667; // [rsp+40h] [rbp-C8h]
  UINT uAddend[2]; // [rsp+48h] [rbp-C0h]
  UINT v669[2]; // [rsp+50h] [rbp-B8h] BYREF
  UINT uAugend[2]; // [rsp+58h] [rbp-B0h] BYREF
  SIZE_T v671; // [rsp+60h] [rbp-A8h]
  LPVOID v672; // [rsp+68h] [rbp-A0h]
  SIZE_T pullResult; // [rsp+70h] [rbp-98h]
  LPVOID v674; // [rsp+78h] [rbp-90h]
  LPVOID v675; // [rsp+80h] [rbp-88h]
  SIZE_T dwBytes; // [rsp+88h] [rbp-80h] BYREF
  ULONGLONG ullAddend; // [rsp+90h] [rbp-78h]
  ULONGLONG v678; // [rsp+98h] [rbp-70h] BYREF
  size_t Size; // [rsp+A0h] [rbp-68h]
  size_t v680; // [rsp+A8h] [rbp-60h] BYREF
  UINT v681; // [rsp+B0h] [rbp-58h]
  LPVOID Src; // [rsp+B8h] [rbp-50h]
  LPVOID lpMem[2]; // [rsp+C0h] [rbp-48h] BYREF
  ULONGLONG i3; // [rsp+D0h] [rbp-38h] BYREF
  SIZE_T v685; // [rsp+D8h] [rbp-30h]
  ULONGLONG v686; // [rsp+E0h] [rbp-28h] BYREF
  void *v687; // [rsp+E8h] [rbp-20h]
  SIZE_T v688; // [rsp+F0h] [rbp-18h] BYREF
  ULONGLONG v689; // [rsp+F8h] [rbp-10h] BYREF
  int v690; // [rsp+100h] [rbp-8h]
  UINT v691[4]; // [rsp+108h] [rbp+0h] BYREF
  int v692; // [rsp+118h] [rbp+10h]
  UINT v693; // [rsp+11Ch] [rbp+14h]
  int *v694; // [rsp+120h] [rbp+18h]
  UINT v695; // [rsp+128h] [rbp+20h] BYREF
  LPVOID v696[2]; // [rsp+130h] [rbp+28h]
  UINT v697; // [rsp+140h] [rbp+38h] BYREF
  UINT v698; // [rsp+144h] [rbp+3Ch] BYREF
  int v699; // [rsp+148h] [rbp+40h]
  size_t v700; // [rsp+150h] [rbp+48h] BYREF
  UINT v701; // [rsp+158h] [rbp+50h]
  int v702; // [rsp+15Ch] [rbp+54h]
  ULONGLONG ullAugend[2]; // [rsp+160h] [rbp+58h]
  size_t pcchLength; // [rsp+170h] [rbp+68h] BYREF
  int v705; // [rsp+178h] [rbp+70h]
  HMODULE phModule; // [rsp+180h] [rbp+78h] BYREF
  HMODULE hModule; // [rsp+188h] [rbp+80h] BYREF
  __int128 v708; // [rsp+198h] [rbp+90h] BYREF
  __int128 v709; // [rsp+1A8h] [rbp+A0h]
  __int128 v710; // [rsp+1B8h] [rbp+B0h] BYREF
  __int128 v711; // [rsp+1C8h] [rbp+C0h]
  void *v712; // [rsp+200h] [rbp+F8h]
  ULONGLONG v713; // [rsp+208h] [rbp+100h] BYREF
  ULONGLONG v714; // [rsp+210h] [rbp+108h] BYREF
  __int16 SystemInformation[2]; // [rsp+218h] [rbp+110h] BYREF
  int v716; // [rsp+21Ch] [rbp+114h]

  LODWORD(v0) = 0;
  v716 = 0;
  v705 = 0;
  v699 = 0;
  v702 = 0;
  v694 = (int *)LocalAlloc(0x40u, 4uLL);
  v1 = v694;
  if ( !v694 )
  {
    v30 = -2147024882;
    goto LABEL_123;
  }
  v690 = 0;
  v2 = 0LL;
  *(_OWORD *)lpMem = 0LL;
  *(_OWORD *)v696 = 0LL;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v693 = 56;
  v5 = v4;
  v692 = -1;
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
  puResult[0] = 160;
  v4[9] = v6;
  LODWORD(Size) = 160;
  v7 = GetProcessHeap();
  v8 = HeapAlloc(v7, 8u, 8uLL);
  v9 = v8;
  if ( !v8 )
  {
    goto LABEL_375;
  }
  *v8 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  LODWORD(v680) = 8;
  v686 = __rdtsc();
  v10 = puResult[0] + 24;
  Src = v9;
  puResult[0] = 12;
  pcchLength = 0LL;
  v669[0] = v10 + 12;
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
    v12 = puResult[0];
    LODWORD(v680) = v11;
  }
  if ( (int)v0 < 0 )
  {
    goto LABEL_20;
  }
  v13 = v669[0] + v12;
  v14 = -1;
  if ( v13 >= v669[0] )
  {
    v14 = v13;
  }
  LODWORD(v0) = v13 < v669[0] ? -805306219 : 0x10000000;
  if ( v13 < v669[0] )
  {
    goto LABEL_445;
  }
  v15 = v14 + 8;
  v16 = -1;
  if ( v14 + 8 >= v14 )
  {
    v16 = v14 + 8;
  }
  LODWORD(v0) = v15 < v14 ? -805306219 : 0x10000000;
  if ( v15 < v14 )
  {
    goto LABEL_445;
  }
  v17 = v16 + 8;
  v18 = -1;
  if ( v16 + 8 >= v16 )
  {
    v18 = v16 + 8;
  }
  LODWORD(v0) = v17 < v16 ? -805306219 : 0x10000000;
  if ( v17 < v16 )
  {
LABEL_445:
    if ( (int)v0 < 0 )
    {
      goto LABEL_20;
    }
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
  v22 = v680;
  v23 = Size;
  if ( v21 + 1 < v21 )
  {
    goto LABEL_19;
  }
  if ( v21 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
  {
    goto LABEL_359;
  }
  *v21 = 4;
  v21[1] = 0;
  v31 = ++LODWORD(lpMem[0]);
  if ( v5 )
  {
    if ( !v23 )
    {
      goto LABEL_138;
    }
  }
  else if ( v23 )
  {
    goto LABEL_138;
  }
  if ( lpMem[1] )
  {
    v32 = (UINT *)lpMem[1];
    for ( i = 0; ; ++i )
    {
      LODWORD(v680) = v22;
      if ( i >= v31 )
      {
        break;
      }
      v34 = *v32 + 4;
      if ( *v32 >= 0xFFFFFFFC || (UINT *)((char *)v32 + v34) < v32 )
      {
        goto LABEL_19;
      }
      v32 = (UINT *)((char *)v32 + v34);
    }
    if ( v32 + 1 < v32 )
    {
      goto LABEL_19;
    }
    if ( (char *)v32 + v23 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
    {
      goto LABEL_359;
    }
    *v32 = v23;
    if ( v5 )
    {
      memcpy_0(v32 + 1, v5, v23);
      v22 = v680;
    }
    v35 = LODWORD(lpMem[0]) + 1;
  }
  else
  {
    puResult[0] = 0;
    LODWORD(v0) = RtlUIntAdd(4u, v23, puResult);
    if ( (int)v0 < 0 )
    {
      goto LABEL_20;
    }
    LODWORD(v0) = RtlUIntAdd(HIDWORD(lpMem[0]), puResult[0], (UINT *)lpMem + 1);
    if ( (int)v0 < 0 )
    {
      goto LABEL_20;
    }
    v35 = LODWORD(lpMem[0]) + 1;
    LODWORD(v0) = 0;
  }
  LODWORD(lpMem[0]) = v35;
  if ( v2 )
  {
    if ( !v22 )
    {
      goto LABEL_138;
    }
  }
  else if ( v22 )
  {
    goto LABEL_138;
  }
  if ( lpMem[1] )
  {
    v36 = (UINT *)lpMem[1];
    for ( j = 0; j < v35; ++j )
    {
      v38 = *v36 + 4;
      if ( *v36 >= 0xFFFFFFFC || (UINT *)((char *)v36 + v38) < v36 )
      {
        goto LABEL_19;
      }
      v36 = (UINT *)((char *)v36 + v38);
    }
    if ( v36 + 1 < v36 )
    {
      goto LABEL_19;
    }
    if ( (char *)v36 + v22 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
    {
      goto LABEL_359;
    }
    *v36 = v22;
    if ( v2 )
    {
      memcpy_0(v36 + 1, v2, v22);
    }
    v39 = LODWORD(lpMem[0]) + 1;
  }
  else
  {
    puResult[0] = 0;
    LODWORD(v0) = RtlUIntAdd(4u, v22, puResult);
    if ( (int)v0 < 0 )
    {
      goto LABEL_20;
    }
    LODWORD(v0) = RtlUIntAdd(HIDWORD(lpMem[0]), puResult[0], (UINT *)lpMem + 1);
    if ( (int)v0 < 0 )
    {
      goto LABEL_20;
    }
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
      {
        goto LABEL_19;
      }
      v40 += v42;
    }
    if ( v40 + 4 < v40 )
    {
      goto LABEL_19;
    }
    if ( v40 + 12 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
    {
      goto LABEL_359;
    }
    v43 = v686;
    *(_DWORD *)v40 = 8;
    *(_QWORD *)(v40 + 4) = v43;
    ++LODWORD(lpMem[0]);
  }
  else
  {
    puResult[0] = 0;
    LODWORD(v0) = RtlUIntAdd(4u, 8u, puResult);
    if ( (int)v0 < 0 )
    {
      goto LABEL_20;
    }
    LODWORD(v0) = RtlUIntAdd(HIDWORD(lpMem[0]), puResult[0], (UINT *)lpMem + 1);
    if ( (int)v0 < 0 )
    {
      goto LABEL_20;
    }
    ++LODWORD(lpMem[0]);
    LODWORD(v0) = 0;
  }
  v700 = 0LL;
  if ( StringLengthWorkerW(L"Defender-SecureBoot-Off-Notify-Enabled", (size_t)v40, &v700) < 0 )
  {
    v700 = 0LL;
    goto LABEL_373;
  }
  v44 = v700 + 1;
  if ( v700 + 1 < v700 )
  {
    v700 = -1LL;
    goto LABEL_19;
  }
  ++v700;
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
        {
          goto LABEL_75;
        }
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
      puResult[0] = 0;
      LODWORD(v0) = RtlUIntAdd(4u, v45, puResult);
      if ( (int)v0 >= 0 )
      {
        LODWORD(v0) = RtlUIntAdd(HIDWORD(lpMem[0]), puResult[0], (UINT *)lpMem + 1);
        if ( (int)v0 >= 0 )
        {
          ++LODWORD(lpMem[0]);
          LODWORD(v0) = v597;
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
        {
          goto LABEL_19;
        }
        v49 = (_DWORD *)((char *)v49 + v51);
      }
      if ( v49 + 1 < v49 )
      {
        goto LABEL_19;
      }
      if ( v49 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
      {
        goto LABEL_359;
      }
      *v49 = 4;
      v49[1] = 0;
      v52 = LODWORD(lpMem[0]) + 1;
    }
    else
    {
      puResult[0] = 0;
      LODWORD(v0) = RtlUIntAdd(4u, 4u, puResult);
      if ( (int)v0 < 0 )
      {
        goto LABEL_20;
      }
      LODWORD(v0) = RtlUIntAdd(HIDWORD(lpMem[0]), puResult[0], (UINT *)lpMem + 1);
      if ( (int)v0 < 0 )
      {
        goto LABEL_20;
      }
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
        {
          goto LABEL_19;
        }
        v53 = (_DWORD *)((char *)v53 + v55);
      }
      if ( v53 + 1 < v53 )
      {
        goto LABEL_19;
      }
      if ( v53 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
      {
        goto LABEL_359;
      }
      *v53 = 4;
      v53[1] = 4;
      ++LODWORD(lpMem[0]);
    }
    else
    {
      puResult[0] = 0;
      LODWORD(v0) = RtlUIntAdd(4u, 4u, puResult);
      if ( (int)v0 < 0 )
      {
        goto LABEL_20;
      }
      LODWORD(v0) = RtlUIntAdd(HIDWORD(lpMem[0]), puResult[0], (UINT *)lpMem + 1);
      if ( (int)v0 < 0 )
      {
        goto LABEL_20;
      }
      ++LODWORD(lpMem[0]);
    }
    LODWORD(v680) = 0;
    *(_QWORD *)uAddend = 0LL;
    v667 = 0LL;
    LODWORD(Size) = 0;
    i3 = 0LL;
    v675 = 0LL;
    v714 = 0LL;
    ullAddend = __rdtsc();
    if ( HIDWORD(lpMem[0]) >= 0xFFFFFFF8
      || (v685 = (SIZE_T)v5, v56 = (HIDWORD(lpMem[0]) + 15) & 0xFFFFFFF8, v687 = v2, v56 < HIDWORD(lpMem[0]) + 8) )
    {
      LODWORD(v0) = -805306219;
      goto LABEL_20;
    }
    v57 = v56;
    v58 = GetProcessHeap();
    v713 = (ULONGLONG)HeapAlloc(v58, 8u, (unsigned int)v57);
    v59 = (unsigned __int8 *)v713;
    if ( !v713 )
    {
      LODWORD(v0) = -805306345;
      goto LABEL_184;
    }
    v60 = (_DWORD *)(v713 + 4);
    *(_DWORD *)v713 = lpMem[0];
    if ( v59 + 4 < v59 || (*v60 = HIDWORD(lpMem[0]), v59 + 8 < v59 + 4) )
    {
      ullAddend = (ULONGLONG)v59;
      v59 = 0LL;
      v685 = (SIZE_T)v5;
      v713 = 0LL;
      v687 = v2;
      v61 = GetProcessHeap();
      HeapFree(v61, 0, (LPVOID)ullAddend);
      LODWORD(v0) = -805306219;
      goto LABEL_160;
    }
    *(_QWORD *)&v59[v57 - 8] = ullAddend;
    memcpy_0(v60 + 1, lpMem[1], HIDWORD(lpMem[0]));
    LODWORD(v680) = v57;
    v674 = 0LL;
    if ( !v59 )
    {
      LODWORD(v0) = -805306355;
      goto LABEL_20;
    }
    if ( !(_DWORD)v57
      || (dwBytes = (unsigned int)v57 + 8LL,
          v62 = DirectUI::HAlloc((DirectUI *)dwBytes),
          v688 = (SIZE_T)v62,
          v63 = 0,
          !v62) )
    {
      LODWORD(v0) = -805306367;
      goto LABEL_161;
    }
    LOBYTE(v669[1]) = 0;
    v64 = 0LL;
    do
    {
      v63 ^= v59[v64++];
    }
    while ( v64 < (unsigned int)v57 );
    LOBYTE(v669[1]) = v63;
    v712 = (void *)0xC81ECB17B1B54A58LL;
    v65 = (ULONGLONG)v62;
    uAugend[0] = 0;
    v66 = 0;
    v669[0] = 0;
    v67 = (unsigned int)v680;
    v68 = -1;
    v672 = (LPVOID)v65;
    v69 = v59;
    v70 = v680 & 7;
    if ( (v680 & 7) != 0 )
    {
      uAugend[0] = 0;
      v598 = 0;
      v599 = 56;
      do
      {
        v600 = *v69++;
        if ( v66 >= 4 )
        {
          v601 = (v600 << v599) | uAugend[0];
          uAugend[0] = v601;
        }
        else
        {
          v601 = uAugend[0];
          v598 |= v600 << (v599 - 32);
        }
        ++v66;
        v599 -= 8;
      }
      while ( (int)v66 < (int)v70 );
      v65 = (ULONGLONG)v672;
      v66 = v598 ^ 0xB17A307A;
      v602 = v601 ^ 0x42F6B18D;
      v603 = v598 ^ 0xB17A307A;
      v604 = v601 ^ 0x42F6B18D;
      v605 = 0;
      do
      {
        uAugend[0] = v601;
        ullAddend = v65 + 1;
        if ( v605 >= 4 )
        {
          v604 = (v604 << 8) | HIBYTE(v604);
          v606 = v604;
        }
        else
        {
          v603 = (v603 << 8) | HIBYTE(v603);
          v606 = v603;
        }
        ++v605;
        *(_BYTE *)v672 = v606;
        v65 = ullAddend;
        v601 = uAugend[0];
        v672 = (LPVOID)ullAddend;
      }
      while ( v605 < (int)v70 );
      v1 = v694;
      v669[0] = v598;
      v713 = (ULONGLONG)v59;
      v687 = v2;
      v685 = (SIZE_T)v5;
      if ( v70 <= 4 )
      {
        v68 = 0;
        if ( v70 < 4 )
        {
          v66 = v66 >> (8 * (4 - v70)) << (8 * (4 - v70));
        }
      }
      else
      {
        v68 = v602 >> (8 * (8 - v70)) << (8 * (8 - v70));
      }
      v67 = (unsigned int)v680;
    }
    ullAddend = v67 >> 3;
    if ( v67 >> 3 )
    {
      v71 = WORD2(v712);
      v72 = v669[0];
      v73 = uAugend[0];
      v74 = ullAddend;
      puResult[0] = WORD1(v712);
      v681 = HIWORD(v712);
      v75 = v69 + 2;
      Src = (LPVOID)(v65 + 7);
      do
      {
        v76 = v75[1] | ((*v75 | ((*(v75 - 1) | (*(v75 - 2) << 8)) << 8)) << 8);
        v77 = v75[5] | ((v75[4] | ((v75[3] | (v75[2] << 8)) << 8)) << 8);
        ullAddend = (ULONGLONG)(v75 + 8);
        v78 = v77 ^ v68;
        v79 = v76 ^ HIDWORD(v712) ^ (v78 - 19032) ^ v66;
        v80 = (__ROR4__(v79, 7) + WORD1(v712) * __ROR4__(v79 ^ HIDWORD(v712), 15)) ^ v78;
        v81 = (v71 * __ROR4__(v80 - 1313519016, 9) - __ROR4__(v80, 10)) ^ v79;
        v82 = (__ROR4__(v81, 27) + HIWORD(v712) * __ROR4__(v71 ^ v81, 28)) ^ v80;
        v83 = (HIDWORD(v712) - (v82 ^ 0xB1B54A58)) ^ v81;
        v84 = (WORD1(v712) * (v83 - 19032) - (v83 >> 6)) ^ v82;
        v85 = (19032 * (v71 ^ __ROR4__(v84, 15))) ^ v83;
        v86 = (v71 * (HIWORD(v712) + __ROR4__(~v85, 3))) ^ v84;
        v87 = (v86 - HIDWORD(v712) - 19032) ^ v85;
        v88 = (puResult[0] * (v681 ^ v87)) ^ __ROR4__(v87, 10) ^ v86;
        v89 = __ROR4__(v88, 3) ^ (v71 * __ROR4__(v88 ^ 0x4A58, 26)) ^ v87;
        v90 = (19032 * (__ROR4__(v89, 15) - HIWORD(v712))) ^ v88;
        v91 = (v90 >> 15) ^ (19032 * ((8 * (v90 - v71)) | ((v90 - v71) >> 29))) ^ (v90 >> 1) ^ (19032
                                                                                              * (HIWORD(v712) ^ v90)) ^ v89;
        v92 = (WORD1(v712) * (v91 - v71) - (v91 >> 13)) ^ v90;
        v93 = __ROR4__(v92, 11) ^ (v71 * __ROR4__(-1313519016 - v92, 9)) ^ v91;
        v94 = (v93 - HIWORD(v712) + 1313519016) ^ v92;
        v95 = (19032 * (puResult[0] ^ v94) - __ROR4__(v94, 7)) ^ v93;
        v96 = (WORD1(v712) * __ROR4__(HIWORD(v712) ^ v95, 28) - __ROR4__(v95, 16)) ^ v94;
        v97 = (__ROR4__(v96, 4) + v71 * __ROR4__(-1313519016 - v96, 10)) ^ v95;
        v98 = __ROR4__(v97, 9) ^ (HIWORD(v712) * __ROR4__(v97 + 1313519016, 4)) ^ v96;
        v99 = (19032 * __ROR4__(v98 ^ HIDWORD(v712), 24) - __ROR4__(v98, 30)) ^ v97;
        v100 = (WORD1(v712) * __ROR4__(HIDWORD(v712) - v99, 11) - __ROR4__(v99, 12)) ^ v98;
        v101 = (v100 >> 8) ^ (v71 * (v100 ^ WORD1(v712))) ^ v99;
        v102 = v101 ^ HIDWORD(v712) ^ v100 ^ 0xB1B54A58;
        v66 = v72 ^ v101;
        v103 = v73 ^ v102;
        v104 = Src;
        Src = (char *)Src + 8;
        v72 = v76;
        v669[0] = v103;
        *(v104 - 4) = v66;
        *v104 = v103;
        *(v104 - 5) = BYTE1(v66);
        v105 = (v103 >> 8) | (v103 << 24);
        *(v104 - 1) = BYTE1(v103);
        v75 = (unsigned __int8 *)ullAddend;
        *(v104 - 6) = (unsigned __int16)(v66 >> 8) >> 8;
        *(v104 - 2) = (unsigned __int16)(v103 >> 8) >> 8;
        *(v104 - 7) = __ROR4__((((v66 >> 8) | (v66 << 24)) >> 8) | (((v66 >> 8) | (v66 << 24)) << 24), 8);
        v68 = v669[0];
        *(v104 - 3) = __ROR4__((v105 >> 8) | (v105 << 24), 8);
        --v74;
        v73 = v77;
      }
      while ( v74 );
      v1 = v694;
      v5 = (void *)v685;
      v2 = v687;
      v59 = (unsigned __int8 *)v713;
    }
    *(_QWORD *)(v688 + (unsigned int)v680) = LOBYTE(v669[1]);
    v106 = GetProcessHeap();
    v107 = HeapAlloc(v106, 8u, 0x30uLL);
    pullResult = (SIZE_T)v107;
    v108 = 0LL;
    if ( v107 )
    {
      v108 = v107;
    }
    v672 = v108;
    ullAddend = 0LL;
    v109 = v107 == 0LL ? 0xC0000017 : 0;
    if ( v107 )
    {
      v110 = v672;
      *(_DWORD *)v672 = dwBytes;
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
            v117 = (const void **)v672;
            v109 = 0;
            **((_QWORD **)v672 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v118 = v117;
            goto LABEL_151;
          }
        }
      }
      v109 = -1073741801;
    }
    v121 = v672;
    if ( v672 )
    {
      ullAddend = *((_QWORD *)v672 + 1);
      if ( ullAddend )
      {
        v122 = GetProcessHeap();
        HeapFree(v122, 0, (LPVOID)ullAddend);
        v121 = v672;
        *((_QWORD *)v672 + 1) = 0LL;
      }
      ullAddend = v121[3];
      if ( ullAddend )
      {
        v123 = GetProcessHeap();
        HeapFree(v123, 0, (LPVOID)ullAddend);
        v121 = v672;
        *((_QWORD *)v672 + 3) = 0LL;
      }
      ullAddend = v121[5];
      if ( ullAddend )
      {
        v124 = GetProcessHeap();
        HeapFree(v124, 0, (LPVOID)ullAddend);
        *((_QWORD *)v672 + 5) = 0LL;
      }
      v125 = GetProcessHeap();
      HeapFree(v125, 0, v672);
    }
    if ( v109 < 0 )
    {
      v118 = *(const void ***)uAddend;
LABEL_152:
      *(_QWORD *)uAddend = v118;
      v126 = GetProcessHeap();
      HeapFree(v126, 0, (LPVOID)v688);
      v127 = v674;
      if ( v674 )
      {
        ullAddend = *((_QWORD *)v674 + 1);
        if ( ullAddend )
        {
          v607 = GetProcessHeap();
          HeapFree(v607, 0, (LPVOID)ullAddend);
          v127 = v674;
          *((_QWORD *)v674 + 1) = 0LL;
        }
        ullAddend = v127[3];
        if ( ullAddend )
        {
          v608 = GetProcessHeap();
          HeapFree(v608, 0, (LPVOID)ullAddend);
          v127 = v674;
          *((_QWORD *)v674 + 3) = 0LL;
        }
        ullAddend = v127[5];
        if ( ullAddend )
        {
          v609 = GetProcessHeap();
          HeapFree(v609, 0, (LPVOID)ullAddend);
          *((_QWORD *)v674 + 5) = 0LL;
        }
        v610 = GetProcessHeap();
        HeapFree(v610, 0, v674);
        v128 = *(const void ***)uAddend;
      }
      else
      {
        v128 = *(const void ***)uAddend;
      }
      LODWORD(v0) = v109 | 0x10000000;
      if ( (int)v0 < 0 )
      {
        goto LABEL_160;
      }
      v129 = v128;
      pullResult = (SIZE_T)(v128 + 4);
      v669[0] = *((_DWORD *)v128 + 8);
      ullAddend = (ULONGLONG)(v128 + 2);
      puResult[0] = *((_DWORD *)v128 + 4);
      v130 = *(_DWORD *)v128 + 4;
      if ( *(_DWORD *)v128 >= 0xFFFFFFFC )
      {
LABEL_156:
        LODWORD(v0) = -805306219;
        goto LABEL_160;
      }
      v174 = *(_DWORD *)v128 + 8;
      *(_QWORD *)uAddend = v128;
      if ( v130 + 4 < v130
        || (v175 = v174 + puResult[0], v174 + puResult[0] < v174)
        || (v176 = v175 + 4, v175 + 4 < v175)
        || v176 + v669[0] < v176 )
      {
        LODWORD(v0) = -805306219;
        *(_QWORD *)uAddend = v128;
        goto LABEL_160;
      }
      v688 = v176 + v669[0];
      v177 = GetProcessHeap();
      v178 = HeapAlloc(v177, 8u, v688);
      v674 = v178;
      if ( !v178 )
      {
        v667 = 0LL;
        goto LABEL_393;
      }
      *v178 = *(_DWORD *)v129;
      Src = v178 + 1;
      if ( v178 + 1 < v178 )
      {
        v674 = v178;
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
                  v191 = v674;
                  v192 = (ULONGLONG)v129;
                  v667 = v674;
                  LODWORD(Size) = v688;
                  if ( !lpMem[1] || LODWORD(lpMem[0]) <= 1 )
                  {
                    goto LABEL_382;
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
LABEL_261:
                      LODWORD(v0) = -1073741675;
                      goto LABEL_160;
                    }
                    v181 = (unsigned int *)((char *)v184 + v183);
                    v667 = v674;
                    if ( (unsigned int *)((char *)v184 + v183) < v184 )
                    {
                      goto LABEL_263;
                    }
                  }
                  if ( v184 < v181 )
                  {
                    goto LABEL_275;
                  }
                  *(_QWORD *)uAddend = v129;
                  v667 = v674;
                  if ( LODWORD(lpMem[0]) <= 2 )
                  {
LABEL_382:
                    LODWORD(v0) = -1073741811;
                    goto LABEL_160;
                  }
                  v185 = (UINT *)lpMem[1];
                  for ( kk = 0; ; ++kk )
                  {
                    v669[0] = *v185;
                    v187 = v185 + 1;
                    if ( kk >= 2 )
                    {
                      break;
                    }
                    *(_QWORD *)uAddend = v129;
                    if ( v187 < v185 )
                    {
                      goto LABEL_261;
                    }
                    v185 = (UINT *)((char *)v187 + v669[0]);
                    v667 = v674;
                    if ( v185 < v187 )
                    {
                      goto LABEL_263;
                    }
                  }
                  if ( v187 < v185 )
                  {
LABEL_275:
                    LODWORD(v0) = -1073741675;
                    goto LABEL_160;
                  }
                  v667 = v674;
                  *(_QWORD *)uAddend = v129;
                  puResult[0] = v183 + 80;
                  if ( (unsigned int)v183 >= 0xFFFFFFB0
                    || (v193 = v183 + 84, (int)v183 + 84 < (unsigned int)(v183 + 80))
                    || v193 + v669[0] < v193 )
                  {
LABEL_263:
                    LODWORD(v0) = -1073741675;
                    goto LABEL_264;
                  }
                  if ( v193 + v669[0] > 0x400000 )
                  {
                    LODWORD(v0) = -2147418113;
                    goto LABEL_160;
                  }
                  v194 = v193 + v669[0];
                  v713 = v192;
                  v674 = v2;
                  v672 = v5;
                  v687 = v191;
                  v195 = GetProcessHeap();
                  v196 = HeapAlloc(v195, 8u, v194);
                  v197 = i3;
                  v198 = v196;
                  *(_QWORD *)uAddend = v713;
                  if ( v196 )
                  {
                    v197 = (ULONGLONG)v196;
                  }
                  v199 = v196 != 0LL;
                  i3 = v197;
                  v200 = v687;
                  v667 = v687;
                  LODWORD(v0) = v199 ? 0x10000000 : -805306345;
                  if ( !v198 )
                  {
LABEL_160:
                    if ( !v59 )
                    {
LABEL_162:
                      v133 = *(const void ***)uAddend;
                      if ( *(_QWORD *)uAddend )
                      {
                        v671 = *(_QWORD *)(*(_QWORD *)uAddend + 8LL);
                        if ( v671 )
                        {
                          v134 = GetProcessHeap();
                          HeapFree(v134, 0, (LPVOID)v671);
                          v133[1] = 0LL;
                        }
                        v671 = (SIZE_T)v133[3];
                        if ( v671 )
                        {
                          v135 = GetProcessHeap();
                          HeapFree(v135, 0, (LPVOID)v671);
                          v133[3] = 0LL;
                        }
                        v671 = (SIZE_T)v133[5];
                        if ( v671 )
                        {
                          v136 = GetProcessHeap();
                          HeapFree(v136, 0, (LPVOID)v671);
                          v133[5] = 0LL;
                        }
                        v137 = GetProcessHeap();
                        HeapFree(v137, 0, v133);
                      }
                      v138 = v667;
                      if ( v667 )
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
                      v142 = v675;
                      if ( v675 )
                      {
                        v671 = *((_QWORD *)v675 + 1);
                        if ( v671 )
                        {
                          v143 = GetProcessHeap();
                          HeapFree(v143, 0, (LPVOID)v671);
                          v142[1] = 0LL;
                        }
                        v671 = v142[3];
                        if ( v671 )
                        {
                          v144 = GetProcessHeap();
                          HeapFree(v144, 0, (LPVOID)v671);
                          v142[3] = 0LL;
                        }
                        v671 = v142[5];
                        if ( v671 )
                        {
                          v145 = GetProcessHeap();
                          HeapFree(v145, 0, (LPVOID)v671);
                          v142[5] = 0LL;
                        }
                        v146 = GetProcessHeap();
                        HeapFree(v146, 0, v142);
                      }
                      v147 = (void *)v714;
                      if ( v714 )
                      {
                        v148 = GetProcessHeap();
                        HeapFree(v148, 0, v147);
                      }
LABEL_184:
                      if ( (int)v0 < 0 )
                      {
                        goto LABEL_20;
                      }
                      if ( !LODWORD(v696[0]) )
                      {
                        goto LABEL_358;
                      }
                      v0 = 0LL;
                      if ( v696[1] )
                      {
                        if ( (char *)v696[1] + 4 >= v696[1] )
                        {
                          if ( *(_DWORD *)v696[1] )
                          {
                            v0 = (char *)v696[1] + 4;
                          }
                          if ( *(_DWORD *)v696[1] != 4 )
                          {
                            goto LABEL_359;
                          }
                          LODWORD(v0) = *v0;
                          if ( (_DWORD)v0 == -805306333 )
                          {
                            v149 = -2147024774;
                            v690 = -2147024774;
                          }
                          else
                          {
                            v149 = (int)v0;
                            v690 = (int)v0;
                            if ( (_DWORD)v0 != -2147024774 )
                            {
                              v690 = (int)v0;
                              if ( (int)v0 < 0 )
                              {
                                goto LABEL_20;
                              }
                            }
                          }
                          if ( LODWORD(v696[0]) != 6 )
                          {
                            goto LABEL_358;
                          }
                          v150 = 0;
                          v151 = (unsigned int *)v696[1];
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
                              goto LABEL_19;
                            }
                            v151 = (unsigned int *)((char *)v154 + v153);
                            v690 = v149;
                            if ( (unsigned int *)((char *)v154 + v153) < v154 )
                            {
                              goto LABEL_19;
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
                              goto LABEL_359;
                            }
                            v156 = *(_QWORD *)v155;
                            v157 = v696[1];
                            for ( nn = 0; ; ++nn )
                            {
                              v159 = v157 + 1;
                              if ( nn >= 2 )
                              {
                                break;
                              }
                              if ( v159 < v157 )
                              {
                                goto LABEL_19;
                              }
                              v157 = (_DWORD *)((char *)v159 + (unsigned int)*v157);
                              v690 = v149;
                              if ( v157 < v159 )
                              {
                                goto LABEL_19;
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
                                goto LABEL_359;
                              }
                              v161 = *v160;
                              v162 = (unsigned int *)v696[1];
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
                                  goto LABEL_19;
                                }
                                v162 = (unsigned int *)((char *)v165 + v164);
                                v690 = v149;
                                if ( (unsigned int *)((char *)v165 + v164) < v165 )
                                {
                                  goto LABEL_19;
                                }
                              }
                              if ( v165 >= v162 )
                              {
                                v166 = 0LL;
                                if ( (_DWORD)v164 )
                                {
                                  v166 = v162 + 1;
                                }
                                v167 = (UINT *)v696[1];
                                while ( 1 )
                                {
                                  puResult[0] = *v167;
                                  v168 = v167 + 1;
                                  if ( v150 >= 4 )
                                  {
                                    break;
                                  }
                                  if ( v168 < v167 )
                                  {
                                    goto LABEL_19;
                                  }
                                  v167 = (UINT *)((char *)v168 + *v167);
                                  v690 = v149;
                                  if ( v167 < v168 )
                                  {
                                    goto LABEL_19;
                                  }
                                  ++v150;
                                }
                                if ( v168 >= v167 )
                                {
                                  v169 = 0LL;
                                  if ( puResult[0] )
                                  {
                                    v169 = v168;
                                  }
                                  if ( puResult[0] != 4 )
                                  {
                                    goto LABEL_359;
                                  }
                                  v170 = 0;
                                  v669[0] = *v169;
                                  v171 = v696[1];
                                  while ( 1 )
                                  {
                                    v172 = v171 + 1;
                                    if ( v170 >= 5 )
                                    {
                                      break;
                                    }
                                    if ( v172 < v171 )
                                    {
                                      goto LABEL_19;
                                    }
                                    v171 = (_DWORD *)((char *)v172 + (unsigned int)*v171);
                                    v690 = v149;
                                    if ( v171 < v172 )
                                    {
                                      goto LABEL_19;
                                    }
                                    v149 = v690;
                                    ++v170;
                                  }
                                  if ( v172 >= v171 )
                                  {
                                    LODWORD(v0) = 0;
                                    v173 = 0LL;
                                    if ( *v171 )
                                    {
                                      v173 = v171 + 1;
                                    }
                                    if ( *v171 == 4 )
                                    {
                                      if ( v686 == v156 )
                                      {
                                        v702 = *v173;
                                        v699 = v161;
                                        if ( v669[0] > 4 || (unsigned int)v164 > 4 )
                                        {
                                          LODWORD(v0) = -2147024774;
                                          goto LABEL_20;
                                        }
                                        memcpy_0(v1, v166, v164);
LABEL_242:
                                        if ( v690 )
                                        {
                                          LODWORD(v0) = v690;
                                        }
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
                    v132 = GetProcessHeap();
                    HeapFree(v132, 0, v59);
                    goto LABEL_162;
                  }
                  phModule = 0LL;
                  v710 = 0LL;
                  v711 = 0LL;
                  if ( !v687 || !v197 )
                  {
                    LODWORD(v0) = -2147024809;
                    *(_QWORD *)uAddend = v713;
                    goto LABEL_356;
                  }
                  *(_QWORD *)&v710 = v687;
                  LODWORD(v711) = Size;
                  v201 = v669[0] + puResult[0] + 4;
                  *(_QWORD *)((char *)&v711 + 4) = v201;
                  *((_QWORD *)&v710 + 1) = v197;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v203 = ProcAddress(134LL, &v710, 32LL, 0LL);
                    v204 = v201;
                    LODWORD(v0) = v203 | 0x10000000;
                    if ( v203 >= 0 )
                    {
                      v204 = DWORD1(v711);
                      v205 = v59;
                      v191 = v687;
                      v206 = v672;
                      v207 = v674;
                      v192 = v713;
                      goto LABEL_301;
                    }
                  }
                  else
                  {
                    LastError = GetLastError();
                    LODWORD(v0) = LastError;
                    if ( LastError > 0 )
                    {
                      LODWORD(v0) = (unsigned __int16)LastError | 0x80070000;
                    }
                    v204 = v201;
                    if ( (int)v0 >= 0 )
                    {
                      LODWORD(v0) = -2147467259;
                    }
                  }
                  v192 = v713;
                  v191 = v687;
                  *(_QWORD *)uAddend = v713;
                  v667 = v687;
                  if ( (_DWORD)v0 == -805306333 )
                  {
                    v2 = v674;
                    LODWORD(v0) = -2147024774;
                    v5 = v672;
                    goto LABEL_160;
                  }
                  v207 = v674;
                  v205 = v59;
                  v206 = v672;
                  v2 = v674;
                  v5 = v672;
                  if ( (int)v0 < 0 )
                  {
                    goto LABEL_160;
                  }
LABEL_301:
                  v672 = 0LL;
                  v2 = v207;
                  v59 = v205;
                  if ( v204 < 4 )
                  {
                    LODWORD(v0) = -805306306;
                    v5 = v206;
                  }
                  else
                  {
                    *(_QWORD *)uAddend = v192;
                    v209 = *(_DWORD *)i3;
                    v669[0] = *(_DWORD *)i3;
                    v5 = v206;
                    if ( i3 + 4 < i3 )
                    {
                      LODWORD(v0) = -805306219;
                      goto LABEL_265;
                    }
                    v667 = v191;
                    v210 = v191;
                    if ( v204 - 4 < v209 )
                    {
                      LODWORD(v0) = -805306306;
                    }
                    else
                    {
                      v671 = v209;
                      ullAddend = i3 + 4 + v209;
                      if ( ullAddend >= i3 + 4 )
                      {
                        v211 = v209 + 4;
                        if ( v211 < 4 )
                        {
LABEL_306:
                          LODWORD(v0) = -805306219;
LABEL_307:
                          *(_QWORD *)uAddend = v192;
                          v667 = v210;
                          goto LABEL_160;
                        }
                        if ( v204 - v211 < 4 )
                        {
                          goto LABEL_381;
                        }
                        v667 = v191;
                        *(_QWORD *)uAddend = v192;
                        v212 = *(unsigned int *)ullAddend;
                        v213 = ullAddend + 4;
                        v681 = *(_DWORD *)ullAddend;
                        if ( ullAddend + 4 < ullAddend )
                        {
                          goto LABEL_156;
                        }
                        v5 = v206;
                        v214 = v211 + 4;
                        if ( v211 + 4 < v211 )
                        {
                          goto LABEL_306;
                        }
                        if ( v204 - v214 < (unsigned int)v212 )
                        {
                          goto LABEL_381;
                        }
                        v215 = (unsigned int *)(v212 + v213);
                        pullResult = v212;
                        v667 = v210;
                        *(_QWORD *)uAddend = v192;
                        if ( v212 + v213 < v213 )
                        {
                          goto LABEL_156;
                        }
                        v216 = v214 + v212;
                        v200 = v210;
                        puResult[0] = v216;
                        if ( v216 >= v214 )
                        {
                          if ( v204 - v216 >= 4 )
                          {
                            v217 = *v215;
                            LODWORD(Size) = v217;
                            v667 = v210;
                            *(_QWORD *)uAddend = v192;
                            v712 = (void *)(v213 + pullResult + 4);
                            if ( (unsigned __int64)v712 < v213 + pullResult )
                            {
                              goto LABEL_156;
                            }
                            v218 = puResult[0];
                            puResult[0] += 4;
                            if ( puResult[0] < v218 )
                            {
                              goto LABEL_306;
                            }
                            Src = v210;
                            v688 = (SIZE_T)v59;
                            dwBytes = (SIZE_T)v5;
                            *(_QWORD *)uAugend = v2;
                            v680 = v192;
                            if ( v204 - puResult[0] >= v217 )
                            {
                              v219 = puResult[0];
                              puResult[0] += v217;
                              if ( puResult[0] < v219 )
                              {
                                goto LABEL_306;
                              }
                              if ( v204 != puResult[0] || v669[0] + v217 + v681 + 12LL != v204 )
                              {
                                LODWORD(v0) = -805306306;
                                goto LABEL_307;
                              }
                              v220 = GetProcessHeap();
                              v221 = HeapAlloc(v220, 8u, 0x30uLL);
                              v675 = v221;
                              v222 = 0LL;
                              if ( v221 )
                              {
                                v222 = (SIZE_T *)v221;
                              }
                              v674 = v222;
                              v223 = v221 == 0LL ? 0xC0000017 : 0;
                              v224 = v680;
                              v5 = (void *)dwBytes;
                              v225 = Src;
                              *(_QWORD *)uAddend = v680;
                              v687 = v2;
                              v685 = dwBytes;
                              v713 = (ULONGLONG)v59;
                              v667 = Src;
                              if ( !v675 )
                              {
                                goto LABEL_447;
                              }
                              v226 = (const void *)(i3 + 4);
                              if ( i3 == -4LL )
                              {
                                v230 = v712;
                                v5 = (void *)dwBytes;
                                *(_DWORD *)v222 = 0;
                                v222[1] = 0LL;
                                v712 = v230;
                                *(_QWORD *)uAddend = v224;
                                v667 = v225;
                              }
                              else
                              {
                                *(_DWORD *)v222 = v669[0];
                                v227 = GetProcessHeap();
                                v228 = v671;
                                v229 = HeapAlloc(v227, 8u, v671);
                                if ( !v229 )
                                {
                                  v223 = -1073741801;
                                  v2 = *(void **)uAugend;
                                  v5 = (void *)dwBytes;
                                  v59 = (unsigned __int8 *)v688;
                                  *(_QWORD *)uAddend = v680;
                                  v667 = Src;
                                  v687 = *(void **)uAugend;
                                  v685 = dwBytes;
                                  v713 = v688;
LABEL_447:
                                  v332 = v674;
                                  if ( v674 )
                                  {
                                    v671 = *((_QWORD *)v674 + 1);
                                    if ( v671 )
                                    {
                                      v333 = GetProcessHeap();
                                      HeapFree(v333, 0, (LPVOID)v671);
                                      v332 = v674;
                                      *((_QWORD *)v674 + 1) = 0LL;
                                    }
                                    v671 = v332[3];
                                    if ( v671 )
                                    {
                                      v334 = GetProcessHeap();
                                      HeapFree(v334, 0, (LPVOID)v671);
                                      v332 = v674;
                                      *((_QWORD *)v674 + 3) = 0LL;
                                    }
                                    v671 = v332[5];
                                    if ( v671 )
                                    {
                                      v335 = GetProcessHeap();
                                      HeapFree(v335, 0, (LPVOID)v671);
                                      *((_QWORD *)v674 + 5) = 0LL;
                                    }
                                    v336 = GetProcessHeap();
                                    HeapFree(v336, 0, v674);
                                  }
                                  v222 = (SIZE_T *)v672;
LABEL_337:
                                  if ( v223 < 0 )
                                  {
                                    v675 = 0LL;
                                    if ( v222 )
                                    {
                                      v671 = v222[1];
                                      if ( v671 )
                                      {
                                        v297 = GetProcessHeap();
                                        HeapFree(v297, 0, (LPVOID)v671);
                                        v222 = (SIZE_T *)v672;
                                        *((_QWORD *)v672 + 1) = 0LL;
                                      }
                                      v671 = v222[3];
                                      if ( v671 )
                                      {
                                        v298 = GetProcessHeap();
                                        HeapFree(v298, 0, (LPVOID)v671);
                                        v222 = (SIZE_T *)v672;
                                        *((_QWORD *)v672 + 3) = 0LL;
                                      }
                                      v671 = v222[5];
                                      if ( v671 )
                                      {
                                        v299 = GetProcessHeap();
                                        HeapFree(v299, 0, (LPVOID)v671);
                                        *((_QWORD *)v672 + 5) = 0LL;
                                      }
                                      v300 = GetProcessHeap();
                                      HeapFree(v300, 0, v672);
                                      v675 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v675 = v222;
                                  }
                                  LODWORD(v0) = v223 | 0x10000000;
                                  if ( (int)v0 >= 0 )
                                  {
                                    v237 = v675;
                                    if ( v675 )
                                    {
                                      Src = (LPVOID)*((_QWORD *)v675 + 1);
                                      if ( Src )
                                      {
                                        if ( *(_DWORD *)v675 )
                                        {
                                          pullResult = *(unsigned int *)v675 - 8LL;
                                          v714 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)pullResult);
                                          v238 = (unsigned int *)v714;
                                          if ( !v714 )
                                          {
LABEL_354:
                                            v714 = 0LL;
                                            LODWORD(v0) = -805306367;
                                            goto LABEL_160;
                                          }
                                          v239 = 0;
                                          v240 = (unsigned __int8 *)Src;
                                          dwBytes = pullResult & 7;
                                          v241 = v714;
                                          LOBYTE(v669[1]) = 0;
                                          v712 = (void *)0x7F1137FAB69605ELL;
                                          v672 = Src;
                                          ullAddend = v714;
                                          if ( (pullResult & 7) != 0 )
                                          {
                                            LODWORD(v680) = 0;
                                            uAugend[0] = 0;
                                            v669[0] = 0;
                                            v285 = *(const void ***)uAddend;
                                            v286 = v667;
                                            v287 = 0;
                                            v288 = 0;
                                            v681 = 56;
                                            do
                                            {
                                              v289 = *v240++;
                                              LODWORD(Size) = v289;
                                              v290 = v681;
                                              if ( v669[0] >= 4 )
                                              {
                                                LODWORD(Size) = (_DWORD)Size << v681;
                                                v288 |= Size;
                                              }
                                              else
                                              {
                                                LODWORD(Size) = (_DWORD)Size << (v681 - 32);
                                                v287 |= Size;
                                                v290 = v681;
                                              }
                                              ++v669[0];
                                              v681 = v290 - 8;
                                            }
                                            while ( (int)v669[0] < (int)dwBytes );
                                            v672 = v240;
                                            v291 = v240;
                                            v292 = v287 ^ 0x92F65A5;
                                            uAugend[0] = v287;
                                            v1 = v694;
                                            v293 = v288 ^ 0x699A899C;
                                            v669[0] = 0;
                                            v294 = uAugend[0];
                                            LODWORD(v680) = v288;
                                            v239 = v669[1];
                                            puResult[0] = v292;
                                            v681 = v293;
                                            do
                                            {
                                              *(_QWORD *)uAddend = v285;
                                              v688 = ullAddend + 1;
                                              if ( (int)v669[0] >= 4 )
                                              {
                                                v295 = (v681 << 8) | ((unsigned __int64)v681 >> 24);
                                                v681 = v295;
                                              }
                                              else
                                              {
                                                v295 = (puResult[0] << 8) | ((unsigned __int64)puResult[0] >> 24);
                                                puResult[0] = v295;
                                              }
                                              *(_BYTE *)ullAddend = v295;
                                              ullAddend = v688;
                                              v296 = (signed int)++v669[0] < (int)dwBytes;
                                              v285 = *(const void ***)uAddend;
                                            }
                                            while ( v296 );
                                            uAugend[0] = v294;
                                            v238 = (unsigned int *)v714;
                                            v672 = v291;
                                            LODWORD(Size) = v293;
                                            v667 = v286;
                                            v241 = v688;
                                            v681 = v292;
                                            v675 = v237;
                                            v713 = (ULONGLONG)v59;
                                            v687 = v2;
                                            v685 = (SIZE_T)v5;
                                            if ( (unsigned int)dwBytes > 4 )
                                            {
                                              LODWORD(Size) = (unsigned int)Size >> (8 * (8 - dwBytes)) << (8 * (8 - dwBytes));
                                            }
                                            else
                                            {
                                              LODWORD(Size) = 0;
                                              if ( (unsigned int)dwBytes < 4 )
                                              {
                                                v681 = v292 >> (8 * (4 - dwBytes)) << (8 * (4 - dwBytes));
                                              }
                                            }
                                            v242 = uAugend[0];
                                          }
                                          else
                                          {
                                            LODWORD(v680) = -1;
                                            v242 = 0;
                                            LODWORD(Size) = 0;
                                            v681 = 0;
                                          }
                                          v243 = pullResult;
                                          if ( pullResult >> 3 )
                                          {
                                            v244 = (_BYTE *)(v241 + 7);
                                            v245 = HIDWORD(v712);
                                            v246 = pullResult >> 3;
                                            v247 = v681;
                                            v248 = (unsigned __int8 *)v672 + 2;
                                            v249 = Size;
                                            puResult[0] = WORD1(v712);
                                            v250 = WORD2(v712);
                                            uAugend[0] = 24670;
                                            v251 = v680;
                                            v669[0] = WORD2(v712);
                                            do
                                            {
                                              v252 = *(v248 - 1) | (*(v248 - 2) << 8);
                                              v253 = v248[2] << 8;
                                              v254 = *v248;
                                              v248 += 8;
                                              v255 = *(v248 - 7) | ((v254 | (v252 << 8)) << 8);
                                              v256 = v255 ^ v247;
                                              v257 = *(v248 - 3) | ((*(v248 - 4) | ((*(v248 - 5) | v253) << 8)) << 8);
                                              v258 = v245 ^ v256 ^ v257 ^ v249 ^ 0xAB69605E;
                                              v259 = (__ROR4__(v258, 22) + v250 * __ROR4__(v258 + 1419157410, 27)) ^ v256;
                                              v260 = (WORD1(v712) * __ROR4__(v259 + v245, 9) - __ROR4__(v259, 30)) ^ v258;
                                              v261 = (uAugend[0] * (v260 - v669[0]) - (v260 >> 13)) ^ v259;
                                              v262 = (HIWORD(v712) * __ROR4__(WORD1(v712) ^ v261, 26)
                                                    - __ROR4__(v261, 30)) ^ v260;
                                              v263 = (v245 - (v262 ^ 0xAB69605E)) ^ v261;
                                              v264 = (puResult[0] * (v669[0] ^ v263)) ^ __ROR4__(v263, 6) ^ v262;
                                              v265 = (__ROR4__(v264, 30) + uAugend[0] * __ROR4__(v264 + v245, 15)) ^ v263;
                                              v266 = (HIWORD(v712) * __ROR4__(v265 + 1419157410, 14) - __ROR4__(v265, 24)) ^ v264;
                                              v267 = __ROR4__(v266, 10) ^ (v669[0] * __ROR4__(v266 ^ 0xAB69605E, 12)) ^ v265;
                                              v268 = (v267 >> 10) ^ (WORD1(v712) * (v267 ^ HIWORD(v712))) ^ v266;
                                              v269 = (HIWORD(v712) * (uAugend[0] + __ROR4__(~v268, 5))) ^ v267;
                                              v270 = v268 ^ (v269 - HIWORD(v712)) ^ 0xAB69605E;
                                              v271 = ((v270 >> 2) + v669[0] * __ROR4__(HIWORD(v712) ^ v270, 30)) ^ v269;
                                              v272 = (__ROR4__(v271, 25) + WORD1(v712) * __ROR4__(v271 - v245, 6)) ^ v270;
                                              v273 = (uAugend[0] * (v669[0] ^ v272) + __ROR4__(v272, 9)) ^ v271;
                                              v274 = (__ROR4__(v273, 25)
                                                    + HIWORD(v712) * __ROR4__(WORD1(v712) ^ v273, 27)) ^ v272;
                                              v275 = v245 ^ v273 ^ v274 ^ 0xAB69605E;
                                              v276 = (v669[0] * (__ROR4__(v275, 3) - WORD1(v712))) ^ v274;
                                              v277 = (uAugend[0] * __ROR4__(v276 - v245, 1) - __ROR4__(v276, 6)) ^ v275;
                                              v278 = (__ROR4__(v277, 18) + HIWORD(v712)
                                                                         * __ROR4__(v277 - 1419157410, 29)) ^ v276;
                                              v279 = (v669[0] * __ROR4__(v278 - 1419157410, 17) - __ROR4__(v278, 14)) ^ v277;
                                              v280 = (v279 >> 3) ^ (WORD1(v712) * (uAugend[0] ^ v279)) ^ v278;
                                              v281 = __ROR4__(v280, 30);
                                              v282 = __ROR4__(v245 ^ v280, 28);
                                              v249 = v251 ^ v280;
                                              v251 = v257;
                                              v247 = v242 ^ v279 ^ v281 ^ (uAugend[0] * v282);
                                              *(v244 - 4) = v247;
                                              *v244 = v249;
                                              v244 += 8;
                                              *(v244 - 13) = (unsigned __int64)v247 >> 8;
                                              *(v244 - 9) = BYTE1(v249);
                                              v250 = v669[0];
                                              *(v244 - 14) = (unsigned __int16)((unsigned __int64)v247 >> 8) >> 8;
                                              *(v244 - 10) = (unsigned __int16)(v249 >> 8) >> 8;
                                              *(v244 - 15) = __ROR4__(
                                                               ((((unsigned __int64)v247 >> 8) | (v247 << 24)) >> 8) | ((((unsigned __int64)v247 >> 8) | (v247 << 24)) << 24),
                                                               8);
                                              v242 = v255;
                                              *(v244 - 11) = __ROR4__(
                                                               (((v249 >> 8) | (v249 << 24)) >> 8) | (((v249 >> 8) | (v249 << 24)) << 24),
                                                               8);
                                              --v246;
                                            }
                                            while ( v246 );
                                            v239 = v669[1];
                                            v1 = v694;
                                            v5 = (void *)v685;
                                            v2 = v687;
                                            v59 = (unsigned __int8 *)v713;
                                            v237 = v675;
                                            v238 = (unsigned int *)v714;
                                            v243 = pullResult;
                                          }
                                          for ( i2 = 0LL; i2 < v243; ++i2 )
                                          {
                                            v239 ^= *((_BYTE *)v238 + i2);
                                          }
                                          ullAddend = *(_QWORD *)uAddend;
                                          v284 = v667;
                                          v675 = v237;
                                          if ( v239 != *(_QWORD *)((char *)Src + v243) )
                                          {
                                            DirectUI::HFree((DirectUI *)v238, v667);
                                            goto LABEL_354;
                                          }
                                          v337 = ullAddend;
                                          v338 = v237;
                                          v675 = v237;
                                          *(_QWORD *)uAddend = ullAddend;
                                          if ( (unsigned int)v243 >= 4 )
                                          {
                                            v681 = *v238;
                                            v671 = (SIZE_T)(v238 + 1);
                                            *(_QWORD *)uAddend = ullAddend;
                                            v675 = v237;
                                            v714 = (ULONGLONG)v238;
                                            if ( v238 + 1 < v238 )
                                            {
                                              goto LABEL_158;
                                            }
                                            if ( (unsigned int)(v243 - 4) < 4 )
                                            {
                                              v131 = -1073741762;
LABEL_444:
                                              v714 = (ULONGLONG)v238;
                                              v675 = v338;
                                              *(_QWORD *)uAddend = v337;
                                              v667 = v284;
                                              goto LABEL_159;
                                            }
                                            v339 = v238[1];
                                            v331 = (char *)(v238 + 2);
                                            puResult[0] = v238[1];
                                            v712 = v238 + 2;
                                            if ( (unsigned __int64)(v238 + 2) < v671 )
                                            {
                                              v131 = -1073741675;
LABEL_468:
                                              *(_QWORD *)uAddend = v337;
                                              v675 = v338;
                                              v714 = (ULONGLONG)v238;
                                              goto LABEL_159;
                                            }
                                            v687 = v667;
                                            v672 = (LPVOID)ullAddend;
                                            dwBytes = (SIZE_T)v338;
                                            if ( (int)v243 - 8 >= (unsigned int)v339 )
                                            {
                                              if ( (unsigned int)v339 < 0xFFFFFFF8 )
                                              {
                                                v680 = (unsigned int)v339;
                                                ullAddend = (ULONGLONG)&v331[v339];
                                                if ( (char *)v238 + (unsigned int)v243 < &v331[v339]
                                                  || (unsigned int)v243 + -8LL - (unsigned __int64)(unsigned int)v339 >= 8 )
                                                {
                                                  v131 = -1073741762;
                                                  v675 = (LPVOID)dwBytes;
                                                  *(_QWORD *)uAddend = v672;
                                                  v667 = v687;
                                                  v714 = (ULONGLONG)v238;
                                                  goto LABEL_159;
                                                }
                                                v284 = v687;
                                                Size = 0LL;
                                                v329 = 0LL;
                                                v669[0] = 0;
                                                v131 = 0;
                                                v337 = (SIZE_T)v672;
                                                v714 = (ULONGLONG)v238;
                                                v338 = (void *)dwBytes;
                                                *(_QWORD *)uAddend = v672;
                                                v675 = (LPVOID)dwBytes;
                                                v667 = v687;
                                                if ( v238 != (unsigned int *)-8LL )
                                                {
                                                  v328 = (_DWORD *)ullAddend;
                                                  v327 = v238 + 2;
                                                  v714 = (ULONGLONG)v238;
                                                  *(_QWORD *)uAddend = v672;
                                                  v667 = v687;
                                                  if ( ullAddend < (unsigned __int64)v331 )
                                                  {
                                                    v675 = (LPVOID)dwBytes;
                                                    goto LABEL_158;
                                                  }
                                                  v712 = v238 + 2;
                                                  v675 = (LPVOID)dwBytes;
                                                  while ( 1 )
                                                  {
                                                    v688 = dwBytes;
                                                    v674 = v328;
                                                    if ( v327 >= v328 )
                                                    {
                                                      break;
                                                    }
                                                    if ( v327 + 1 < v327 )
                                                    {
                                                      goto LABEL_158;
                                                    }
                                                    ullAddend = (ULONGLONG)v674;
                                                    v667 = v687;
                                                    *(_QWORD *)uAddend = v672;
                                                    v675 = (LPVOID)dwBytes;
                                                    v714 = (ULONGLONG)v238;
                                                    v712 = v238 + 2;
                                                    if ( v327 + 1 > v674 )
                                                    {
                                                      v338 = (void *)v688;
                                                      v131 = -1073741811;
                                                      v667 = v687;
                                                      goto LABEL_468;
                                                    }
                                                    if ( *v327 >= 0xFFFFFFFC
                                                      || (_DWORD *)((char *)v327 + (unsigned int)(*v327 + 4)) < v327 )
                                                    {
                                                      goto LABEL_157;
                                                    }
                                                    v327 = (_DWORD *)((char *)v327 + (unsigned int)(*v327 + 4));
                                                    v131 = 0;
                                                    v328 = (_DWORD *)ullAddend;
                                                    if ( (unsigned __int64)v327 > ullAddend )
                                                    {
                                                      v131 = -1073741811;
                                                      goto LABEL_444;
                                                    }
                                                    ++v669[0];
                                                  }
                                                  if ( v327 == v328 )
                                                  {
                                                    v329 = (void *)Size;
                                                    goto LABEL_436;
                                                  }
                                                  v131 = -1073741811;
LABEL_159:
                                                  LODWORD(v0) = v131 | 0x10000000;
                                                  goto LABEL_160;
                                                }
LABEL_436:
                                                v672 = v687;
                                                v671 = v337;
                                                pullResult = dwBytes;
                                                ullAddend = (ULONGLONG)v238;
                                                if ( !puResult[0] )
                                                {
LABEL_439:
                                                  if ( v331 )
                                                  {
                                                    memcpy_0(v329, v331, v680);
                                                    v329 = (void *)Size;
                                                  }
                                                  v696[1] = v329;
                                                  v696[0] = (LPVOID)__PAIR64__(puResult[0], v669[0]);
                                                  v714 = ullAddend;
                                                  v675 = (LPVOID)pullResult;
                                                  *(_QWORD *)uAddend = v671;
                                                  v667 = v672;
                                                  if ( v681 != v669[0] )
                                                  {
                                                    v131 = -1073741762;
                                                    v714 = ullAddend;
                                                    v675 = (LPVOID)pullResult;
                                                    *(_QWORD *)uAddend = v671;
                                                    v667 = v672;
                                                  }
                                                  goto LABEL_159;
                                                }
                                                v330 = GetProcessHeap();
                                                v329 = HeapAlloc(v330, 8u, v680);
                                                v131 = 0;
                                                Size = (size_t)v329;
                                                if ( v329 )
                                                {
                                                  v331 = (char *)v712;
                                                  goto LABEL_439;
                                                }
LABEL_393:
                                                v131 = -1073741801;
                                                goto LABEL_159;
                                              }
LABEL_157:
                                              v714 = (ULONGLONG)v238;
                                              v675 = v338;
                                              *(_QWORD *)uAddend = v337;
                                              v667 = v284;
LABEL_158:
                                              v131 = -1073741675;
                                              goto LABEL_159;
                                            }
                                          }
                                          v131 = -1073741762;
                                          goto LABEL_159;
                                        }
                                      }
                                    }
                                    LODWORD(v0) = -805306355;
                                  }
                                  goto LABEL_160;
                                }
                                *((_QWORD *)v674 + 1) = v229;
                                v223 = 0;
                                memcpy_0(v229, v226, v228);
                                v2 = *(void **)uAugend;
                                v5 = (void *)dwBytes;
                                v59 = (unsigned __int8 *)v688;
                                v222 = (SIZE_T *)v674;
                                v230 = v712;
                                *(_QWORD *)uAddend = v680;
                                v667 = Src;
                              }
                              v713 = (ULONGLONG)v59;
                              v685 = (SIZE_T)v5;
                              v687 = v2;
                              if ( ullAddend == -4LL )
                              {
                                *((_DWORD *)v222 + 4) = 0;
                                v222[3] = 0LL;
                              }
                              else
                              {
                                *((_DWORD *)v222 + 4) = v681;
                                v231 = GetProcessHeap();
                                v232 = HeapAlloc(v231, 8u, pullResult);
                                if ( !v232 )
                                {
LABEL_790:
                                  v223 = -1073741801;
                                  goto LABEL_447;
                                }
                                *((_QWORD *)v674 + 3) = v232;
                                v223 = 0;
                                memcpy_0(v232, (const void *)(ullAddend + 4), pullResult);
                                v230 = v712;
                                v222 = (SIZE_T *)v674;
                                v687 = v2;
                                v685 = (SIZE_T)v5;
                                v713 = (ULONGLONG)v59;
                              }
                              if ( !v230 )
                              {
                                *((_DWORD *)v222 + 8) = 0;
                                v222[5] = 0LL;
                                goto LABEL_336;
                              }
                              v233 = (unsigned int)Size;
                              *((_DWORD *)v222 + 8) = Size;
                              v234 = v233;
                              v671 = v233;
                              v235 = GetProcessHeap();
                              v236 = HeapAlloc(v235, 8u, v234);
                              if ( v236 )
                              {
                                *((_QWORD *)v674 + 5) = v236;
                                v223 = 0;
                                memcpy_0(v236, v712, v671);
                                v222 = (SIZE_T *)v674;
                                v687 = v2;
                                v685 = (SIZE_T)v5;
                                v713 = (ULONGLONG)v59;
LABEL_336:
                                v672 = v222;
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
                        *(_QWORD *)uAddend = v192;
LABEL_356:
                        v667 = v200;
                        goto LABEL_160;
                      }
                      LODWORD(v0) = -805306219;
                    }
                    v192 = v713;
                    v2 = v674;
                  }
LABEL_264:
                  *(_QWORD *)uAddend = v192;
LABEL_265:
                  v667 = v191;
                  goto LABEL_160;
                }
              }
            }
          }
        }
      }
      v180 = GetProcessHeap();
      HeapFree(v180, 0, v674);
      LODWORD(v0) = -805306219;
      goto LABEL_160;
    }
    v118 = (const void **)v674;
LABEL_151:
    v674 = 0LL;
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
  v696[0] = 0LL;
  v26 = v696[1];
  if ( v696[1] )
  {
    v27 = GetProcessHeap();
    HeapFree(v27, 0, v26);
    v696[1] = 0LL;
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
    if ( !v702 )
    {
LABEL_127:
      if ( v699 == 4 )
      {
        v119 = *v1;
        v30 = v705;
      }
      else
      {
        v30 = -1073418210;
        v119 = v716;
      }
      LocalFree(v1);
      goto LABEL_130;
    }
    *(_OWORD *)v691 = 0LL;
    v301 = 0LL;
    *(_OWORD *)ullAugend = 0LL;
    v302 = GetProcessHeap();
    v303 = HeapAlloc(v302, 8u, 0xA0uLL);
    if ( v303 )
    {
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
      v301 = v305;
      if ( v305 )
      {
        *v305 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
        LODWORD(Size) = 8;
        v671 = __rdtsc();
        uAugend[0] = 0;
        puResult[0] = 0;
        if ( RtlUIntAdd(4u, 4u, puResult) < 0 )
        {
          goto LABEL_406;
        }
        if ( RtlUIntAdd(0, puResult[0], uAugend) < 0 )
        {
          goto LABEL_406;
        }
        puResult[0] = 0;
        if ( RtlUIntAdd(v306 - 4, 0xA0u, puResult) < 0 )
        {
          goto LABEL_406;
        }
        v307 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
        if ( (v309 | v307) < 0 )
        {
          goto LABEL_406;
        }
        puResult[0] = 0;
        if ( RtlUIntAdd(v308 - 4, v308, puResult) < 0 )
        {
          goto LABEL_406;
        }
        v310 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
        if ( (v312 | v310) < 0 )
        {
          goto LABEL_406;
        }
        puResult[0] = 0;
        if ( RtlUIntAdd(v311 - 4, v311, puResult) < 0 )
        {
          goto LABEL_406;
        }
        v313 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
        if ( (v314 | v313) < 0 )
        {
          goto LABEL_406;
        }
        v691[1] = uAugend[0];
        v315 = uAugend[0];
        v316 = GetProcessHeap();
        v317 = HeapAlloc(v316, 8u, v315);
        if ( !v317 )
        {
          goto LABEL_406;
        }
        *(_QWORD *)&v691[2] = v317;
        LODWORD(v689) = 0;
        v688 = 0LL;
        v691[0] = 0;
        pullResult = (SIZE_T)v317;
        v687 = v301;
        v685 = (SIZE_T)v303;
        if ( RtlULongLongAdd((ULONGLONG)v317, 4uLL, &v689) < 0
          || (unsigned __int64)(v322 + 2) > *(_QWORD *)&v691[2] + (unsigned __int64)v691[1] )
        {
          goto LABEL_406;
        }
        v324 = (_DWORD *)v689;
        *v322 = 4;
        *v324 = 4;
        v325 = ++v691[0];
        LODWORD(v678) = 0;
        ullAddend = 0LL;
        if ( *(_QWORD *)&v691[2] == v323 )
        {
          puResult[0] = v323;
          if ( RtlUIntAdd(4u, 0xA0u, puResult) < 0 || RtlUIntAdd(v691[1], puResult[0], &v691[1]) < 0 )
          {
            goto LABEL_406;
          }
        }
        else
        {
          v423 = *(UINT **)&v691[2];
          v686 = *(_QWORD *)&v691[2];
          while ( (unsigned int)v323 < v325 )
          {
            v424 = *v423;
            puResult[0] = 0;
            if ( RtlUIntAdd(4u, v424, puResult) < 0 || RtlULongLongAdd(v425, puResult[0], &v686) < 0 )
            {
              goto LABEL_406;
            }
            v423 = (UINT *)v686;
            LODWORD(v323) = v426 + 1;
          }
          if ( RtlULongLongAdd((ULONGLONG)v423, 4uLL, &v678) < 0
            || (unsigned __int64)(v427 + 41) > *(_QWORD *)&v691[2] + (unsigned __int64)v691[1] )
          {
            goto LABEL_406;
          }
          *v427 = 160;
          memcpy_0((void *)v678, v303, 0xA0uLL);
          v326 = 0LL;
        }
        v428 = v691[0] + 1;
        LODWORD(v678) = 0;
        ++v691[0];
        ullAddend = 0LL;
        if ( v301 )
        {
          if ( !(_DWORD)Size )
          {
            goto LABEL_406;
          }
        }
        else if ( (_DWORD)Size )
        {
          goto LABEL_406;
        }
        if ( *(_QWORD *)&v691[2] == v326 )
        {
          puResult[0] = v326;
          if ( RtlUIntAdd(4u, Size, puResult) < 0 || RtlUIntAdd(v691[1], puResult[0], &v691[1]) < 0 )
          {
            goto LABEL_406;
          }
        }
        else
        {
          v430 = *(UINT **)&v691[2];
          v431 = 0;
          v686 = *(_QWORD *)&v691[2];
          while ( v431 < v428 )
          {
            v432 = *v430;
            puResult[0] = 0;
            if ( RtlUIntAdd(4u, v432, puResult) < 0 || RtlULongLongAdd(v433, puResult[0], &v686) < 0 )
            {
              goto LABEL_406;
            }
            v430 = (UINT *)v686;
            ++v431;
          }
          if ( RtlULongLongAdd((ULONGLONG)v430, 4uLL, &v678) < 0
            || (unsigned __int64)v435 + v434 + 4 > *(_QWORD *)&v691[2] + (unsigned __int64)v691[1] )
          {
            goto LABEL_406;
          }
          *v435 = v434;
          v429 = 0LL;
          if ( v301 )
          {
            memcpy_0((void *)v678, v301, v434);
            v429 = 0LL;
          }
        }
        v436 = v691[0] + 1;
        LODWORD(v678) = 0;
        ++v691[0];
        ullAddend = 0LL;
        if ( *(_QWORD *)&v691[2] == v429 )
        {
          puResult[0] = v429;
          if ( RtlUIntAdd(4u, 8u, puResult) < 0 || RtlUIntAdd(v691[1], puResult[0], &v691[1]) < 0 )
          {
            goto LABEL_406;
          }
        }
        else
        {
          v437 = *(UINT **)&v691[2];
          v686 = *(_QWORD *)&v691[2];
          while ( (unsigned int)v429 < v436 )
          {
            v438 = *v437;
            puResult[0] = 0;
            if ( RtlUIntAdd(4u, v438, puResult) < 0 || RtlULongLongAdd(v439, puResult[0], &v686) < 0 )
            {
              goto LABEL_406;
            }
            v437 = (UINT *)v686;
            LODWORD(v429) = v440 + 1;
          }
          if ( RtlULongLongAdd((ULONGLONG)v437, 4uLL, &v678) < 0
            || (unsigned __int64)(v441 + 3) > *(_QWORD *)&v691[2] + (unsigned __int64)v691[1] )
          {
            goto LABEL_406;
          }
          v442 = (_QWORD *)v678;
          v443 = v671;
          *v441 = 8;
          *v442 = v443;
        }
        ++v691[0];
        puResult[0] = 0;
        if ( RtlUIntAdd(4u, 4u, puResult) >= 0 )
        {
          v669[0] = puResult[0];
          puResult[0] = 0;
          if ( RtlUIntAdd(v611, v611 + 4, puResult) >= 0 && RtlUIntAdd(v612, puResult[0], v669) >= 0 )
          {
            uAddend[0] = v669[0];
            v402 = 0LL;
            v669[0] = 0;
            v667 = 0LL;
            v681 = 0;
            v672 = 0LL;
            v712 = 0LL;
            LODWORD(v680) = 0;
            Src = 0LL;
            v675 = 0LL;
            v674 = 0LL;
            v671 = __rdtsc();
            v695 = 8;
            v614 = RtlUIntAdd(8u, v691[1], &v695);
            if ( v614 >= 0 )
            {
              v615 = (v695 + 7) & 0xFFFFFFF8;
              if ( v615 < v695 )
              {
                goto LABEL_406;
              }
              v695 = (v695 + 7) & 0xFFFFFFF8;
              v616 = v615;
              v617 = GetProcessHeap();
              v618 = HeapAlloc(v617, 8u, v616);
              ullAddend = (ULONGLONG)v618;
              if ( v618 )
              {
                dwBytes = (SIZE_T)v618;
                *v618 = v691[0];
                v619 = RtlULongLongAdd((ULONGLONG)v618, 4uLL, &dwBytes);
                v686 = v621;
                v614 = v619;
                if ( v619 < 0
                  || (v622 = dwBytes,
                      *(_DWORD *)dwBytes = v691[1],
                      v623 = RtlULongLongAdd(v622, v620, &dwBytes),
                      v686 = v624,
                      v614 = v623,
                      v623 < 0) )
                {
                  v625 = GetProcessHeap();
                  HeapFree(v625, 0, (LPVOID)v686);
                  v613 = 0;
                }
                else
                {
                  *(_QWORD *)(v695 + v624 - 8) = v671;
                  memcpy_0((void *)dwBytes, *(const void **)&v691[2], v691[1]);
                  v613 = v695;
                  v667 = (LPVOID)ullAddend;
                  v681 = v695;
                }
              }
              else
              {
                v614 = STATUS_NO_MEMORY;
                v613 = 0;
              }
              v687 = v301;
              v685 = (SIZE_T)v303;
            }
            v345 = v614 | 0x10000000;
            if ( v345 < 0 )
            {
              goto LABEL_500;
            }
            v548 = (unsigned __int8 *)v667;
            v713 = 0LL;
            if ( v667 )
            {
              v688 = v613;
              if ( !v613 || (i3 = v613 + 8LL, (pullResult = (SIZE_T)DirectUI::HAlloc((DirectUI *)i3)) == 0) )
              {
                v405 = v667;
                v345 = -805306367;
                goto LABEL_502;
              }
              v445 = 0LL;
              LOBYTE(v669[1]) = 0;
              if ( v681 )
              {
                v444 = 0;
                do
                {
                  v444 ^= v548[v445++];
                }
                while ( v445 < v681 );
                LOBYTE(v669[1]) = v444;
              }
              dwBytes = pullResult;
              v446 = -1;
              v714 = 0xC81ECB17B1B54A58uLL;
              LODWORD(Size) = 0;
              v447 = pullResult;
              uAugend[0] = 0;
              v448 = v548;
              v449 = 0;
              v450 = v681 & 7;
              if ( (v681 & 7) != 0 )
              {
                uAugend[0] = 0;
                v451 = 0;
                v452 = 56;
                v453 = 0;
                do
                {
                  v454 = *v448++;
                  if ( v453 >= 4 )
                  {
                    v455 = uAugend[0];
                    v451 |= v454 << v452;
                  }
                  else
                  {
                    v455 = (v454 << (v452 - 32)) | uAugend[0];
                    uAugend[0] = v455;
                  }
                  ++v453;
                  v452 -= 8;
                }
                while ( (int)v453 < v450 );
                v402 = (UINT *)v672;
                v447 = dwBytes;
                v449 = v455 ^ 0xB17A307A;
                LODWORD(Size) = v451;
                v456 = v455 ^ 0xB17A307A;
                v457 = v451;
                v458 = v451 ^ 0x42F6B18D;
                puResult[0] = 0;
                v459 = v458;
                do
                {
                  uAugend[0] = v455;
                  v686 = v447 + 1;
                  if ( (int)puResult[0] >= 4 )
                  {
                    v459 = (v459 << 8) | HIBYTE(v459);
                    v460 = v459;
                  }
                  else
                  {
                    v456 = (v456 << 8) | HIBYTE(v456);
                    v460 = v456;
                  }
                  *(_BYTE *)dwBytes = v460;
                  v447 = v686;
                  ++puResult[0];
                  v455 = uAugend[0];
                  dwBytes = v686;
                }
                while ( (int)puResult[0] < v450 );
                v1 = v694;
                LODWORD(Size) = v457;
                v667 = v548;
                v685 = (SIZE_T)v303;
                v687 = v301;
                if ( (unsigned int)v450 <= 4 )
                {
                  v446 = 0;
                  if ( (unsigned int)v450 < 4 )
                  {
                    v449 = v449 >> (8 * (4 - v450)) << (8 * (4 - v450));
                  }
                }
                else
                {
                  v446 = v458 >> (8 * (8 - v450)) << (8 * (8 - v450));
                }
              }
              v499 = v681;
              v671 = (unsigned __int64)v681 >> 3;
              if ( v671 )
              {
                v626 = WORD2(v714);
                v491 = uAugend[0];
                v497 = Size;
                v498 = v671;
                v681 = WORD1(v714);
                puResult[0] = HIDWORD(v714) ^ 0xB1B54A58;
                v627 = HIDWORD(v714) ^ 0xB1B54A58;
                v495 = v448 + 2;
                ullAddend = v447 + 7;
                do
                {
                  v461 = v495[1] | ((*v495 | ((*(v495 - 1) | (*(v495 - 2) << 8)) << 8)) << 8);
                  v462 = v495[5] | ((v495[4] | ((v495[3] | (v495[2] << 8)) << 8)) << 8);
                  v671 = (SIZE_T)(v495 + 8);
                  v463 = v462 ^ v446;
                  v464 = v461 ^ HIDWORD(v714) ^ (v463 - 19032) ^ v449;
                  v465 = (__ROR4__(v464, 7) + WORD1(v714) * __ROR4__(HIDWORD(v714) ^ v464, 15)) ^ v463;
                  v466 = (v626 * __ROR4__(v465 - 1313519016, 9) - __ROR4__(v465, 10)) ^ v464;
                  v467 = (__ROR4__(v466, 27) + HIWORD(v714) * __ROR4__(v466 ^ v626, 28)) ^ v465;
                  v468 = (HIDWORD(v714) - (v467 ^ 0xB1B54A58)) ^ v466;
                  v469 = (WORD1(v714) * (v468 - 19032) - (v468 >> 6)) ^ v467;
                  v470 = (19032 * (v626 ^ __ROR4__(v469, 15))) ^ v468;
                  v471 = (v626 * (HIWORD(v714) + __ROR4__(~v470, 3))) ^ v469;
                  v472 = (v471 - 19032 - HIDWORD(v714)) ^ v470;
                  v473 = (v681 * (v472 ^ HIWORD(v714))) ^ __ROR4__(v472, 10) ^ v471;
                  v474 = __ROR4__(v473, 3) ^ (v626 * __ROR4__(v473 ^ 0x4A58, 26)) ^ v472;
                  v475 = (19032 * (__ROR4__(v474, 15) - HIWORD(v714))) ^ v473;
                  v476 = (v475 >> 15) ^ (19032 * ((8 * (v475 - v626)) | ((v475 - v626) >> 29))) ^ (v475 >> 1) ^ (19032 * (v475 ^ HIWORD(v714))) ^ v474;
                  v477 = (WORD1(v714) * (v476 - v626) - (v476 >> 13)) ^ v475;
                  v478 = __ROR4__(v477, 11) ^ (v626 * __ROR4__(-1313519016 - v477, 9)) ^ v476;
                  v479 = (v478 - HIWORD(v714) + 1313519016) ^ v477;
                  v480 = (19032 * (v479 ^ WORD1(v714)) - __ROR4__(v479, 7)) ^ v478;
                  v481 = (WORD1(v714) * __ROR4__(v480 ^ HIWORD(v714), 28) - __ROR4__(v480, 16)) ^ v479;
                  v482 = (__ROR4__(v481, 4) + v626 * __ROR4__(-1313519016 - v481, 10)) ^ v480;
                  v483 = __ROR4__(v482, 9) ^ (HIWORD(v714) * __ROR4__(v482 + 1313519016, 4)) ^ v481;
                  v484 = (19032 * __ROR4__(v483 ^ HIDWORD(v714), 24) - __ROR4__(v483, 30)) ^ v482;
                  v485 = (WORD1(v714) * __ROR4__(HIDWORD(v714) - v484, 11) - __ROR4__(v484, 12)) ^ v483;
                  v486 = (v485 >> 8) ^ (v626 * (v485 ^ WORD1(v714))) ^ v484;
                  puResult[0] = v491 ^ v486;
                  v487 = v497 ^ v486 ^ v627 ^ v485;
                  v488 = v491 ^ v486;
                  v489 = (_BYTE *)ullAddend;
                  v490 = v491 ^ v486;
                  ullAddend += 8LL;
                  v491 = v461;
                  LODWORD(Size) = v487;
                  *(v489 - 4) = puResult[0];
                  *v489 = v487;
                  v492 = (v490 >> 8) | (v488 << 24);
                  *(v489 - 5) = v492;
                  v493 = (v487 >> 8) | (v487 << 24);
                  *(v489 - 1) = BYTE1(v487);
                  v494 = (v492 >> 8) | (v492 << 24);
                  v495 = (unsigned __int8 *)v671;
                  *(v489 - 6) = v494;
                  v496 = (v493 >> 8) | (v493 << 24);
                  v449 = puResult[0];
                  *(v489 - 2) = v496;
                  *(v489 - 7) = __ROR4__(v494, 8);
                  v446 = Size;
                  *(v489 - 3) = __ROR4__(v496, 8);
                  v497 = v462;
                  --v498;
                }
                while ( v498 );
                v1 = v694;
                v301 = v687;
                v303 = (_OWORD *)v685;
                v402 = (UINT *)v672;
                v499 = v688;
              }
              *(_QWORD *)(pullResult + v499) = LOBYTE(v669[1]);
              v500 = GetProcessHeap();
              v501 = HeapAlloc(v500, 8u, 0x30uLL);
              v502 = 0LL;
              if ( v501 )
              {
                v502 = v501;
              }
              v672 = v502;
              v671 = 0LL;
              v503 = v501 == 0LL ? 0xC0000017 : 0;
              if ( v501 )
              {
                v504 = v672;
                v505 = i3;
                *(_DWORD *)v672 = i3;
                v506 = GetProcessHeap();
                v507 = HeapAlloc(v506, 8u, v505);
                if ( v507 )
                {
                  v504[1] = v507;
                  memcpy_0(v507, (const void *)pullResult, v505);
                  v508 = v667;
                  *((_DWORD *)v504 + 4) = 160;
                  v509 = GetProcessHeap();
                  v510 = HeapAlloc(v509, 8u, 0xA0uLL);
                  if ( v510 )
                  {
                    v504[3] = v510;
                    *v510 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                    v510[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                    v510[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                    v510[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                    v510[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                    v510[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                    v510[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                    v510[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                    v510[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                    v510[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                    *((_DWORD *)v504 + 8) = 8;
                    v511 = GetProcessHeap();
                    v512 = HeapAlloc(v511, 8u, 8uLL);
                    if ( v512 )
                    {
                      v504[5] = v512;
                      v513 = v672;
                      v503 = 0;
                      **((_QWORD **)v672 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                      v514 = (ULONGLONG)v513;
                      goto LABEL_588;
                    }
                  }
                  v503 = -1073741801;
LABEL_652:
                  v549 = v672;
                  if ( v672 )
                  {
                    v671 = *((_QWORD *)v672 + 1);
                    if ( v671 )
                    {
                      v550 = GetProcessHeap();
                      HeapFree(v550, 0, (LPVOID)v671);
                      v549 = v672;
                      *((_QWORD *)v672 + 1) = 0LL;
                    }
                    v671 = v549[3];
                    if ( v671 )
                    {
                      v551 = GetProcessHeap();
                      HeapFree(v551, 0, (LPVOID)v671);
                      v549 = v672;
                      *((_QWORD *)v672 + 3) = 0LL;
                    }
                    v671 = v549[5];
                    if ( v671 )
                    {
                      v552 = GetProcessHeap();
                      HeapFree(v552, 0, (LPVOID)v671);
                      *((_QWORD *)v672 + 5) = 0LL;
                    }
                    v553 = GetProcessHeap();
                    HeapFree(v553, 0, v672);
                  }
                  if ( v503 < 0 )
                  {
LABEL_589:
                    v667 = v508;
                    v685 = (SIZE_T)v303;
                    v687 = v301;
                    v672 = v402;
                    v515 = GetProcessHeap();
                    HeapFree(v515, 0, (LPVOID)pullResult);
                    v516 = v713;
                    if ( v713 )
                    {
                      v671 = *(_QWORD *)(v713 + 8);
                      if ( v671 )
                      {
                        v517 = GetProcessHeap();
                        HeapFree(v517, 0, (LPVOID)v671);
                        v516 = v713;
                        *(_QWORD *)(v713 + 8) = 0LL;
                      }
                      v671 = *(_QWORD *)(v516 + 24);
                      if ( v671 )
                      {
                        v518 = GetProcessHeap();
                        HeapFree(v518, 0, (LPVOID)v671);
                        v516 = v713;
                        *(_QWORD *)(v713 + 24) = 0LL;
                      }
                      v671 = *(_QWORD *)(v516 + 40);
                      if ( v671 )
                      {
                        v519 = GetProcessHeap();
                        HeapFree(v519, 0, (LPVOID)v671);
                        *(_QWORD *)(v713 + 40) = 0LL;
                      }
                      v520 = GetProcessHeap();
                      HeapFree(v520, 0, (LPVOID)v713);
                      v672 = v402;
                      v687 = v301;
                      v685 = (SIZE_T)v303;
                      v667 = v508;
                    }
                    v345 = v503 | 0x10000000;
                    ullAddend = (ULONGLONG)v508;
                    if ( v345 < 0 )
                    {
                      goto LABEL_500;
                    }
                    v521 = *v402;
                    uAugend[0] = 4;
                    v701 = 0;
                    v523 = RtlUIntAdd(4u, v521, uAugend);
                    if ( v523 >= 0 )
                    {
                      v523 = RtlUIntAdd(uAugend[0], v522, uAugend);
                      if ( v523 >= 0 )
                      {
                        v523 = RtlUIntAdd(uAugend[0], v402[4], uAugend);
                        if ( v523 >= 0 )
                        {
                          v523 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                          if ( v523 >= 0 )
                          {
                            v523 = RtlUIntAdd(uAugend[0], v402[8], uAugend);
                            if ( v523 >= 0 )
                            {
                              v701 = uAugend[0];
                              v524 = uAugend[0];
                              v525 = GetProcessHeap();
                              v526 = HeapAlloc(v525, 8u, v524);
                              if ( !v526 )
                              {
                                v345 = -805306345;
                                goto LABEL_500;
                              }
                              *v526 = *v402;
                              v714 = (ULONGLONG)v526;
                              v523 = RtlULongLongAdd((ULONGLONG)v526, 4uLL, &v714);
                              if ( v523 < 0 )
                              {
                                goto LABEL_665;
                              }
                              memcpy_0((void *)v714, *((const void **)v402 + 1), *v402);
                              v523 = RtlULongLongAdd(v714, *v402, &v714);
                              if ( v523 < 0 )
                              {
                                goto LABEL_665;
                              }
                              v554 = v714;
                              *(_DWORD *)v714 = v402[4];
                              v523 = RtlULongLongAdd(v554, 4uLL, &v714);
                              if ( v523 < 0
                                || (memcpy_0((void *)v714, *((const void **)v402 + 3), v402[4]),
                                    v523 = RtlULongLongAdd(v714, v402[4], &v714),
                                    v523 < 0)
                                || (v555 = v714,
                                    *(_DWORD *)v714 = v402[8],
                                    v523 = RtlULongLongAdd(v555, 4uLL, &v714),
                                    v523 < 0)
                                || (memcpy_0((void *)v714, *((const void **)v402 + 5), v402[8]),
                                    v523 = RtlULongLongAdd(v714, v402[8], &v714),
                                    v523 < 0) )
                              {
LABEL_665:
                                v628 = GetProcessHeap();
                                HeapFree(v628, 0, v526);
                              }
                              else
                              {
                                LODWORD(v680) = v701;
                                v712 = v526;
                              }
                            }
                          }
                        }
                      }
                    }
                    v345 = v523 | 0x10000000;
                    if ( v345 < 0 )
                    {
                      goto LABEL_500;
                    }
                    v697 = 8;
                    v556 = RtlUIntAdd(8u, uAddend[0], &v697);
                    v345 = v556 | 0x10000000;
                    if ( v556 < 0 )
                    {
                      goto LABEL_500;
                    }
                    v559 = (v697 + 7) & 0xFFFFFFF8;
                    if ( v559 < v697 )
                    {
                      v345 = -1073741675;
                      goto LABEL_500;
                    }
                    v698 = (v697 + 7) & 0xFFFFFFF8;
                    v712 = v557;
                    v303 = v558;
                    v345 = RtlUIntAdd(v559, 8u, &v698);
                    if ( v345 < 0 )
                    {
                      goto LABEL_674;
                    }
                    v629 = v561;
                    v667 = v561;
                    v712 = v560;
                    if ( !*(_QWORD *)&v691[2] )
                    {
                      v345 = -1073741811;
LABEL_674:
                      v405 = v561;
LABEL_501:
                      if ( !v405 )
                      {
LABEL_503:
                        if ( v402 )
                        {
                          v651 = (void *)*((_QWORD *)v402 + 1);
                          if ( v651 )
                          {
                            v652 = GetProcessHeap();
                            HeapFree(v652, 0, v651);
                            *((_QWORD *)v402 + 1) = 0LL;
                          }
                          v653 = (void *)*((_QWORD *)v402 + 3);
                          if ( v653 )
                          {
                            v654 = GetProcessHeap();
                            HeapFree(v654, 0, v653);
                            *((_QWORD *)v402 + 3) = 0LL;
                          }
                          v655 = (void *)*((_QWORD *)v402 + 5);
                          if ( v655 )
                          {
                            v656 = GetProcessHeap();
                            HeapFree(v656, 0, v655);
                            *((_QWORD *)v402 + 5) = 0LL;
                          }
                          v657 = GetProcessHeap();
                          HeapFree(v657, 0, v402);
                        }
                        v407 = v712;
                        if ( v712 )
                        {
                          v408 = GetProcessHeap();
                          HeapFree(v408, 0, v407);
                        }
                        v409 = Src;
                        if ( Src )
                        {
                          v410 = GetProcessHeap();
                          HeapFree(v410, 0, v409);
                        }
                        v411 = v675;
                        if ( v675 )
                        {
                          v658 = (void *)*((_QWORD *)v675 + 1);
                          if ( v658 )
                          {
                            v659 = GetProcessHeap();
                            HeapFree(v659, 0, v658);
                            v411[1] = 0LL;
                          }
                          v660 = (void *)v411[3];
                          if ( v660 )
                          {
                            v661 = GetProcessHeap();
                            HeapFree(v661, 0, v660);
                            v411[3] = 0LL;
                          }
                          v662 = (void *)v411[5];
                          if ( v662 )
                          {
                            v663 = GetProcessHeap();
                            HeapFree(v663, 0, v662);
                            v411[5] = 0LL;
                          }
                          v664 = GetProcessHeap();
                          HeapFree(v664, 0, v411);
                        }
                        v412 = v674;
                        if ( v674 )
                        {
                          v413 = GetProcessHeap();
                          HeapFree(v413, 0, v412);
                        }
                        if ( v345 >= 0 )
                        {
                          if ( LODWORD(ullAugend[0]) )
                          {
                            v414 = (_DWORD *)ullAugend[1];
                            if ( ullAugend[1] )
                            {
                              v686 = ullAugend[1];
                              if ( RtlULongLongAdd(ullAugend[1], 4uLL, &v686) >= 0 )
                              {
                                v418 = (int *)v686;
                                if ( !*v414 )
                                {
                                  v418 = 0LL;
                                }
                                if ( *v414 == (_DWORD)v417 && *v418 >= 0 && v414 && v416 > v415 )
                                {
                                  for ( i3 = (ULONGLONG)v414; ; v414 = (_DWORD *)i3 )
                                  {
                                    v419 = RtlULongLongAdd((ULONGLONG)v414, v417, &i3);
                                    if ( v421 >= v420 || v419 < 0 || RtlULongLongAdd(i3, (unsigned int)*v414, &i3) < 0 )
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
                      v406 = GetProcessHeap();
                      HeapFree(v406, 0, v405);
                      goto LABEL_503;
                    }
                    v630 = 1;
                    v712 = v560;
                    if ( v691[0] <= 1 )
                    {
                      goto LABEL_829;
                    }
                    v631 = *(UINT **)&v691[2];
                    v632 = 0;
                    i3 = *(_QWORD *)&v691[2];
                    v672 = v402;
                    v687 = v301;
                    v685 = (SIZE_T)v303;
                    v667 = v629;
                    while ( v632 < v630 )
                    {
                      uAddend[0] = *v631;
                      v345 = RtlULongLongAdd((ULONGLONG)v631, 4uLL, &i3);
                      if ( v345 < 0 )
                      {
                        goto LABEL_500;
                      }
                      v345 = RtlULongLongAdd(i3, uAddend[0], &i3);
                      if ( v345 < 0 )
                      {
                        goto LABEL_500;
                      }
                      v631 = (UINT *)i3;
                      v632 = v630 + v633;
                    }
                    puResult[0] = *v631;
                    v345 = RtlULongLongAdd((ULONGLONG)v631, 4uLL, &i3);
                    if ( v345 < 0 )
                    {
                      goto LABEL_500;
                    }
                    v712 = v634;
                    if ( !*(_QWORD *)&v691[2] || (v712 = v634, v691[0] <= 2) )
                    {
LABEL_829:
                      v345 = -1073741811;
                      goto LABEL_500;
                    }
                    v635 = *(UINT **)&v691[2];
                    v636 = 0;
                    i3 = *(_QWORD *)&v691[2];
                    while ( v636 < 2 )
                    {
                      uAddend[0] = *v635;
                      v345 = RtlULongLongAdd((ULONGLONG)v635, 4uLL, &i3);
                      if ( v345 < 0 )
                      {
                        goto LABEL_500;
                      }
                      v345 = RtlULongLongAdd(i3, uAddend[0], &i3);
                      if ( v345 < 0 )
                      {
                        goto LABEL_500;
                      }
                      v635 = (UINT *)i3;
                      v636 = v637 + v638;
                    }
                    v345 = RtlULongLongAdd((ULONGLONG)v635, 4uLL, &i3);
                    if ( v345 < 0 )
                    {
                      goto LABEL_500;
                    }
                    v712 = v639;
                    uAugend[0] = v640;
                    v345 = RtlUIntAdd(v640, v698, uAugend);
                    if ( v345 < 0 )
                    {
                      goto LABEL_500;
                    }
                    v345 = RtlUIntAdd(uAugend[0], v562, uAugend);
                    if ( v345 < 0 )
                    {
                      goto LABEL_500;
                    }
                    v345 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                    if ( v345 < 0 )
                    {
                      goto LABEL_500;
                    }
                    v345 = RtlUIntAdd(uAugend[0], v563, uAugend);
                    if ( v345 < 0 )
                    {
                      goto LABEL_500;
                    }
                    v345 = RtlUIntAdd(uAugend[0], v564, uAugend);
                    if ( v345 < 0 )
                    {
                      goto LABEL_500;
                    }
                    v566 = uAugend[0];
                    v712 = v565;
                    if ( uAugend[0] > 0x400000 )
                    {
                      v345 = -2147418113;
                      goto LABEL_500;
                    }
                    v669[0] = uAugend[0];
                    v567 = GetProcessHeap();
                    v568 = HeapAlloc(v567, 8u, v566);
                    v569 = Src;
                    if ( v568 )
                    {
                      v569 = v568;
                    }
                    Src = v569;
                    v345 = v568 != 0LL ? 0x10000000 : -805306345;
                    if ( !v568 )
                    {
                      goto LABEL_500;
                    }
                    hModule = 0LL;
                    v708 = 0LL;
                    v709 = 0LL;
                    if ( !v712 || !v569 )
                    {
                      v345 = -2147024809;
                      goto LABEL_500;
                    }
                    LODWORD(v709) = v680;
                    *(_QWORD *)((char *)&v709 + 4) = v669[0];
                    *(_QWORD *)&v708 = v712;
                    *((_QWORD *)&v708 + 1) = v569;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (v570 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v571 = v570(134LL, &v708, 32LL, 0LL);
                      v345 = v571 | 0x10000000;
                      if ( v571 >= 0 )
                      {
                        v527 = DWORD1(v709);
LABEL_613:
                        dwBytes = 0LL;
                        uAugend[0] = 0;
                        v713 = (ULONGLONG)Src;
                        if ( v527 < 4 )
                        {
                          goto LABEL_843;
                        }
                        v528 = *(unsigned int *)Src;
                        uAddend[0] = *(_DWORD *)Src;
                        v343 = RtlULongLongAdd((ULONGLONG)Src, 4uLL, &v713);
                        if ( v343 < 0 )
                        {
                          goto LABEL_471;
                        }
                        v343 = RtlUIntAdd(0, v529, uAugend);
                        if ( v343 < 0 )
                        {
                          v344 = v530;
                          goto LABEL_472;
                        }
                        if ( v531 - uAugend[0] < (unsigned int)v528 )
                        {
                          goto LABEL_843;
                        }
                        ullAddend = v713;
                        v686 = v528;
                        v343 = RtlULongLongAdd(v713, (unsigned int)v528, &v713);
                        if ( v343 < 0 )
                        {
                          goto LABEL_471;
                        }
                        v343 = RtlUIntAdd(uAugend[0], v528, uAugend);
                        if ( v343 < 0 )
                        {
                          goto LABEL_471;
                        }
                        if ( v532 - uAugend[0] < v533 )
                        {
                          goto LABEL_843;
                        }
                        puResult[0] = *(_DWORD *)v713;
                        v343 = RtlULongLongAdd(v713, 4uLL, &v713);
                        if ( v343 < 0 )
                        {
                          goto LABEL_471;
                        }
                        v343 = RtlUIntAdd(uAugend[0], v534, uAugend);
                        if ( v343 < 0 )
                        {
                          goto LABEL_471;
                        }
                        if ( v535 - uAugend[0] < (unsigned int)v536 )
                        {
                          goto LABEL_843;
                        }
                        v688 = v713;
                        pullResult = v536;
                        v343 = RtlULongLongAdd(v713, (unsigned int)v536, &v713);
                        if ( v343 < 0 )
                        {
                          goto LABEL_471;
                        }
                        v343 = RtlUIntAdd(uAugend[0], v537, uAugend);
                        if ( v343 < 0 )
                        {
                          goto LABEL_471;
                        }
                        if ( v538 - uAugend[0] < v539 )
                        {
                          goto LABEL_843;
                        }
                        v669[0] = *(_DWORD *)v713;
                        v343 = RtlULongLongAdd(v713, 4uLL, &v713);
                        if ( v343 < 0 )
                        {
                          goto LABEL_471;
                        }
                        v343 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                        if ( v343 < 0 )
                        {
                          goto LABEL_471;
                        }
                        if ( v540 - uAugend[0] < v541 )
                        {
                          goto LABEL_843;
                        }
                        v343 = RtlUIntAdd(uAugend[0], v541, uAugend);
                        if ( v343 < 0 )
                        {
LABEL_471:
                          v344 = (unsigned int *)v675;
                          goto LABEL_472;
                        }
                        if ( v340 != uAugend[0] || (unsigned int)(v528 + v341 + v342) + 12LL != v340 )
                        {
LABEL_843:
                          v345 = -805306306;
                          goto LABEL_500;
                        }
                        v572 = GetProcessHeap();
                        v573 = HeapAlloc(v572, 8u, 0x30uLL);
                        i3 = (ULONGLONG)v573;
                        v574 = 0LL;
                        if ( v573 )
                        {
                          v574 = v573;
                        }
                        v714 = (ULONGLONG)v574;
                        v671 = 0LL;
                        v343 = v573 == 0LL ? 0xC0000017 : 0;
                        if ( !i3 )
                        {
                          goto LABEL_704;
                        }
                        if ( ullAddend )
                        {
                          *(_DWORD *)v574 = uAddend[0];
                          v642 = GetProcessHeap();
                          v643 = HeapAlloc(v642, 8u, v686);
                          if ( !v643 )
                          {
                            v343 = STATUS_NO_MEMORY;
LABEL_704:
                            if ( v574 )
                            {
                              v671 = v574[1];
                              if ( v671 )
                              {
                                v577 = GetProcessHeap();
                                HeapFree(v577, 0, (LPVOID)v671);
                                v574[1] = 0LL;
                              }
                              v671 = v574[3];
                              if ( v671 )
                              {
                                v578 = GetProcessHeap();
                                HeapFree(v578, 0, (LPVOID)v671);
                                v574[3] = 0LL;
                              }
                              v671 = v574[5];
                              if ( v671 )
                              {
                                v579 = GetProcessHeap();
                                HeapFree(v579, 0, (LPVOID)v671);
                                v574[5] = 0LL;
                              }
                              v542 = GetProcessHeap();
                              HeapFree(v542, 0, v574);
                            }
                            v543 = (SIZE_T *)dwBytes;
                            goto LABEL_631;
                          }
                          v574[1] = v643;
                          v343 = 0;
                          memcpy_0(v643, (const void *)ullAddend, v686);
                          v575 = v667;
                          v672 = v402;
                          v687 = v301;
                          v685 = (SIZE_T)v303;
                        }
                        else
                        {
                          *(_DWORD *)v574 = 0;
                          v574[1] = 0LL;
                          v575 = v667;
                        }
                        v576 = v714;
                        if ( v688 )
                        {
                          *(_DWORD *)(v714 + 16) = puResult[0];
                          v644 = GetProcessHeap();
                          v645 = HeapAlloc(v644, 8u, pullResult);
                          if ( !v645 )
                          {
LABEL_851:
                            v574 = (_QWORD *)v714;
                            v343 = STATUS_NO_MEMORY;
                            goto LABEL_704;
                          }
                          *(_QWORD *)(v714 + 24) = v645;
                          v343 = 0;
                          memcpy_0(v645, (const void *)v688, pullResult);
                          v576 = v714;
                          v672 = v402;
                          v687 = v301;
                          v685 = (SIZE_T)v303;
                          v667 = v575;
                        }
                        else
                        {
                          *(_DWORD *)(v714 + 16) = 0;
                          *(_QWORD *)(v576 + 24) = 0LL;
                        }
                        if ( !v713 )
                        {
                          *(_DWORD *)(v576 + 32) = 0;
                          *(_QWORD *)(v576 + 40) = 0LL;
LABEL_703:
                          v543 = (SIZE_T *)v576;
LABEL_631:
                          if ( v343 >= 0 )
                          {
                            v344 = (unsigned int *)v543;
                            v675 = v543;
                          }
                          else
                          {
                            v675 = 0LL;
                            v344 = 0LL;
                            if ( v543 )
                            {
                              v671 = v543[1];
                              if ( v671 )
                              {
                                v544 = GetProcessHeap();
                                HeapFree(v544, 0, (LPVOID)v671);
                                v543[1] = 0LL;
                              }
                              v671 = v543[3];
                              if ( v671 )
                              {
                                v545 = GetProcessHeap();
                                HeapFree(v545, 0, (LPVOID)v671);
                                v543[3] = 0LL;
                              }
                              v671 = v543[5];
                              if ( v671 )
                              {
                                v546 = GetProcessHeap();
                                HeapFree(v546, 0, (LPVOID)v671);
                                v543[5] = 0LL;
                              }
                              v547 = GetProcessHeap();
                              HeapFree(v547, 0, v543);
                              v344 = 0LL;
                              v675 = 0LL;
                            }
                          }
LABEL_472:
                          v345 = v343 | 0x10000000;
                          if ( v345 < 0 )
                          {
LABEL_500:
                            v405 = v667;
                            goto LABEL_501;
                          }
                          if ( !v344 || (v346 = *((_QWORD *)v344 + 1), (pullResult = v346) == 0) || !*v344 )
                          {
                            v345 = -805306355;
                            goto LABEL_500;
                          }
                          v714 = *v344 - 8LL;
                          v347 = v714;
                          ullAddend = (ULONGLONG)DirectUI::HAlloc((DirectUI *)v714);
                          v348 = (DirectUI *)ullAddend;
                          if ( !ullAddend )
                          {
LABEL_499:
                            v674 = 0LL;
                            v345 = -805306367;
                            goto LABEL_500;
                          }
                          v349 = 0;
                          v713 = 0x7F1137FAB69605ELL;
                          LOBYTE(v669[1]) = 0;
                          v350 = ullAddend;
                          v351 = (unsigned __int8 *)v346;
                          i3 = ullAddend;
                          v352 = v347 & 7;
                          if ( (v347 & 7) == 0 )
                          {
                            v358 = 0;
                            LODWORD(Size) = 0;
                            v354 = 0;
LABEL_491:
                            v671 = v714 >> 3;
                            if ( v714 >> 3 )
                            {
                              v365 = HIDWORD(v713);
                              v366 = (_BYTE *)(v350 + 7);
                              v367 = Size;
                              v368 = v351 + 2;
                              v369 = WORD2(v713);
                              v370 = HIDWORD(v713) ^ 0xAB69605E;
                              LODWORD(v680) = 24670;
                              v371 = v671;
                              uAddend[0] = WORD2(v713);
                              do
                              {
                                v372 = v368[1] | ((*v368 | ((*(v368 - 1) | (*(v368 - 2) << 8)) << 8)) << 8);
                                v373 = v372 ^ v358;
                                v374 = v368[4] | ((v368[3] | (v368[2] << 8)) << 8);
                                v375 = v368[5];
                                v671 = (SIZE_T)(v368 + 8);
                                v376 = v375 | (v374 << 8);
                                v377 = v373 ^ v376 ^ v354 ^ v365 ^ 0xAB69605E;
                                v378 = (__ROR4__(v377, 22) + v369 * __ROR4__(v377 + 1419157410, 27)) ^ v373;
                                v379 = (WORD1(v713) * __ROR4__(v378 + v365, 9) - __ROR4__(v378, 30)) ^ v377;
                                v380 = (v680 * (v379 - v369) - (v379 >> 13)) ^ v378;
                                v381 = (HIWORD(v713) * __ROR4__(v380 ^ WORD1(v713), 26) - __ROR4__(v380, 30)) ^ v379;
                                v382 = (v365 - (v381 ^ 0xAB69605E)) ^ v380;
                                v383 = (WORD1(v713) * (v382 ^ v369)) ^ __ROR4__(v382, 6) ^ v381;
                                v384 = (__ROR4__(v383, 30) + v680 * __ROR4__(v383 + v365, 15)) ^ v382;
                                v385 = (HIWORD(v713) * __ROR4__(v384 + 1419157410, 14) - __ROR4__(v384, 24)) ^ v383;
                                v386 = __ROR4__(v385, 10) ^ (v369 * __ROR4__(v385 ^ 0xAB69605E, 12)) ^ v384;
                                v387 = (v386 >> 10) ^ (WORD1(v713) * (v386 ^ HIWORD(v713))) ^ v385;
                                v388 = (HIWORD(v713) * (v680 + __ROR4__(~v387, 5))) ^ v386;
                                v389 = v387 ^ (v388 - HIWORD(v713)) ^ 0xAB69605E;
                                v390 = ((v389 >> 2) + v369 * __ROR4__(v389 ^ HIWORD(v713), 30)) ^ v388;
                                v391 = (__ROR4__(v390, 25) + WORD1(v713) * __ROR4__(v390 - v365, 6)) ^ v389;
                                v392 = (v680 * (v391 ^ v369) + __ROR4__(v391, 9)) ^ v390;
                                v393 = (__ROR4__(v392, 25) + HIWORD(v713) * __ROR4__(v392 ^ WORD1(v713), 27)) ^ v391;
                                v394 = v370 ^ v392 ^ v393;
                                v395 = (v369 * (__ROR4__(v394, 3) - WORD1(v713))) ^ v393;
                                v396 = (v680 * __ROR4__(v395 - v365, 1) - __ROR4__(v395, 6)) ^ v394;
                                v397 = (__ROR4__(v396, 18) + HIWORD(v713) * __ROR4__(v396 - 1419157410, 29)) ^ v395;
                                v398 = (v369 * __ROR4__(v397 - 1419157410, 17) - __ROR4__(v397, 14)) ^ v396;
                                v399 = (v398 >> 3) ^ (WORD1(v713) * (v398 ^ v680)) ^ v397;
                                v400 = v399 ^ v365;
                                v401 = v399;
                                v354 = v692 ^ v399;
                                v692 = v376;
                                v358 = v367 ^ v398 ^ __ROR4__(v401, 30) ^ (v680 * __ROR4__(v400, 28));
                                *(v366 - 4) = v358;
                                *v366 = v354;
                                v366 += 8;
                                v367 = v372;
                                *(v366 - 13) = (unsigned __int64)v358 >> 8;
                                *(v366 - 9) = BYTE1(v354);
                                v368 = (unsigned __int8 *)v671;
                                *(v366 - 14) = (unsigned __int16)((unsigned __int64)v358 >> 8) >> 8;
                                *(v366 - 10) = (unsigned __int16)(v354 >> 8) >> 8;
                                *(v366 - 15) = __ROR4__(
                                                 ((((unsigned __int64)v358 >> 8) | (v358 << 24)) >> 8) | ((((unsigned __int64)v358 >> 8) | (v358 << 24)) << 24),
                                                 8);
                                v369 = uAddend[0];
                                *(v366 - 11) = __ROR4__(
                                                 (((v354 >> 8) | (v354 << 24)) >> 8) | (((v354 >> 8) | (v354 << 24)) << 24),
                                                 8);
                                --v371;
                              }
                              while ( v371 );
                              v349 = v669[1];
                              v1 = v694;
                              v301 = v687;
                              v303 = (_OWORD *)v685;
                              v402 = (UINT *)v672;
                              v348 = (DirectUI *)ullAddend;
                            }
                            for ( i4 = 0LL; i4 < v714; ++i4 )
                            {
                              v349 ^= *((_BYTE *)v348 + i4);
                            }
                            v713 = (ULONGLONG)v667;
                            v404 = v675;
                            v672 = v712;
                            if ( v349 != *(_QWORD *)(v714 + pullResult) )
                            {
                              DirectUI::HFree(v348, v712);
                              goto LABEL_499;
                            }
                            LODWORD(v680) = 0;
                            i3 = (ULONGLONG)v348;
                            if ( (unsigned int)v714 >= 4 )
                            {
                              uAddend[0] = *(_DWORD *)v348;
                              v580 = RtlULongLongAdd((ULONGLONG)v348, 4uLL, &i3);
                              v405 = (void *)v713;
                              v422 = v580;
                              v712 = v672;
                              v674 = v581;
                              v675 = v582;
                              if ( v580 < 0 )
                              {
                                goto LABEL_532;
                              }
                              v422 = RtlUIntAdd(0, 4u, (UINT *)&v680);
                              v712 = v672;
                              v674 = v348;
                              v675 = v404;
                              if ( v422 < 0 )
                              {
                                goto LABEL_532;
                              }
                              if ( (unsigned int)(v714 - v680) < 4 )
                              {
                                v712 = v672;
                              }
                              else
                              {
                                v693 = *(_DWORD *)i3;
                                v422 = RtlULongLongAdd(i3, 4uLL, &i3);
                                v674 = v583;
                                v712 = v672;
                                v675 = v584;
                                if ( v422 < 0 )
                                {
                                  goto LABEL_532;
                                }
                                v422 = RtlUIntAdd(v680, 4u, (UINT *)&v680);
                                v674 = v348;
                                v712 = v672;
                                v675 = v404;
                                if ( v422 < 0 )
                                {
                                  goto LABEL_532;
                                }
                                if ( (int)v714 - (int)v680 >= v693 )
                                {
                                  v585 = RtlUIntAdd(v680, v693, (UINT *)&v680);
                                  v405 = (void *)v713;
                                  v422 = v585;
                                  v712 = v672;
                                  v674 = v348;
                                  v675 = v404;
                                  if ( v585 < 0 )
                                  {
                                    goto LABEL_532;
                                  }
                                  ullAddend = v693;
                                  if ( (unsigned __int64)v348 + (unsigned int)v714 >= v693 + i3
                                    && (unsigned __int64)v348 + (unsigned int)v714 - i3 - v693 < 8 )
                                  {
                                    v405 = (void *)v713;
                                    pullResult = 0LL;
                                    v422 = 0;
                                    v686 = 0LL;
                                    v688 = 0LL;
                                    dwBytes = 0LL;
                                    puResult[0] = 0;
                                    v674 = v348;
                                    v675 = v404;
                                    v712 = v672;
                                    if ( !i3 )
                                    {
                                      goto LABEL_726;
                                    }
                                    v671 = i3;
                                    v422 = RtlULongLongAdd(i3, ullAddend, &v686);
                                    v674 = v586;
                                    v675 = v587;
                                    v712 = v672;
                                    if ( v422 >= 0 )
                                    {
                                      v674 = v586;
                                      v588 = v671;
                                      v675 = v587;
                                      v589 = v686;
                                      v712 = v672;
                                      while ( v588 < v589 )
                                      {
                                        v422 = RtlULongLongAdd(v588, 4uLL, &v688);
                                        if ( v422 < 0 )
                                        {
                                          goto LABEL_732;
                                        }
                                        if ( v688 > v593 )
                                        {
                                          goto LABEL_531;
                                        }
                                        v595 = *v592;
                                        v669[0] = v594;
                                        v422 = RtlUIntAdd(4u, v595, v669);
                                        if ( v422 < 0 )
                                        {
                                          goto LABEL_532;
                                        }
                                        v422 = RtlULongLongAdd(v596, v669[0], &dwBytes);
                                        if ( v422 < 0 )
                                        {
                                          goto LABEL_732;
                                        }
                                        v588 = dwBytes;
                                        if ( dwBytes > v589 )
                                        {
                                          goto LABEL_531;
                                        }
                                        ++puResult[0];
                                      }
                                      if ( v588 != v589 )
                                      {
LABEL_531:
                                        v422 = STATUS_INVALID_PARAMETER;
                                        goto LABEL_532;
                                      }
LABEL_726:
                                      if ( v693 )
                                      {
                                        v650 = GetProcessHeap();
                                        v590 = ullAddend;
                                        pullResult = (SIZE_T)HeapAlloc(v650, 8u, ullAddend);
                                        v591 = (void *)pullResult;
                                        if ( !pullResult )
                                        {
                                          v422 = STATUS_NO_MEMORY;
                                          goto LABEL_732;
                                        }
                                        v422 = 0;
                                      }
                                      else
                                      {
                                        v590 = ullAddend;
                                        v591 = (void *)pullResult;
                                      }
                                      if ( i3 )
                                      {
                                        memcpy_0(v591, (const void *)i3, v590);
                                      }
                                      ullAugend[1] = pullResult;
                                      ullAugend[0] = __PAIR64__(v693, puResult[0]);
LABEL_732:
                                      if ( v422 < 0 || uAddend[0] == LODWORD(ullAugend[0]) )
                                      {
                                        goto LABEL_532;
                                      }
                                      goto LABEL_734;
                                    }
LABEL_532:
                                    v345 = v422 | 0x10000000;
                                    goto LABEL_501;
                                  }
                                  v712 = v672;
                                  goto LABEL_861;
                                }
                                v712 = v672;
                              }
LABEL_862:
                              v675 = v404;
                              v674 = v348;
LABEL_734:
                              v422 = STATUS_DATA_ERROR;
                              goto LABEL_532;
                            }
LABEL_861:
                            v405 = (void *)v713;
                            goto LABEL_862;
                          }
                          v692 = 0;
                          v353 = 0;
                          puResult[0] = 0;
                          v354 = 0;
                          if ( v352 )
                          {
                            v355 = v667;
                            v356 = v675;
                            do
                            {
                              v357 = *v351++;
                              if ( v353 >= 4 )
                              {
                                v692 |= v357 << v693;
                              }
                              else
                              {
                                v354 |= v357 << (v693 - 32);
                              }
                              v693 -= 8;
                              v353 = puResult[0] + 1;
                              puResult[0] = v353;
                            }
                            while ( (int)v353 < v352 );
                            LODWORD(Size) = v354;
                            v358 = v354 ^ 0x92F65A5;
                            v359 = v354;
                            v360 = v692 ^ 0x699A899C;
                            v361 = v354 ^ 0x92F65A5;
                            uAddend[0] = v692 ^ 0x699A899C;
                            v362 = v692 ^ 0x699A899C;
                            v350 = i3;
                            v363 = 0;
                            do
                            {
                              v667 = v355;
                              v686 = v350 + 1;
                              if ( v363 >= 4 )
                              {
                                v360 = (v360 << 8) | HIBYTE(v360);
                                v364 = v360;
                              }
                              else
                              {
                                v361 = (v361 << 8) | HIBYTE(v361);
                                v364 = v361;
                              }
                              ++v363;
                              *(_BYTE *)i3 = v364;
                              v350 = v686;
                              v355 = v667;
                              i3 = v686;
                            }
                            while ( v363 < v352 );
                            v349 = v669[1];
                            v1 = v694;
                            v348 = (DirectUI *)ullAddend;
                            LODWORD(Size) = v359;
                            v675 = v356;
                            v672 = v402;
                            v685 = (SIZE_T)v303;
                            v687 = v301;
                            i3 = v686;
                            if ( (unsigned int)v352 > 4 )
                            {
                              v354 = v362 >> (8 * (8 - v352)) << (8 * (8 - v352));
                              goto LABEL_490;
                            }
                            v354 = 0;
                            if ( (unsigned int)v352 >= 4 )
                            {
                              goto LABEL_491;
                            }
                          }
                          else
                          {
                            v358 = 154101157;
                            LODWORD(Size) = 0;
                            v692 = 0;
                          }
                          v358 = v358 >> (8 * (4 - v352)) << (8 * (4 - v352));
LABEL_490:
                          v350 = i3;
                          goto LABEL_491;
                        }
                        v646 = v669[0];
                        *(_DWORD *)(v576 + 32) = v669[0];
                        v647 = v646;
                        v671 = v646;
                        v648 = GetProcessHeap();
                        v649 = HeapAlloc(v648, 8u, v647);
                        if ( v649 )
                        {
                          *(_QWORD *)(v714 + 40) = v649;
                          v343 = 0;
                          memcpy_0(v649, (const void *)v713, v671);
                          v576 = v714;
                          v672 = v402;
                          v687 = v301;
                          v685 = (SIZE_T)v303;
                          v667 = v575;
                          goto LABEL_703;
                        }
                        goto LABEL_851;
                      }
                    }
                    else
                    {
                      v641 = GetLastError();
                      v345 = v641;
                      if ( v641 > 0 )
                      {
                        v345 = (unsigned __int16)v641 | 0x80070000;
                      }
                      if ( v345 >= 0 )
                      {
                        v345 = -2147467259;
                      }
                    }
                    if ( v345 == -805306333 )
                    {
                      v345 = -2147024774;
                      goto LABEL_500;
                    }
                    if ( v345 < 0 )
                    {
                      goto LABEL_500;
                    }
                    v527 = v669[0];
                    goto LABEL_613;
                  }
                  v514 = v713;
LABEL_588:
                  v402 = (UINT *)v514;
                  v713 = 0LL;
                  goto LABEL_589;
                }
                v503 = -1073741801;
              }
              v508 = v667;
              goto LABEL_652;
            }
          }
        }
      }
      else
      {
        v301 = 0LL;
      }
    }
    else
    {
      v303 = 0LL;
    }
LABEL_406:
    *(_QWORD *)v691 = 0LL;
    v0 = *(_DWORD **)&v691[2];
    if ( *(_QWORD *)&v691[2] )
    {
      v318 = GetProcessHeap();
      HeapFree(v318, 0, v0);
      v0 = 0LL;
      *(_QWORD *)&v691[2] = 0LL;
    }
    ullAugend[0] = 0LL;
    v319 = (void *)ullAugend[1];
    if ( ullAugend[1] )
    {
      v320 = GetProcessHeap();
      HeapFree(v320, 0, v319);
      ullAugend[1] = (ULONGLONG)v0;
    }
    if ( v303 )
    {
      v665 = GetProcessHeap();
      HeapFree(v665, 0, v303);
    }
    if ( v301 )
    {
      v321 = GetProcessHeap();
      HeapFree(v321, 0, v301);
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
    {
      v30 = -1073418210;
    }
    goto LABEL_132;
  }
  v30 = -1073418222;
LABEL_132:
  v119 = v716;
LABEL_130:
  if ( v30 < 0 || !v119 )
  {
    return 0;
  }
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
