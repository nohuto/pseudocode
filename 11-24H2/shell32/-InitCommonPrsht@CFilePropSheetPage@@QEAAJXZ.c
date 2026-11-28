/*
 * XREFs of ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x1801727D4
 * Callers:
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180389F90 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     FileSystem_AddPages @ 0x18039C0A0 (FileSystem_AddPages.c)
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x1803E9FCC (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800264C8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180050D34 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x1800DE0B0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800EDFA0 (RtlUIntAdd.c)
 *     StringLengthWorkerW @ 0x1800F4B10 (StringLengthWorkerW.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180129920 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z @ 0x1801325D0 (--4-$SP@EV-$SP_HLOCAL@E@@@@QEAAAEAV0@V-$CTypeWrapper@PEAE@@@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18013D9A4 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     GetVolumeFlags @ 0x1801DED74 (GetVolumeFlags.c)
 *     HIDA_FillFindData @ 0x1801E51B0 (HIDA_FillFindData.c)
 *     HIDA_GetCount @ 0x180221420 (HIDA_GetCount.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z @ 0x18038B798 (-_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilePropSheetPage::InitCommonPrsht(CFilePropSheetPage *this)
{
  __int64 v1; // rax
  int Count; // eax
  __int64 v4; // rdx
  const unsigned __int16 **v5; // rdi
  __int64 v6; // rbx
  void **v7; // rax
  __int64 v8; // rcx
  _OWORD *v9; // rax
  __int64 v10; // r8
  _OWORD *v11; // rdx
  __int128 v12; // xmm1
  const ITEMIDLIST *v13; // rax
  unsigned int v14; // r8d
  unsigned __int16 *v15; // rbx
  const unsigned __int16 *v16; // rcx
  const WCHAR *v17; // rcx
  DirectUI *v18; // r13
  int v19; // r12d
  _DWORD *v20; // rbx
  HLOCAL v21; // rax
  _QWORD *v22; // rax
  int v23; // r15d
  int v24; // r14d
  HANDLE ProcessHeap; // rax
  _OWORD *v26; // r12
  __int128 v27; // xmm1
  HANDLE v28; // rax
  _QWORD *v29; // r8
  int v30; // r11d
  int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // edx
  unsigned int v34; // eax
  unsigned int v35; // ecx
  unsigned int v36; // eax
  int v37; // edx
  unsigned int v38; // r14d
  HANDLE v39; // rax
  _DWORD *v40; // rax
  int v41; // r9d
  unsigned int v42; // edx
  unsigned int v43; // ecx
  unsigned int v44; // r9d
  unsigned int v45; // ecx
  unsigned int *v46; // r8
  unsigned int i; // r10d
  unsigned int v48; // eax
  unsigned int v49; // ecx
  unsigned int *v50; // rdx
  unsigned int j; // r8d
  unsigned int v52; // eax
  size_t v53; // rdx
  unsigned int k; // r8d
  unsigned int v55; // eax
  LPVOID v56; // rax
  HRESULT v57; // eax
  unsigned int v58; // ecx
  int v59; // r9d
  __int64 v60; // r9
  _DWORD *v61; // rdx
  unsigned int v62; // eax
  _DWORD *v63; // rdx
  unsigned int m; // ecx
  unsigned int v65; // eax
  unsigned int v66; // ecx
  _DWORD *v67; // rdx
  unsigned int n; // r8d
  unsigned int v69; // eax
  unsigned int v70; // edx
  unsigned int v71; // r14d
  HANDLE v72; // rax
  _DWORD *v73; // r14
  HANDLE v74; // rax
  size_t v75; // r9
  char *v76; // r8
  unsigned __int8 v77; // al
  unsigned __int64 v78; // rdx
  unsigned __int64 v79; // rcx
  char *v80; // rcx
  int v81; // r8d
  int v82; // r9d
  unsigned __int8 *v83; // r10
  int v84; // r11d
  int v85; // r9d
  char v86; // r8
  unsigned int v87; // r15d
  int v88; // edx
  unsigned int v89; // ecx
  int v90; // esi
  unsigned int v91; // r8d
  unsigned int v92; // r9d
  unsigned int v93; // edi
  unsigned int v94; // ebx
  int v95; // edx
  _BYTE *v96; // rax
  char v97; // cl
  _BYTE *v98; // r13
  unsigned int v99; // esi
  int v100; // ebx
  unsigned __int64 v101; // r14
  int v102; // r12d
  unsigned __int8 *v103; // rdx
  unsigned int v104; // eax
  int v105; // r11d
  int v106; // r10d
  int v107; // r9d
  int v108; // edx
  int v109; // r9d
  int v110; // esi
  int v111; // r9d
  unsigned int v112; // esi
  int v113; // r9d
  int v114; // esi
  int v115; // r9d
  int v116; // esi
  int v117; // r9d
  int v118; // esi
  unsigned int v119; // r9d
  unsigned int v120; // esi
  int v121; // r9d
  int v122; // esi
  int v123; // r9d
  int v124; // esi
  int v125; // r9d
  int v126; // esi
  int v127; // r9d
  int v128; // esi
  unsigned int v129; // r9d
  int v130; // esi
  int v131; // r9d
  unsigned int v132; // r9d
  unsigned int v133; // ecx
  HANDLE v134; // rax
  _DWORD *v135; // rax
  HANDLE v136; // rax
  void *v137; // rcx
  _QWORD *v138; // r14
  HANDLE v139; // rax
  _OWORD *v140; // rax
  HANDLE v141; // rax
  LPVOID v142; // rax
  LPVOID v143; // rax
  int v144; // r14d
  HANDLE v145; // rax
  HANDLE v146; // rax
  HANDLE v147; // rax
  HANDLE v148; // rax
  LPVOID v149; // rdx
  SIZE_T v150; // rcx
  HANDLE v151; // rax
  DirectUI *v152; // rax
  HANDLE v153; // rax
  HANDLE v154; // rax
  HANDLE v155; // rax
  HANDLE v156; // rax
  int *v157; // r10
  int v158; // edx
  int v159; // r11d
  int v160; // r14d
  __int64 v161; // r10
  int v162; // r11d
  __int64 v163; // r10
  unsigned int v164; // r14d
  HANDLE v165; // rax
  _DWORD *v166; // rax
  int v167; // eax
  void *v168; // rcx
  const void **v169; // r10
  __int64 v170; // r10
  LPVOID v171; // rcx
  __int64 v172; // r10
  void *v173; // r9
  __int64 v174; // r10
  LPVOID v175; // rcx
  __int64 v176; // r10
  void *v177; // r9
  HANDLE v178; // rax
  unsigned __int64 v179; // rax
  SIZE_T v180; // rdx
  int v181; // r10d
  void *v182; // r8
  unsigned __int64 v183; // r10
  __int64 v184; // rcx
  unsigned __int64 v185; // rcx
  unsigned __int64 v186; // rax
  SIZE_T v187; // rdx
  unsigned int i12; // r10d
  unsigned __int64 v189; // r10
  __int64 v190; // rcx
  unsigned __int64 v191; // rcx
  int v192; // r11d
  int v193; // ecx
  void *v194; // r10
  unsigned int v195; // r14d
  HANDLE v196; // rax
  LPVOID v197; // r10
  bool v198; // sf
  FARPROC v199; // rax
  int v200; // eax
  unsigned int v201; // r14d
  HANDLE v202; // rax
  SIZE_T v203; // rax
  HANDLE v204; // rax
  HANDLE v205; // rax
  HANDLE v206; // rax
  HANDLE v207; // rax
  HANDLE v208; // rax
  HANDLE v209; // rax
  size_t v210; // rax
  HANDLE v211; // rax
  HANDLE v212; // rax
  HANDLE v213; // rax
  HANDLE v214; // rax
  HANDLE v215; // rax
  __int64 v216; // rcx
  int v217; // eax
  void *v218; // r11
  SIZE_T v219; // r8
  int v220; // r14d
  size_t v221; // r10
  size_t v222; // r10
  SIZE_T v223; // rcx
  size_t v224; // r10
  void *v225; // r11
  int v226; // eax
  SIZE_T v227; // r8
  size_t v228; // r10
  void *v229; // r11
  int v230; // eax
  size_t v231; // r10
  void *v232; // r11
  int v233; // eax
  _OWORD *v234; // rdx
  SIZE_T v235; // r12
  HANDLE v236; // rax
  _QWORD *v237; // r8
  const void *v238; // r13
  HANDLE v239; // rax
  LPVOID v240; // rcx
  size_t v241; // rax
  unsigned __int64 v242; // rax
  unsigned int v243; // r14d
  HANDLE v244; // rax
  LPVOID v245; // rcx
  size_t v246; // rax
  size_t v247; // rax
  unsigned int v248; // r14d
  HANDLE v249; // rax
  LPVOID v250; // rcx
  size_t v251; // rax
  HANDLE v252; // rax
  HANDLE v253; // rax
  HANDLE v254; // rax
  HANDLE v255; // rax
  size_t v256; // rax
  size_t *v257; // rax
  unsigned int *v258; // r10
  HANDLE v259; // rax
  HANDLE v260; // rax
  HANDLE v261; // rax
  HANDLE v262; // rax
  char v263; // r14
  unsigned __int64 v264; // rdx
  _DWORD *v265; // r11
  unsigned __int8 *v266; // rcx
  _DWORD *v267; // r10
  size_t v268; // rax
  SIZE_T v269; // r8
  size_t v270; // r9
  size_t v271; // r10
  int v272; // ebx
  int v273; // esi
  unsigned int v274; // r14d
  int v275; // r15d
  SIZE_T v276; // r11
  unsigned int v277; // ecx
  unsigned int v278; // edi
  int v279; // ecx
  char *v280; // rbx
  char *v281; // rcx
  bool v282; // cc
  int v283; // r9d
  _BYTE *v284; // r13
  int v285; // r15d
  unsigned int v286; // edi
  unsigned __int8 *v287; // r12
  int v288; // ebx
  char *v289; // rdx
  int v290; // ecx
  int v291; // r11d
  int v292; // r10d
  int v293; // eax
  int v294; // r11d
  int v295; // r14d
  int v296; // r10d
  unsigned int v297; // r8d
  int v298; // r14d
  unsigned int v299; // r8d
  int v300; // r14d
  int v301; // r8d
  unsigned int v302; // r14d
  int v303; // r8d
  int v304; // r14d
  int v305; // r8d
  unsigned int v306; // r14d
  int v307; // r8d
  int v308; // r14d
  unsigned int v309; // edi
  int v310; // r14d
  int v311; // edi
  int v312; // r14d
  int v313; // edi
  unsigned int v314; // r8d
  int v315; // edi
  int v316; // r8d
  int v317; // edi
  unsigned int v318; // r8d
  int v319; // edi
  int v320; // eax
  int v321; // r14d
  unsigned __int64 v322; // rax
  void *v323; // rax
  int v324; // r14d
  SIZE_T v325; // r11
  size_t v326; // r9
  size_t v327; // rax
  size_t v328; // r10
  size_t v329; // r10
  SIZE_T v330; // r11
  size_t v331; // r10
  __int64 v332; // r9
  size_t v333; // r10
  SIZE_T v334; // r11
  SIZE_T v335; // r11
  unsigned __int64 v336; // r10
  int *v337; // r10
  SIZE_T v338; // r11
  int v339; // edx
  unsigned __int64 v340; // r10
  unsigned int v341; // ecx
  unsigned int v342; // r14d
  HANDLE v343; // rax
  void *v344; // r9
  int v345; // r9d
  int *v346; // r14
  int v347; // eax
  unsigned int v348; // r14d
  void **v349; // rcx
  __int64 v350; // r8
  void **v351; // rdx
  int v352; // eax
  HANDLE v353; // rax
  HANDLE v354; // rax
  HANDLE v355; // rax
  HANDLE v356; // rax
  _QWORD *v357; // r12
  HANDLE v358; // rax
  _OWORD *v359; // r13
  HANDLE v360; // rax
  int v361; // r9d
  int v362; // r10d
  int v363; // eax
  int v364; // r9d
  int v365; // r10d
  int v366; // r11d
  int v367; // eax
  int v368; // r9d
  int v369; // r10d
  int v370; // r11d
  int v371; // eax
  int v372; // r11d
  unsigned int v373; // ebx
  HANDLE v374; // rax
  void *v375; // rbx
  unsigned __int64 v376; // r9
  unsigned int v377; // ebx
  void **v378; // rcx
  void *v379; // rcx
  _DWORD *v380; // rdx
  unsigned int ii; // r9d
  _DWORD *v382; // r8
  int *v383; // r10
  int v384; // r10d
  unsigned int *v385; // r8
  unsigned int jj; // r9d
  size_t v387; // rdx
  unsigned int *v388; // r11
  const void *v389; // r9
  _DWORD *v390; // r8
  _DWORD *v391; // r11
  _DWORD *v392; // r8
  _DWORD *v393; // r8
  unsigned int kk; // r14d
  _DWORD *v395; // r11
  int *v396; // rax
  int v397; // eax
  _DWORD *v398; // r9
  int v399; // r10d
  _DWORD *v400; // rax
  unsigned int v401; // r9d
  unsigned int v402; // eax
  void *v403; // rbx
  HANDLE v404; // rax
  void *v405; // rbx
  HANDLE v406; // rax
  HANDLE v407; // rax
  HANDLE v408; // rax
  int *v409; // r11
  int v410; // edx
  unsigned __int64 v411; // r11
  unsigned int v412; // r10d
  unsigned int *v413; // r11
  unsigned int v414; // r9d
  __int64 v415; // r11
  int *v416; // r10
  unsigned int v417; // r11d
  int v418; // edx
  unsigned __int64 v419; // r10
  int v420; // r11d
  unsigned int *v421; // r10
  unsigned int v422; // r9d
  int v423; // r11d
  int *v424; // r10
  int v425; // edx
  unsigned __int64 v426; // r10
  int v427; // r11d
  int v428; // eax
  _DWORD *v429; // r10
  _QWORD *v430; // rax
  LPVOID v431; // rcx
  unsigned int v432; // ecx
  int v433; // r11d
  unsigned int v434; // r9d
  void *v435; // r11
  int v436; // ebx
  unsigned int v437; // r9d
  DirectUI *v438; // r11
  unsigned int v439; // ecx
  unsigned int v440; // ebx
  HANDLE v441; // rax
  _DWORD *v442; // rax
  int v443; // eax
  unsigned int v444; // r10d
  void *v445; // rcx
  LPVOID v446; // rcx
  int v447; // eax
  char *v448; // r9
  HANDLE v449; // rax
  int v450; // ebx
  unsigned __int8 *v451; // rbx
  unsigned __int64 v452; // rdx
  unsigned __int8 v453; // al
  unsigned __int64 v454; // rcx
  size_t v455; // rcx
  unsigned int v456; // r8d
  int v457; // r9d
  unsigned __int8 *v458; // r10
  int v459; // r11d
  int v460; // r9d
  char v461; // r8
  unsigned int v462; // eax
  int v463; // edx
  int v464; // ecx
  _BYTE *v465; // r14
  int v466; // esi
  unsigned int v467; // r9d
  unsigned int v468; // edi
  int v469; // edx
  unsigned int v470; // r15d
  char v471; // cl
  unsigned __int64 v472; // r11
  _BYTE *v473; // r14
  int v474; // esi
  unsigned __int8 *v475; // rdx
  int v476; // ebx
  int v477; // r12d
  unsigned __int64 v478; // rax
  unsigned int v479; // r15d
  int v480; // r11d
  int v481; // r10d
  int v482; // r9d
  int v483; // r8d
  int v484; // r9d
  int v485; // r8d
  int v486; // r9d
  unsigned int v487; // r8d
  int v488; // r9d
  int v489; // r8d
  int v490; // r9d
  int v491; // r8d
  int v492; // r9d
  int v493; // r8d
  unsigned int v494; // r9d
  unsigned int v495; // r8d
  int v496; // r9d
  int v497; // r8d
  int v498; // r9d
  int v499; // r8d
  int v500; // r9d
  int v501; // r8d
  int v502; // r9d
  int v503; // r8d
  unsigned int v504; // r9d
  int v505; // r8d
  int v506; // ecx
  unsigned int v507; // r8d
  unsigned int v508; // r9d
  unsigned int v509; // edx
  unsigned int v510; // r8d
  int v511; // r9d
  int v512; // ecx
  HANDLE v513; // rax
  _DWORD *v514; // rax
  HANDLE v515; // rax
  void *v516; // rcx
  size_t v517; // rbx
  HANDLE v518; // rax
  LPVOID v519; // rax
  _OWORD *v520; // rcx
  HANDLE v521; // rax
  LPVOID v522; // rax
  size_t v523; // rax
  int v524; // ebx
  HANDLE v525; // rax
  HANDLE v526; // rax
  HANDLE v527; // rax
  HANDLE v528; // rax
  size_t v529; // rdx
  void *v530; // rax
  HANDLE v531; // rax
  DirectUI *v532; // rax
  HANDLE v533; // rax
  HANDLE v534; // rax
  HANDLE v535; // rax
  HANDLE v536; // rax
  int *v537; // r9
  DirectUI *v538; // r10
  int v539; // edx
  int v540; // ecx
  int v541; // ebx
  __int64 v542; // r9
  __int64 v543; // r9
  unsigned int v544; // ebx
  HANDLE v545; // rax
  _DWORD *v546; // rax
  LPVOID v547; // r11
  int v548; // eax
  void *v549; // rcx
  const void **v550; // r9
  __int64 v551; // r9
  LPVOID v552; // rcx
  int v553; // eax
  __int64 v554; // r9
  void *v555; // r10
  __int64 v556; // r9
  LPVOID v557; // rcx
  int v558; // eax
  __int64 v559; // r9
  void *v560; // r10
  HANDLE v561; // rax
  int v562; // eax
  SIZE_T v563; // r10
  void *v564; // r11
  int v565; // r9d
  unsigned int v566; // ecx
  void *v567; // rax
  HANDLE v568; // rax
  _QWORD *v569; // rax
  HANDLE v570; // rax
  HANDLE v571; // rax
  HANDLE v572; // rax
  HANDLE v573; // rax
  HANDLE v574; // rax
  HANDLE v575; // rax
  DirectUI *v576; // rax
  HANDLE v577; // rax
  HANDLE v578; // rax
  HANDLE v579; // rax
  HANDLE v580; // rax
  HANDLE v581; // rax
  _DWORD *v582; // rbx
  unsigned int v583; // r9d
  __int64 v584; // r10
  _DWORD *v585; // r11
  _DWORD *v586; // rax
  int v587; // eax
  int v588; // r9d
  void *v589; // r9
  SIZE_T v590; // r10
  void *v591; // r11
  void *v592; // rbx
  DirectUI *v593; // rcx
  unsigned int v594; // r9d
  int v595; // r11d
  int v596; // eax
  SIZE_T v597; // r10
  DirectUI *v598; // rcx
  unsigned int v599; // r9d
  unsigned int v600; // r11d
  int v601; // eax
  int v602; // r9d
  SIZE_T v603; // r10
  int v604; // ecx
  int v605; // r9d
  SIZE_T v606; // r10
  unsigned int v607; // ebx
  HANDLE v608; // rax
  LPVOID v609; // rax
  void *v610; // rdx
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v613; // eax
  unsigned int v614; // r11d
  int v615; // ebx
  unsigned int v616; // r10d
  int v617; // r11d
  int v618; // r10d
  int v619; // r11d
  unsigned int v620; // r9d
  int v621; // r11d
  int v622; // r9d
  int v623; // r11d
  int v624; // r11d
  int v625; // r9d
  int v626; // r10d
  int v627; // r11d
  HANDLE v628; // rax
  DirectUI *v629; // rax
  DirectUI *v630; // rcx
  size_t v631; // rax
  unsigned int v632; // ebx
  HANDLE v633; // rax
  void *v634; // rcx
  SIZE_T v635; // rax
  unsigned int v636; // ebx
  HANDLE v637; // rax
  void *v638; // rcx
  SIZE_T v639; // rax
  unsigned int v640; // ebx
  HANDLE v641; // rax
  void *v642; // rcx
  DirectUI *v643; // rax
  HANDLE v644; // rax
  HANDLE v645; // rax
  HANDLE v646; // rax
  HANDLE v647; // rax
  DirectUI *v648; // r9
  char v649; // bl
  DirectUI *v650; // rax
  unsigned __int64 v651; // rdx
  DirectUI *v652; // r10
  DirectUI *v653; // rcx
  DirectUI *v654; // r8
  int v655; // r15d
  unsigned int v656; // r14d
  void *v657; // rax
  void *v658; // r8
  DirectUI *v659; // r9
  int v660; // ebx
  size_t v661; // rsi
  unsigned int v662; // ebx
  unsigned int v663; // r11d
  int v664; // r10d
  int v665; // ecx
  size_t v666; // rax
  size_t v667; // rcx
  int v668; // r9d
  int v669; // r14d
  _BYTE *v670; // r12
  unsigned int v671; // edi
  int v672; // r15d
  size_t v673; // rdx
  unsigned __int8 *v674; // rcx
  unsigned int v675; // r13d
  int v676; // r11d
  int v677; // ebx
  int v678; // r10d
  int v679; // eax
  int v680; // r10d
  unsigned int v681; // r8d
  int v682; // ebx
  unsigned int v683; // r8d
  int v684; // ebx
  int v685; // r8d
  unsigned int v686; // ebx
  int v687; // r8d
  int v688; // ebx
  int v689; // r8d
  unsigned int v690; // ebx
  int v691; // r8d
  int v692; // ebx
  unsigned int v693; // edi
  int v694; // ebx
  int v695; // edi
  int v696; // ebx
  int v697; // edi
  int v698; // ebx
  int v699; // edi
  int v700; // ebx
  int v701; // edi
  unsigned int v702; // ebx
  int v703; // edi
  int v704; // ecx
  int v705; // eax
  unsigned __int64 v706; // rax
  DirectUI *v707; // r11
  SIZE_T v708; // rcx
  int v709; // ebx
  size_t v710; // r10
  DirectUI *v711; // r11
  void *v712; // r9
  LPVOID v713; // r8
  size_t v714; // r10
  DirectUI *v715; // r11
  void *v716; // r9
  _QWORD *v717; // rdx
  __int64 v718; // r12
  void *v719; // r9
  size_t v720; // r10
  DirectUI *v721; // r11
  LPVOID v722; // r10
  SIZE_T v723; // r9
  int *v724; // r9
  unsigned __int64 v725; // r10
  int v726; // edx
  unsigned __int64 v727; // r9
  unsigned int v728; // ecx
  unsigned int v729; // ebx
  HANDLE v730; // rax
  void *v731; // r9
  unsigned int v732; // r14d
  int *v733; // rbx
  HLOCAL v734; // rax
  unsigned int *v735; // r11
  void *v736; // r13
  int v737; // r14d
  HANDLE v738; // rax
  _OWORD *v739; // rax
  void *v740; // r12
  __int128 v741; // xmm1
  HANDLE v742; // rax
  _QWORD *v743; // r8
  HRESULT v744; // eax
  int v745; // r11d
  void *v746; // r14
  HANDLE v747; // rax
  void *v748; // r14
  HANDLE v749; // rax
  HANDLE v750; // rax
  HANDLE v751; // rax
  void *v752; // r14
  HANDLE v753; // rax
  _OWORD *v754; // rax
  void *v755; // r12
  HANDLE v756; // rax
  _QWORD *v757; // rax
  unsigned int v758; // r10d
  unsigned int v759; // r10d
  unsigned int v760; // r10d
  int v761; // eax
  int v762; // r9d
  unsigned int v763; // ebx
  HANDLE v764; // rax
  LPVOID v765; // rax
  int v766; // eax
  unsigned int v767; // eax
  unsigned int v768; // edx
  unsigned int v769; // eax
  unsigned int v770; // ecx
  unsigned int v771; // eax
  int v772; // edx
  unsigned int v773; // r14d
  HANDLE v774; // rax
  _DWORD *v775; // rax
  unsigned int v776; // r9d
  unsigned int v777; // edx
  unsigned int v778; // ecx
  unsigned int v779; // ecx
  unsigned int *v780; // r8
  unsigned int nn; // r10d
  unsigned int v782; // eax
  unsigned int *v783; // rdx
  unsigned int i1; // r8d
  unsigned int v785; // eax
  unsigned int v786; // ecx
  size_t v787; // rdx
  unsigned int i2; // r8d
  unsigned int v789; // eax
  LPVOID v790; // rax
  int v791; // r9d
  __int64 v792; // r9
  _DWORD *v793; // rdx
  unsigned int i9; // ecx
  unsigned int v795; // eax
  _DWORD *v796; // rdx
  unsigned int i3; // ecx
  unsigned int v798; // eax
  unsigned int v799; // ecx
  _DWORD *v800; // rdx
  unsigned int i4; // r8d
  unsigned int v802; // eax
  unsigned int v803; // edx
  __int64 v804; // r15
  HANDLE v805; // rax
  unsigned __int8 *v806; // rax
  unsigned __int8 *v807; // r14
  HANDLE v808; // rax
  char *v809; // rax
  int v810; // r11d
  char *v811; // rdx
  unsigned __int8 v812; // al
  unsigned __int64 v813; // rcx
  char *v814; // rcx
  size_t v815; // rdx
  int v816; // r9d
  unsigned __int8 *v817; // r8
  unsigned int v818; // r15d
  unsigned int v819; // r10d
  char v820; // r9
  int v821; // edx
  int v822; // ecx
  _BYTE *v823; // rbx
  unsigned int v824; // r9d
  unsigned int v825; // esi
  int v826; // edx
  unsigned int v827; // edi
  char v828; // cl
  size_t v829; // r10
  int v830; // esi
  _BYTE *v831; // r13
  int v832; // ebx
  unsigned __int8 *v833; // rdx
  int v834; // r12d
  size_t v835; // rax
  int v836; // r8d
  int v837; // r11d
  int v838; // r10d
  int v839; // r9d
  int v840; // edx
  int v841; // r9d
  int v842; // r15d
  int v843; // r9d
  unsigned int v844; // r15d
  int v845; // r9d
  int v846; // r15d
  int v847; // r9d
  int v848; // r15d
  int v849; // r9d
  int v850; // r15d
  unsigned int v851; // r9d
  unsigned int v852; // r15d
  int v853; // r9d
  int v854; // r15d
  int v855; // r9d
  int v856; // r15d
  int v857; // r9d
  int v858; // r15d
  int v859; // r9d
  int v860; // r15d
  unsigned int v861; // r9d
  int v862; // r15d
  int v863; // r9d
  unsigned int v864; // r9d
  unsigned int v865; // r8d
  HANDLE v866; // rax
  DirectUI *v867; // r15
  HANDLE v868; // rax
  void *v869; // rax
  HANDLE v870; // rax
  _OWORD *v871; // rax
  HANDLE v872; // rax
  LPVOID v873; // rax
  DirectUI *v874; // rax
  int v875; // r15d
  HANDLE v876; // rax
  HANDLE v877; // rax
  HANDLE v878; // rax
  HANDLE v879; // rax
  DirectUI *v880; // rdx
  void *v881; // rax
  HANDLE v882; // rax
  size_t v883; // rax
  HANDLE v884; // rax
  HANDLE v885; // rax
  HANDLE v886; // rax
  HANDLE v887; // rax
  int *v888; // r9
  int v889; // edx
  int v890; // ecx
  int v891; // r11d
  int v892; // r15d
  __int64 v893; // r9
  __int64 v894; // r9
  unsigned int v895; // r14d
  HANDLE v896; // rax
  _DWORD *v897; // rax
  void *v898; // r14
  const void **v899; // r9
  void *v900; // rcx
  void *v901; // rax
  __int64 v902; // r9
  size_t v903; // rcx
  __int64 v904; // r9
  __int64 v905; // r9
  size_t v906; // rcx
  __int64 v907; // r9
  __int64 v908; // r11
  HANDLE v909; // rax
  LPVOID v910; // r14
  HANDLE v911; // rax
  HANDLE v912; // rax
  HANDLE v913; // rax
  HANDLE v914; // rax
  void *v915; // r14
  HANDLE v916; // rax
  void *v917; // r14
  HANDLE v918; // rax
  LPVOID v919; // r14
  HANDLE v920; // rax
  HANDLE v921; // rax
  HANDLE v922; // rax
  HANDLE v923; // rax
  DirectUI *v924; // r14
  HANDLE v925; // rax
  HANDLE v926; // rax
  unsigned __int64 v927; // rax
  int v928; // ecx
  void *v929; // rdx
  size_t v930; // r11
  void *v931; // r8
  size_t v932; // r9
  __int64 v933; // rcx
  unsigned __int64 v934; // rcx
  int v935; // eax
  unsigned __int64 v936; // rax
  unsigned int v937; // ecx
  size_t v938; // r11
  size_t v939; // r9
  __int64 v940; // rcx
  unsigned __int64 v941; // rcx
  int v942; // r10d
  int v943; // ecx
  void *v944; // r9
  int v945; // r11d
  int v946; // eax
  unsigned int v947; // eax
  unsigned int v948; // r14d
  HANDLE v949; // rax
  LPVOID v950; // r9
  signed int v951; // eax
  FARPROC v952; // rax
  int v953; // eax
  unsigned int v954; // r15d
  __int64 v955; // rcx
  int v956; // eax
  void *v957; // r10
  void *v958; // rdx
  SIZE_T v959; // r9
  size_t v960; // r8
  int v961; // r15d
  SIZE_T v962; // r11
  SIZE_T v963; // rcx
  DirectUI *v964; // r9
  SIZE_T v965; // r11
  void *v966; // r10
  int v967; // eax
  SIZE_T v968; // r11
  void *v969; // rdx
  size_t v970; // r8
  DirectUI *v971; // r9
  DirectUI *v972; // r9
  SIZE_T v973; // r11
  void *v974; // r10
  int v975; // eax
  DirectUI *v976; // r9
  SIZE_T v977; // r11
  DirectUI *v978; // r9
  SIZE_T v979; // r11
  void *v980; // r10
  int v981; // eax
  DirectUI *v982; // r9
  DirectUI *v983; // r9
  SIZE_T v984; // r14
  HANDLE v985; // rax
  _QWORD *v986; // rax
  LPVOID v987; // rdx
  const void *v988; // r12
  HANDLE v989; // rax
  void *v990; // rcx
  size_t v991; // rax
  unsigned int v992; // r15d
  HANDLE v993; // rax
  void *v994; // rcx
  size_t v995; // rax
  unsigned int v996; // r15d
  HANDLE v997; // rax
  void *v998; // rcx
  _QWORD *v999; // rax
  HANDLE v1000; // rax
  HANDLE v1001; // rax
  HANDLE v1002; // rax
  HANDLE v1003; // rax
  LPVOID *v1004; // rax
  unsigned int *v1005; // r9
  HANDLE v1006; // rax
  HANDLE v1007; // rax
  HANDLE v1008; // rax
  HANDLE v1009; // rax
  char v1010; // r15
  DirectUI *v1011; // rax
  unsigned __int64 v1012; // rdx
  DirectUI *v1013; // r10
  unsigned __int8 *v1014; // rcx
  DirectUI *v1015; // r8
  void *v1016; // rax
  SIZE_T v1017; // r8
  void *v1018; // r9
  int v1019; // ebx
  int v1020; // r15d
  int v1021; // edi
  unsigned int v1022; // r15d
  void *v1023; // rsi
  unsigned int v1024; // r11d
  int v1025; // r10d
  int v1026; // ecx
  DirectUI *v1027; // rbx
  DirectUI *v1028; // rcx
  int v1029; // r9d
  int v1030; // r14d
  _BYTE *v1031; // r12
  unsigned int v1032; // edi
  unsigned int v1033; // r13d
  int v1034; // ebx
  unsigned __int8 *v1035; // rcx
  char *v1036; // rdx
  int v1037; // r11d
  int v1038; // r15d
  int v1039; // r10d
  int v1040; // eax
  int v1041; // r10d
  int v1042; // r8d
  int v1043; // r15d
  unsigned int v1044; // r8d
  int v1045; // r15d
  int v1046; // r8d
  unsigned int v1047; // r15d
  int v1048; // r8d
  int v1049; // r15d
  int v1050; // r8d
  unsigned int v1051; // r15d
  int v1052; // r8d
  int v1053; // r15d
  unsigned int v1054; // edi
  int v1055; // r15d
  int v1056; // edi
  int v1057; // r15d
  int v1058; // edi
  int v1059; // r8d
  int v1060; // edi
  int v1061; // r8d
  int v1062; // edi
  unsigned int v1063; // r8d
  int v1064; // edi
  int v1065; // r15d
  int v1066; // eax
  size_t i5; // rax
  void *v1068; // r11
  int v1069; // r15d
  DirectUI *v1070; // r10
  void *v1071; // r11
  int v1072; // eax
  SIZE_T v1073; // r9
  void *v1074; // rcx
  DirectUI *v1075; // r10
  void *v1076; // r11
  SIZE_T v1077; // r9
  int v1078; // eax
  SIZE_T v1079; // r9
  unsigned int v1080; // r9d
  DirectUI *v1081; // r10
  void *v1082; // r11
  SIZE_T v1083; // r9
  HLOCAL v1084; // r10
  int *v1085; // r9
  SIZE_T v1086; // r10
  int v1087; // edx
  unsigned __int64 v1088; // r9
  unsigned int v1089; // r14d
  HANDLE v1090; // rax
  void *v1091; // rcx
  int *v1092; // r15
  void **v1093; // rax
  int i6; // r8d
  __int64 v1095; // rdx
  void **v1096; // rcx
  void **v1097; // rax
  void *v1098; // rcx
  _DWORD *v1099; // rax
  unsigned int i7; // r8d
  _DWORD *v1101; // rdx
  unsigned int *v1102; // r8
  unsigned int v1103; // r8d
  unsigned int *v1104; // rax
  unsigned int i8; // r9d
  size_t v1106; // rdx
  unsigned int *v1107; // r10
  const void *v1108; // r9
  unsigned int *v1109; // rax
  __int64 v1110; // r15
  unsigned int *v1111; // r10
  unsigned int *v1112; // rax
  int *v1113; // rax
  __int64 v1114; // r15
  int *v1115; // r10
  bool v1116; // zf
  int *v1117; // rax
  unsigned int v1118; // ebx
  unsigned int *v1119; // r9
  unsigned int v1120; // r10d
  _DWORD *v1121; // rax
  unsigned int v1122; // r9d
  unsigned int v1123; // r10d
  int *v1124; // r10
  int v1125; // edx
  unsigned __int64 v1126; // r10
  int v1127; // r11d
  int v1128; // eax
  _DWORD *v1129; // r10
  unsigned int v1130; // r9d
  unsigned int v1131; // r10d
  int *v1132; // r10
  int v1133; // edx
  unsigned __int64 v1134; // r10
  int v1135; // r11d
  int v1136; // eax
  unsigned int *v1137; // r10
  unsigned int v1138; // r9d
  unsigned int v1139; // r10d
  int *v1140; // r10
  int v1141; // edx
  unsigned __int64 v1142; // r10
  int v1143; // r11d
  int v1144; // eax
  _DWORD *v1145; // r10
  _QWORD *v1146; // rax
  void *v1147; // rcx
  unsigned int v1148; // ecx
  unsigned int v1149; // r9d
  unsigned int *v1150; // r13
  int v1151; // ebx
  unsigned int v1152; // r9d
  unsigned int v1153; // ecx
  unsigned int v1154; // ebx
  HANDLE v1155; // rax
  _DWORD *v1156; // rax
  int v1157; // eax
  unsigned int v1158; // r10d
  SIZE_T v1159; // rcx
  LPVOID v1160; // rcx
  int v1161; // eax
  SIZE_T v1162; // r9
  HANDLE v1163; // rax
  int v1164; // ebx
  unsigned __int8 *v1165; // rbx
  size_t v1166; // rdx
  unsigned __int8 v1167; // al
  unsigned __int64 v1168; // rcx
  int v1169; // r9d
  unsigned __int8 *v1170; // r10
  unsigned int v1171; // r8d
  unsigned int v1172; // r11d
  int v1173; // edx
  char v1174; // r9
  unsigned int v1175; // eax
  int v1176; // r8d
  int v1177; // ecx
  _BYTE *v1178; // r13
  unsigned int v1179; // r9d
  unsigned int v1180; // esi
  unsigned int v1181; // edi
  int v1182; // r15d
  char v1183; // cl
  _BYTE *v1184; // r15
  int v1185; // esi
  unsigned __int8 *v1186; // rdx
  int v1187; // ebx
  char *v1188; // r13
  int v1189; // r14d
  unsigned int v1190; // eax
  int v1191; // r11d
  int v1192; // r10d
  int v1193; // r9d
  int v1194; // r8d
  int v1195; // r9d
  int v1196; // r8d
  int v1197; // r9d
  unsigned int v1198; // r8d
  int v1199; // r9d
  int v1200; // r8d
  int v1201; // r9d
  int v1202; // r8d
  int v1203; // r9d
  int v1204; // r8d
  unsigned int v1205; // r9d
  unsigned int v1206; // r8d
  int v1207; // r9d
  int v1208; // r8d
  int v1209; // r9d
  unsigned int v1210; // r8d
  int v1211; // r9d
  int v1212; // r8d
  int v1213; // r9d
  int v1214; // r8d
  unsigned int v1215; // r9d
  int v1216; // r8d
  int v1217; // ecx
  unsigned int v1218; // r8d
  unsigned int v1219; // r9d
  unsigned int v1220; // edx
  unsigned int v1221; // ecx
  HANDLE v1222; // rax
  unsigned int *v1223; // rdi
  HANDLE v1224; // rax
  void *v1225; // rax
  HANDLE v1226; // rax
  _OWORD *v1227; // rax
  HANDLE v1228; // rax
  _QWORD *v1229; // rax
  int v1230; // ebx
  HANDLE v1231; // rax
  HANDLE v1232; // rax
  HANDLE v1233; // rax
  HANDLE v1234; // rax
  void *v1235; // rdi
  HANDLE v1236; // rax
  LPVOID v1237; // rax
  HANDLE v1238; // rax
  HANDLE v1239; // rax
  HANDLE v1240; // rax
  HANDLE v1241; // rax
  int v1242; // edx
  int v1243; // ebx
  unsigned int v1244; // ebx
  HANDLE v1245; // rax
  _DWORD *v1246; // rax
  void *v1247; // rdi
  void *v1248; // rcx
  void *v1249; // rax
  LPVOID v1250; // rcx
  LPVOID v1251; // rcx
  HANDLE v1252; // rax
  int v1253; // eax
  void *v1254; // r9
  unsigned int v1255; // ecx
  void *v1256; // rdi
  HANDLE v1257; // rax
  void *v1258; // rdi
  HANDLE v1259; // rax
  void *v1260; // rdi
  HANDLE v1261; // rax
  void *v1262; // rdi
  HANDLE v1263; // rax
  HANDLE v1264; // rax
  void *v1265; // rdi
  HANDLE v1266; // rax
  DirectUI *v1267; // rdi
  HANDLE v1268; // rax
  _QWORD *v1269; // rdi
  void *v1270; // rsi
  HANDLE v1271; // rax
  void *v1272; // rsi
  HANDLE v1273; // rax
  void *v1274; // rsi
  HANDLE v1275; // rax
  HANDLE v1276; // rax
  DirectUI *v1277; // rdi
  HANDLE v1278; // rax
  _DWORD *v1279; // rbx
  unsigned int v1280; // r9d
  __int64 v1281; // r10
  _DWORD *v1282; // rax
  int v1283; // eax
  int v1284; // r9d
  void *v1285; // r9
  void *v1286; // r10
  int v1287; // r11d
  _DWORD *v1288; // rcx
  int v1289; // eax
  void *v1290; // r9
  int v1291; // r10d
  _DWORD *v1292; // rcx
  unsigned int v1293; // r10d
  int v1294; // r10d
  void *v1295; // r9
  int v1296; // ecx
  int v1297; // r10d
  void *v1298; // r9
  int v1299; // r11d
  unsigned int v1300; // edi
  HANDLE v1301; // rax
  DirectUI *v1302; // rax
  DirectUI *v1303; // r11
  signed int v1304; // eax
  FARPROC v1305; // rax
  int v1306; // eax
  int v1307; // eax
  int v1308; // ebx
  __int64 v1309; // r10
  int v1310; // r10d
  unsigned int v1311; // r9d
  int v1312; // r9d
  unsigned int v1313; // r11d
  int v1314; // r9d
  int v1315; // r10d
  int v1316; // r11d
  HANDLE v1317; // rax
  _QWORD *v1318; // rax
  size_t v1319; // rdi
  size_t v1320; // rax
  unsigned int v1321; // ebx
  HANDLE v1322; // rax
  void *v1323; // rax
  size_t v1324; // rax
  unsigned int v1325; // ebx
  HANDLE v1326; // rax
  void *v1327; // rax
  void *v1328; // rdi
  unsigned int v1329; // ebx
  HANDLE v1330; // rax
  void *v1331; // rcx
  HANDLE v1332; // rax
  HANDLE v1333; // rax
  HANDLE v1334; // rax
  HANDLE v1335; // rax
  size_t v1336; // rcx
  unsigned int *v1337; // r9
  _QWORD *v1338; // rdi
  HANDLE v1339; // rax
  HANDLE v1340; // rax
  HANDLE v1341; // rax
  HANDLE v1342; // rax
  unsigned __int8 *v1343; // rbx
  SIZE_T v1344; // rdi
  DirectUI *v1345; // rax
  DirectUI *v1346; // r10
  unsigned __int8 v1347; // dl
  unsigned __int8 *v1348; // rcx
  unsigned int v1349; // r11d
  int v1350; // r9d
  void *v1351; // rax
  unsigned int v1352; // edi
  size_t v1353; // r8
  int v1354; // ebx
  unsigned int v1355; // ebx
  unsigned int v1356; // esi
  unsigned int v1357; // r9d
  int v1358; // edi
  int v1359; // r15d
  unsigned int v1360; // r10d
  DirectUI *v1361; // rdx
  char v1362; // al
  unsigned int v1363; // r9d
  int v1364; // edx
  _BYTE *v1365; // r15
  unsigned int v1366; // r14d
  int v1367; // edi
  unsigned __int8 *v1368; // r12
  char *v1369; // r13
  int v1370; // r8d
  int v1371; // r11d
  int v1372; // r10d
  int v1373; // eax
  int v1374; // r11d
  int v1375; // ebx
  int v1376; // r10d
  unsigned int v1377; // r9d
  int v1378; // ebx
  unsigned int v1379; // r9d
  int v1380; // ebx
  int v1381; // r9d
  unsigned int v1382; // ebx
  int v1383; // r9d
  int v1384; // ebx
  int v1385; // r9d
  unsigned int v1386; // ebx
  int v1387; // r9d
  int v1388; // ebx
  unsigned int v1389; // r9d
  int v1390; // ebx
  int v1391; // r9d
  int v1392; // ebx
  int v1393; // r9d
  int v1394; // r8d
  int v1395; // r9d
  int v1396; // r8d
  int v1397; // r9d
  unsigned int v1398; // r8d
  int v1399; // r9d
  int v1400; // ebx
  int v1401; // eax
  unsigned int v1402; // r9d
  unsigned int v1403; // eax
  SIZE_T i10; // rax
  size_t v1405; // r9
  int v1406; // eax
  int v1407; // ebx
  DirectUI *v1408; // r10
  size_t v1409; // r9
  DirectUI *v1410; // r10
  size_t v1411; // r9
  size_t v1412; // r9
  DirectUI *v1413; // r10
  size_t v1414; // r10
  LPVOID v1415; // r9
  int *v1416; // r9
  size_t v1417; // r10
  int v1418; // edx
  unsigned __int64 v1419; // r9
  size_t v1420; // rsi
  HANDLE v1421; // rax
  void *v1422; // rcx
  void *v1423; // rbx
  HANDLE v1424; // rax
  void *v1425; // rbx
  HANDLE v1426; // rax
  HANDLE v1427; // rax
  HANDLE v1428; // rax
  void *v1429; // rax
  int v1430; // edi
  char v1431; // bl
  DWORD v1432; // eax
  CFilePropSheetPage *v1433; // rcx
  unsigned __int8 v1435; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v1436; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v1437; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v1438; // [rsp+38h] [rbp-D0h]
  void *Src; // [rsp+40h] [rbp-C8h] BYREF
  size_t v1440; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID i11; // [rsp+50h] [rbp-B8h] BYREF
  size_t mm; // [rsp+58h] [rbp-B0h] BYREF
  SIZE_T v1443; // [rsp+60h] [rbp-A8h] BYREF
  SIZE_T v1444; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID v1445; // [rsp+70h] [rbp-98h] BYREF
  size_t v1446; // [rsp+78h] [rbp-90h] BYREF
  LPVOID v1447; // [rsp+80h] [rbp-88h] BYREF
  HLOCAL hMem; // [rsp+88h] [rbp-80h] BYREF
  DirectUI *v1449; // [rsp+90h] [rbp-78h] BYREF
  SIZE_T v1450; // [rsp+98h] [rbp-70h] BYREF
  SIZE_T v1451; // [rsp+A0h] [rbp-68h] BYREF
  SIZE_T v1452; // [rsp+A8h] [rbp-60h] BYREF
  DirectUI *v1453; // [rsp+B0h] [rbp-58h]
  size_t Size; // [rsp+B8h] [rbp-50h] BYREF
  SIZE_T dwBytes; // [rsp+C0h] [rbp-48h] BYREF
  void *v1456; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v1457; // [rsp+D0h] [rbp-38h]
  void *v1458; // [rsp+D8h] [rbp-30h] BYREF
  void *v1459; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int VolumeFlags; // [rsp+E8h] [rbp-20h] BYREF
  void *v1461; // [rsp+F0h] [rbp-18h]
  int v1462; // [rsp+F8h] [rbp-10h]
  int v1463; // [rsp+FCh] [rbp-Ch]
  int v1464; // [rsp+100h] [rbp-8h]
  int v1465; // [rsp+108h] [rbp+0h]
  int v1466; // [rsp+10Ch] [rbp+4h] BYREF
  unsigned int v1467; // [rsp+110h] [rbp+8h] BYREF
  int v1468; // [rsp+114h] [rbp+Ch]
  unsigned int v1469; // [rsp+118h] [rbp+10h] BYREF
  unsigned int v1470; // [rsp+11Ch] [rbp+14h] BYREF
  unsigned int v1471; // [rsp+120h] [rbp+18h]
  int v1472; // [rsp+124h] [rbp+1Ch]
  int v1473; // [rsp+130h] [rbp+28h]
  int v1474; // [rsp+134h] [rbp+2Ch] BYREF
  int v1475; // [rsp+138h] [rbp+30h]
  unsigned int v1476; // [rsp+13Ch] [rbp+34h] BYREF
  unsigned int v1477; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v1478; // [rsp+144h] [rbp+3Ch] BYREF
  int v1479; // [rsp+148h] [rbp+40h]
  int v1480; // [rsp+14Ch] [rbp+44h]
  int v1481; // [rsp+150h] [rbp+48h]
  int v1482; // [rsp+154h] [rbp+4Ch]
  size_t v1483[2]; // [rsp+158h] [rbp+50h] BYREF
  _DWORD *v1484; // [rsp+168h] [rbp+60h]
  CFilePropSheetPage *v1485; // [rsp+170h] [rbp+68h]
  size_t v1486; // [rsp+178h] [rbp+70h] BYREF
  size_t pcchLength[2]; // [rsp+180h] [rbp+78h] BYREF
  HMODULE v1488; // [rsp+190h] [rbp+88h] BYREF
  size_t v1489[3]; // [rsp+198h] [rbp+90h] BYREF
  HMODULE phModule; // [rsp+1B0h] [rbp+A8h] BYREF
  HMODULE hModule; // [rsp+1C0h] [rbp+B8h] BYREF
  int *v1492; // [rsp+1C8h] [rbp+C0h]
  HMODULE v1493; // [rsp+1D8h] [rbp+D0h] BYREF
  size_t cchMax[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  __int128 v1495; // [rsp+1F0h] [rbp+E8h]
  size_t v1496[2]; // [rsp+200h] [rbp+F8h] BYREF
  LPVOID v1497[2]; // [rsp+210h] [rbp+108h]
  size_t v1498[2]; // [rsp+220h] [rbp+118h] BYREF
  LPVOID v1499[2]; // [rsp+230h] [rbp+128h]
  size_t v1500[2]; // [rsp+240h] [rbp+138h] BYREF
  LPVOID v1501[2]; // [rsp+250h] [rbp+148h]
  __int128 v1502; // [rsp+260h] [rbp+158h] BYREF
  __int128 v1503; // [rsp+270h] [rbp+168h]
  __int128 v1504; // [rsp+280h] [rbp+178h] BYREF
  __int128 v1505; // [rsp+290h] [rbp+188h]
  __int128 v1506; // [rsp+2A0h] [rbp+198h] BYREF
  __int128 v1507; // [rsp+2B0h] [rbp+1A8h]
  __int128 v1508; // [rsp+2C0h] [rbp+1B8h] BYREF
  __int128 v1509; // [rsp+2D0h] [rbp+1C8h]
  size_t v1510; // [rsp+2E0h] [rbp+1D8h] BYREF
  SIZE_T v1511; // [rsp+2E8h] [rbp+1E0h] BYREF
  LPVOID lpMem; // [rsp+2F0h] [rbp+1E8h] BYREF
  size_t v1513; // [rsp+2F8h] [rbp+1F0h] BYREF
  void *v1514; // [rsp+300h] [rbp+1F8h] BYREF
  LPVOID v1515; // [rsp+308h] [rbp+200h] BYREF
  WCHAR szVolumeName[264]; // [rsp+318h] [rbp+210h] BYREF

  v1 = *((_QWORD *)this + 161);
  v1485 = this;
  *(_DWORD *)(v1 + 8) = 1;
  Count = HIDA_GetCount(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL));
  v4 = *((_QWORD *)this + 161);
  if ( Count != 1 )
  {
    *(_DWORD *)(v4 + 656) = 1;
    return 0LL;
  }
  v5 = (const unsigned __int16 **)((char *)this + 24);
  v6 = v4 + 48;
  v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)this + 3);
  if ( (unsigned int)HIDA_FillFindData(*(_QWORD *)(*((_QWORD *)this + 161) + 640LL), 0LL, v7, v6, 0) )
  {
    v8 = *((_QWORD *)this + 161);
    v9 = (_OWORD *)((char *)this + 64);
    v10 = 4LL;
    v11 = (_OWORD *)(v8 + 48);
    do
    {
      *v9 = *v11;
      v9[1] = v11[1];
      v9[2] = v11[2];
      v9[3] = v11[3];
      v9[4] = v11[4];
      v9[5] = v11[5];
      v9[6] = v11[6];
      v9 += 8;
      v12 = v11[7];
      v11 += 8;
      *(v9 - 1) = v12;
      --v10;
    }
    while ( v10 );
    *v9 = *v11;
    v9[1] = v11[1];
    v9[2] = v11[2];
    v9[3] = v11[3];
    v9[4] = v11[4];
    v13 = (const ITEMIDLIST *)HIDA_ILClone(*(_QWORD *)(v8 + 640), 0LL);
    *((_QWORD *)this + 4) = v13;
    if ( v13 )
    {
      VolumeFlags = 16;
      if ( (int)SHGetNameAndFlagsW(v13, 0, 0LL, 0, &VolumeFlags) >= 0 && (VolumeFlags & 0x10) == 0 )
        *((_DWORD *)this + 353) = 1;
    }
    v15 = (unsigned __int16 *)&pszStart;
    if ( (*(_BYTE *)(*((_QWORD *)this + 161) + 48LL) & 0x10) != 0 )
    {
      *((_DWORD *)this + 325) = 1;
      v16 = &pszStart;
      if ( *v5 )
        v16 = *v5;
      if ( (int)_GetVolumeNameForVolumeMountPoint(v16, szVolumeName, v14) >= 0 )
        *((_DWORD *)this + 2) = 1;
      if ( !*((_DWORD *)this + 2) )
      {
        v17 = &pszStart;
        if ( *((_QWORD *)this + 3) )
          v17 = (const WCHAR *)*((_QWORD *)this + 3);
        if ( (unsigned int)PathIsShortcut(v17, *(unsigned int *)(*((_QWORD *)this + 161) + 48LL)) )
          *((_DWORD *)this + 296) = 1;
      }
    }
    if ( *((_QWORD *)this + 3) )
      v15 = (unsigned __int16 *)*((_QWORD *)this + 3);
    VolumeFlags = GetVolumeFlags(v15, (LPWSTR)this + 594, 0x30u);
    if ( (VolumeFlags & 0x10) != 0 )
      *(_DWORD *)(*((_QWORD *)this + 161) + 660LL) = 1;
    v18 = 0LL;
    v1479 = 0;
    v1480 = 0;
    v19 = 0;
    LODWORD(v1461) = 0;
    v20 = 0LL;
    v1484 = 0LL;
    v1481 = 0;
    hMem = 0LL;
    v1482 = 0;
    v21 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&hMem, v21);
    v22 = hMem;
    v1462 = -1;
    v1463 = 56;
    v23 = -2147024882;
    if ( !hMem )
    {
      v24 = -2147024882;
      goto LABEL_867;
    }
    v1464 = 0;
    *(_OWORD *)cchMax = 0LL;
    v1495 = 0LL;
    ProcessHeap = GetProcessHeap();
    v26 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v26 )
    {
      v24 = -1073741801;
      LODWORD(v1451) = -1073741801;
      v26 = 0LL;
      goto LABEL_444;
    }
    *v26 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v26[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    v26[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    v26[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    v26[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    v26[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    v26[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    v26[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    v26[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    v27 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    LODWORD(Size) = 160;
    v26[9] = v27;
    v28 = GetProcessHeap();
    v29 = HeapAlloc(v28, 8u, 8uLL);
    if ( !v29 )
    {
      v24 = -1073741801;
      goto LABEL_513;
    }
    *v29 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    LODWORD(v1450) = 8;
    v1515 = (LPVOID)__rdtsc();
    Src = v29;
    LODWORD(v1459) = 12;
    LODWORD(v1443) = 196;
    pcchLength[0] = 0LL;
    LODWORD(v1451) = 0x10000000;
    v18 = (DirectUI *)v29;
    if ( StringLengthWorkerW(L"feclient-EfsEnabled", (unsigned __int64)HIDWORD(v1515) << 32, pcchLength) < 0 )
    {
      pcchLength[0] = 0LL;
LABEL_88:
      v24 = -1073741762;
      goto LABEL_513;
    }
    ++pcchLength[0];
    v31 = 2 * LODWORD(pcchLength[0]) + 4;
    if ( (unsigned int)(2 * LODWORD(pcchLength[0])) >= 0xFFFFFFFC )
    {
      v24 = -1073741675;
      v31 = (int)v1459;
      LODWORD(v1451) = -1073741675;
      LODWORD(v1450) = v30;
    }
    else
    {
      v24 = 0;
      LODWORD(v1451) = 0;
    }
    if ( v24 < 0 )
      goto LABEL_444;
    v32 = v1443 + v31;
    v33 = -1;
    if ( v32 >= (unsigned int)v1443 )
      v33 = v32;
    v24 = v32 < (unsigned int)v1443 ? -805306219 : 0x10000000;
    LODWORD(v1451) = v24;
    if ( v32 < (unsigned int)v1443 )
      goto LABEL_517;
    v34 = v33 + 8;
    v35 = -1;
    if ( v33 + 8 >= v33 )
      v35 = v33 + 8;
    v24 = v34 < v33 ? -805306219 : 0x10000000;
    LODWORD(v1451) = v24;
    if ( v34 < v33 )
      goto LABEL_517;
    v36 = v35 + 8;
    v37 = -1;
    if ( v35 + 8 >= v35 )
      v37 = v35 + 8;
    v24 = v36 < v35 ? -805306219 : 0x10000000;
    LODWORD(v1451) = v24;
    if ( v36 < v35 )
    {
LABEL_517:
      if ( v24 >= 0 )
        goto LABEL_518;
      goto LABEL_444;
    }
    HIDWORD(cchMax[0]) = v37;
    v38 = v37;
    v39 = GetProcessHeap();
    v40 = HeapAlloc(v39, 8u, v38);
    if ( !v40 )
    {
      v24 = -1073741801;
      LODWORD(v1451) = -1073741801;
      goto LABEL_444;
    }
    cchMax[1] = (size_t)v40;
    LODWORD(cchMax[0]) = 0;
    v41 = v1450;
    v42 = Size;
    if ( v40 + 1 < v40 )
      goto LABEL_442;
    if ( (unsigned __int64)(v40 + 2) > cchMax[1] + HIDWORD(cchMax[0]) )
      goto LABEL_47;
    *v40 = 4;
    v40[1] = 0;
    v43 = ++LODWORD(cchMax[0]);
    if ( !v42 )
      goto LABEL_427;
    if ( cchMax[1] )
    {
      v46 = (unsigned int *)cchMax[1];
      for ( i = 0; ; ++i )
      {
        LODWORD(v1450) = v41;
        if ( i >= v43 )
          break;
        v48 = *v46 + 4;
        if ( *v46 >= 0xFFFFFFFC || (unsigned int *)((char *)v46 + v48) < v46 )
          goto LABEL_442;
        v46 = (unsigned int *)((char *)v46 + v48);
      }
      if ( v46 + 1 < v46 )
        goto LABEL_442;
      if ( (unsigned __int64)v46 + v42 + 4 > cchMax[1] + HIDWORD(cchMax[0]) )
        goto LABEL_47;
      *v46 = v42;
      memcpy_0(v46 + 1, v26, v42);
      v44 = v1450;
      v45 = LODWORD(cchMax[0]) + 1;
    }
    else
    {
      LODWORD(v1443) = 0;
      v24 = RtlUIntAdd(4u, v42, (int *)&v1443);
      LODWORD(v1451) = v24;
      if ( v24 < 0 )
        goto LABEL_444;
      v24 = RtlUIntAdd(HIDWORD(cchMax[0]), v1443, (int *)cchMax + 1);
      LODWORD(v1451) = v24;
      if ( v24 < 0 )
        goto LABEL_444;
      v45 = LODWORD(cchMax[0]) + 1;
    }
    LODWORD(cchMax[0]) = v45;
    if ( !v44 )
      goto LABEL_427;
    if ( cchMax[1] )
    {
      v50 = (unsigned int *)cchMax[1];
      for ( j = 0; j < v45; ++j )
      {
        v52 = *v50 + 4;
        if ( *v50 >= 0xFFFFFFFC || (unsigned int *)((char *)v50 + v52) < v50 )
          goto LABEL_442;
        v50 = (unsigned int *)((char *)v50 + v52);
      }
      if ( v50 + 1 < v50 )
        goto LABEL_442;
      if ( (unsigned __int64)v50 + v44 + 4 > cchMax[1] + HIDWORD(cchMax[0]) )
        goto LABEL_47;
      *v50 = v44;
      memcpy_0(v50 + 1, v18, v44);
      v49 = LODWORD(cchMax[0]) + 1;
    }
    else
    {
      LODWORD(v1443) = 0;
      v24 = RtlUIntAdd(4u, v44, (int *)&v1443);
      LODWORD(v1451) = v24;
      if ( v24 < 0 )
        goto LABEL_444;
      v24 = RtlUIntAdd(HIDWORD(cchMax[0]), v1443, (int *)cchMax + 1);
      LODWORD(v1451) = v24;
      if ( v24 < 0 )
        goto LABEL_444;
      v49 = LODWORD(cchMax[0]) + 1;
    }
    LODWORD(cchMax[0]) = v49;
    if ( cchMax[1] )
    {
      v53 = cchMax[1];
      for ( k = 0; k < v49; ++k )
      {
        v55 = *(_DWORD *)v53 + 4;
        if ( *(_DWORD *)v53 >= 0xFFFFFFFC || v53 + v55 < v53 )
          goto LABEL_442;
        v53 += v55;
      }
      if ( v53 + 4 < v53 )
        goto LABEL_442;
      if ( v53 + 12 > cchMax[1] + HIDWORD(cchMax[0]) )
        goto LABEL_47;
      v56 = v1515;
      *(_DWORD *)v53 = 8;
      *(_QWORD *)(v53 + 4) = v56;
      ++LODWORD(cchMax[0]);
    }
    else
    {
      LODWORD(v1443) = 0;
      v24 = RtlUIntAdd(4u, 8, (int *)&v1443);
      LODWORD(v1451) = v24;
      if ( v24 < 0 )
        goto LABEL_444;
      v24 = RtlUIntAdd(HIDWORD(cchMax[0]), v1443, (int *)cchMax + 1);
      LODWORD(v1451) = v24;
      if ( v24 < 0 )
        goto LABEL_444;
      ++LODWORD(cchMax[0]);
    }
    v1486 = 0LL;
    v57 = StringLengthWorkerW(L"feclient-EfsEnabled", v53, &v1486);
    v58 = 0;
    if ( v57 < 0 )
    {
      v1486 = 0LL;
      goto LABEL_88;
    }
    v59 = v1486 + 1;
    if ( v1486 + 1 < v1486 )
    {
      v1486 = -1LL;
      goto LABEL_442;
    }
    ++v1486;
    v60 = (unsigned int)(2 * v59);
    if ( (_DWORD)v60 )
    {
      if ( !cchMax[1] )
      {
        LODWORD(v1443) = 0;
        v24 = RtlUIntAdd(4u, v60, (int *)&v1443);
        LODWORD(v1451) = v24;
        if ( v24 < 0 )
          goto LABEL_444;
        v24 = RtlUIntAdd(HIDWORD(cchMax[0]), v1443, (int *)cchMax + 1);
        LODWORD(v1451) = v24;
        if ( v24 < 0 )
          goto LABEL_444;
        ++LODWORD(cchMax[0]);
        v24 = 0;
        LODWORD(v1451) = 0;
LABEL_108:
        if ( v24 < 0 )
          goto LABEL_444;
        if ( cchMax[1] )
        {
          v63 = (_DWORD *)cchMax[1];
          for ( m = 0; m < LODWORD(cchMax[0]); ++m )
          {
            v65 = *v63 + 4;
            if ( *v63 >= 0xFFFFFFFC || (_DWORD *)((char *)v63 + v65) < v63 )
              goto LABEL_442;
            v63 = (_DWORD *)((char *)v63 + v65);
          }
          if ( v63 + 1 < v63 )
            goto LABEL_442;
          if ( (unsigned __int64)(v63 + 2) > cchMax[1] + HIDWORD(cchMax[0]) )
            goto LABEL_47;
          *v63 = 4;
          v63[1] = 0;
        }
        else
        {
          LODWORD(v1443) = 0;
          v24 = RtlUIntAdd(4u, 4, (int *)&v1443);
          LODWORD(v1451) = v24;
          if ( v24 < 0 )
            goto LABEL_444;
          v24 = RtlUIntAdd(HIDWORD(cchMax[0]), v1443, (int *)cchMax + 1);
          LODWORD(v1451) = v24;
          if ( v24 < 0 )
            goto LABEL_444;
        }
        v66 = ++LODWORD(cchMax[0]);
        if ( !cchMax[1] )
        {
          LODWORD(v1443) = 0;
          v24 = RtlUIntAdd(4u, 4, (int *)&v1443);
          LODWORD(v1451) = v24;
          if ( v24 < 0 )
            goto LABEL_444;
          v24 = RtlUIntAdd(HIDWORD(cchMax[0]), v1443, (int *)cchMax + 1);
          LODWORD(v1451) = v24;
          if ( v24 < 0 )
            goto LABEL_444;
          ++LODWORD(cchMax[0]);
          goto LABEL_133;
        }
        v67 = (_DWORD *)cchMax[1];
        for ( n = 0; n < v66; ++n )
        {
          v69 = *v67 + 4;
          if ( *v67 >= 0xFFFFFFFC || (_DWORD *)((char *)v67 + v69) < v67 )
            goto LABEL_442;
          v67 = (_DWORD *)((char *)v67 + v69);
        }
        if ( v67 + 1 >= v67 )
        {
          if ( (unsigned __int64)(v67 + 2) > cchMax[1] + HIDWORD(cchMax[0]) )
            goto LABEL_47;
          *v67 = 4;
          v67[1] = 4;
          ++LODWORD(cchMax[0]);
LABEL_133:
          LODWORD(v1443) = 0;
          v1452 = 0LL;
          v1447 = 0LL;
          LODWORD(v1450) = 0;
          v1513 = 0LL;
          LODWORD(Size) = 0;
          v1510 = 0LL;
          v1511 = 0LL;
          Src = (void *)__rdtsc();
          if ( HIDWORD(cchMax[0]) >= 0xFFFFFFF8
            || (v1445 = v26, v70 = (HIDWORD(cchMax[0]) + 15) & 0xFFFFFFF8, v1449 = v18, v70 < HIDWORD(cchMax[0]) + 8) )
          {
            v24 = -805306219;
            goto LABEL_443;
          }
          v71 = (HIDWORD(cchMax[0]) + 15) & 0xFFFFFFF8;
          v1440 = v70;
          v72 = GetProcessHeap();
          v73 = HeapAlloc(v72, 8u, v71);
          v1446 = (size_t)v73;
          if ( !v73 )
          {
            v24 = -805306345;
            LODWORD(v1451) = -805306345;
            goto LABEL_424;
          }
          *v73 = cchMax[0];
          if ( v73 + 1 < v73 || (v73[1] = HIDWORD(cchMax[0]), v73 + 2 < v73 + 1) )
          {
            Src = (void *)v1446;
            v1446 = 0LL;
            v1445 = v26;
            v1449 = v18;
            v74 = GetProcessHeap();
            HeapFree(v74, 0, Src);
            v24 = -805306219;
            v75 = 0LL;
            LODWORD(v1451) = -805306219;
            goto LABEL_256;
          }
          *(_QWORD *)((char *)v73 + (unsigned int)v1440 - 8) = Src;
          memcpy_0(v73 + 2, (const void *)cchMax[1], HIDWORD(cchMax[0]));
          v1453 = 0LL;
          v1457 = (LPVOID)(unsigned int)v1440;
          if ( !(_DWORD)v1440
            || (dwBytes = (unsigned int)v1440 + 8LL,
                v76 = (char *)DirectUI::HAlloc((DirectUI *)dwBytes),
                v1514 = v76,
                v77 = 0,
                !v76) )
          {
            v24 = -805306367;
            LODWORD(v1451) = -805306367;
            goto LABEL_257;
          }
          v78 = (unsigned __int64)v1457;
          v1435 = 0;
          v79 = 0LL;
          if ( v1457 )
          {
            do
              v77 ^= *((_BYTE *)v73 + v79++);
            while ( v79 < (unsigned __int64)v1457 );
            v1435 = v77;
          }
          v80 = v76;
          LODWORD(v1443) = 0;
          v81 = 0;
          LODWORD(v1451) = 0;
          lpMem = (LPVOID)0xC81ECB17B1B54A58LL;
          v82 = -1;
          Src = v80;
          v83 = (unsigned __int8 *)v73;
          v84 = (unsigned __int8)v1457 & 7;
          if ( ((unsigned __int8)v1457 & 7) == 0 )
          {
LABEL_162:
            if ( v78 >> 3 )
            {
              v98 = v80 + 7;
              v99 = v1443;
              v100 = v1451;
              v101 = v78 >> 3;
              v102 = WORD2(lpMem);
              LODWORD(v1459) = 19032;
              LODWORD(v1444) = WORD1(lpMem);
              LODWORD(Src) = HIDWORD(lpMem) ^ 0xB1B54A58;
              v103 = v83 + 2;
              LODWORD(v1440) = HIWORD(lpMem);
              v104 = HIDWORD(lpMem) ^ 0xB1B54A58;
              do
              {
                v105 = v103[1] | ((*v103 | ((*(v103 - 1) | (*(v103 - 2) << 8)) << 8)) << 8);
                v106 = v103[5] | ((v103[4] | ((v103[3] | (v103[2] << 8)) << 8)) << 8);
                i11 = v103 + 8;
                v107 = v106 ^ v82;
                v108 = v99 ^ v105 ^ (v107 - 19032);
                v109 = (__ROR4__(v108 ^ HIDWORD(lpMem), 7) + WORD1(lpMem) * __ROR4__(v108, 15)) ^ v107;
                v110 = (v102 * __ROR4__(v109 - 1313519016, 9) - __ROR4__(v109, 10)) ^ v108 ^ HIDWORD(lpMem);
                v111 = (__ROR4__(v110, 27) + HIWORD(lpMem) * __ROR4__(v102 ^ v110, 28)) ^ v109;
                v112 = (HIDWORD(lpMem) - (v111 ^ 0xB1B54A58)) ^ v110;
                v113 = (WORD1(lpMem) * (v112 - 19032) - (v112 >> 6)) ^ v111;
                v114 = (19032 * (v102 ^ __ROR4__(v113, 15))) ^ v112;
                v115 = (v102 * (HIWORD(lpMem) + __ROR4__(~v114, 3))) ^ v113;
                v116 = (v115 - HIDWORD(lpMem) - 19032) ^ v114;
                v117 = (v1444 * (v1440 ^ v116)) ^ __ROR4__(v116, 10) ^ v115;
                v118 = __ROR4__(v117, 3) ^ (v102 * __ROR4__(v117 ^ 0x4A58, 26)) ^ v116;
                v119 = (19032 * (__ROR4__(v118, 15) - HIWORD(lpMem))) ^ v117;
                v120 = (v119 >> 15) ^ (19032 * ((8 * (v119 - v102)) | ((v119 - v102) >> 29))) ^ (v119 >> 1) ^ (19032 * (HIWORD(lpMem) ^ v119)) ^ v118;
                v121 = (WORD1(lpMem) * (v120 - v102) - (v120 >> 13)) ^ v119;
                v122 = __ROR4__(v121, 11) ^ (v102 * __ROR4__(-1313519016 - v121, 9)) ^ v120;
                v123 = (v122 - HIWORD(lpMem) + 1313519016) ^ v121;
                v124 = (19032 * (v1444 ^ v123) - __ROR4__(v123, 7)) ^ v122;
                v125 = (WORD1(lpMem) * __ROR4__(HIWORD(lpMem) ^ v124, 28) - __ROR4__(v124, 16)) ^ v123;
                v126 = (__ROR4__(v125, 4) + v102 * __ROR4__(-1313519016 - v125, 10)) ^ v124;
                v127 = __ROR4__(v126, 9) ^ (HIWORD(lpMem) * __ROR4__(v126 + 1313519016, 4)) ^ v125;
                v128 = (19032 * __ROR4__(v127 ^ HIDWORD(lpMem), 24) - __ROR4__(v127, 30)) ^ v126;
                v129 = (WORD1(lpMem) * __ROR4__(HIDWORD(lpMem) - v128, 11) - __ROR4__(v128, 12)) ^ v127;
                v130 = (v129 >> 8) ^ (v102 * (v129 ^ WORD1(lpMem))) ^ v128;
                v131 = v130 ^ v104 ^ v129;
                v99 = v81 ^ v130;
                v132 = v100 ^ v131;
                *(v98 - 4) = v99;
                *v98 = v132;
                LODWORD(Src) = v132;
                v98 += 8;
                v100 = v106;
                *(v98 - 13) = BYTE1(v99);
                *(v98 - 9) = BYTE1(v132);
                v103 = (unsigned __int8 *)i11;
                *(v98 - 14) = (unsigned __int16)(v99 >> 8) >> 8;
                v133 = (((v132 >> 8) | (v132 << 24)) >> 8) | (((v132 >> 8) | (v132 << 24)) << 24);
                *(v98 - 10) = (unsigned __int16)(v132 >> 8) >> 8;
                v81 = v105;
                *(v98 - 15) = __ROR4__((((v99 >> 8) | (v99 << 24)) >> 8) | (((v99 >> 8) | (v99 << 24)) << 24), 8);
                v82 = (int)Src;
                *(v98 - 11) = __ROR4__(v133, 8);
                --v101;
              }
              while ( v101 );
              v77 = v1435;
              v20 = v1484;
              v23 = -2147024882;
              v26 = v1445;
              v18 = v1449;
              v73 = (_DWORD *)v1446;
              v78 = (unsigned __int64)v1457;
            }
            *(_QWORD *)((char *)v1514 + v78) = v77;
            v134 = GetProcessHeap();
            v135 = HeapAlloc(v134, 8u, 0x30uLL);
            i11 = v135;
            if ( v135 )
            {
              *v135 = dwBytes;
              v136 = GetProcessHeap();
              v137 = HeapAlloc(v136, 8u, (unsigned int)dwBytes);
              if ( v137 )
              {
                *((_QWORD *)i11 + 1) = v137;
                memcpy_0(v137, v1514, (unsigned int)dwBytes);
                v1446 = (size_t)v73;
                lpMem = v73;
                v138 = i11;
                *((_DWORD *)i11 + 4) = 160;
                v139 = GetProcessHeap();
                v140 = HeapAlloc(v139, 8u, 0xA0uLL);
                if ( v140 )
                {
                  v138[3] = v140;
                  v1446 = (size_t)lpMem;
                  *v140 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                  v140[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                  v140[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                  v140[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                  v140[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                  v140[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                  v140[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                  v140[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                  v140[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                  v140[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                  *((_DWORD *)v138 + 8) = 8;
                  v141 = GetProcessHeap();
                  v142 = HeapAlloc(v141, 8u, 8uLL);
                  if ( v142 )
                  {
                    v138[5] = v142;
                    v149 = i11;
                    v144 = 0;
                    **((_QWORD **)i11 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                    v150 = (SIZE_T)v149;
                    v1453 = 0LL;
                    goto LABEL_181;
                  }
                  i11 = v138;
                  v1446 = (size_t)lpMem;
                }
              }
              v143 = i11;
              v144 = -1073741801;
              lpMem = (LPVOID)*((_QWORD *)i11 + 1);
              if ( lpMem )
              {
                v145 = GetProcessHeap();
                HeapFree(v145, 0, lpMem);
                v143 = i11;
                *((_QWORD *)i11 + 1) = 0LL;
              }
              lpMem = (LPVOID)*((_QWORD *)v143 + 3);
              if ( lpMem )
              {
                v146 = GetProcessHeap();
                HeapFree(v146, 0, lpMem);
                v143 = i11;
                *((_QWORD *)i11 + 3) = 0LL;
              }
              lpMem = (LPVOID)*((_QWORD *)v143 + 5);
              if ( lpMem )
              {
                v147 = GetProcessHeap();
                HeapFree(v147, 0, lpMem);
                *((_QWORD *)i11 + 5) = 0LL;
              }
              v148 = GetProcessHeap();
              HeapFree(v148, 0, i11);
            }
            else
            {
              v144 = -1073741801;
            }
            v150 = v1452;
LABEL_181:
            v1452 = v150;
            v151 = GetProcessHeap();
            HeapFree(v151, 0, v1514);
            v152 = v1453;
            if ( v1453 )
            {
              i11 = (LPVOID)*((_QWORD *)v1453 + 1);
              if ( i11 )
              {
                v153 = GetProcessHeap();
                HeapFree(v153, 0, i11);
                v152 = v1453;
                *((_QWORD *)v1453 + 1) = 0LL;
              }
              i11 = (LPVOID)*((_QWORD *)v152 + 3);
              if ( i11 )
              {
                v154 = GetProcessHeap();
                HeapFree(v154, 0, i11);
                v152 = v1453;
                *((_QWORD *)v1453 + 3) = 0LL;
              }
              i11 = (LPVOID)*((_QWORD *)v152 + 5);
              if ( i11 )
              {
                v155 = GetProcessHeap();
                HeapFree(v155, 0, i11);
                *((_QWORD *)v1453 + 5) = 0LL;
              }
              v156 = GetProcessHeap();
              HeapFree(v156, 0, v1453);
              v157 = (int *)v1452;
              v75 = v1446;
            }
            else
            {
              v75 = v1446;
              v157 = (int *)v1452;
            }
            v24 = v144 | 0x10000000;
            LODWORD(v1451) = v24;
            if ( v24 < 0 )
              goto LABEL_256;
            v158 = *v157;
            v1465 = 0;
            LODWORD(Src) = 4;
            v160 = RtlUIntAdd(4u, v158, (int *)&Src);
            if ( v160 >= 0 )
            {
              v160 = RtlUIntAdd((unsigned int)Src, v159, (int *)&Src);
              if ( v160 >= 0 )
              {
                v160 = RtlUIntAdd((unsigned int)Src, *(_DWORD *)(v161 + 16), (int *)&Src);
                if ( v160 >= 0 )
                {
                  v160 = RtlUIntAdd((unsigned int)Src, v162, (int *)&Src);
                  if ( v160 >= 0 )
                  {
                    v160 = RtlUIntAdd((unsigned int)Src, *(_DWORD *)(v163 + 32), (int *)&Src);
                    if ( v160 >= 0 )
                    {
                      v1465 = (int)Src;
                      v164 = (unsigned int)Src;
                      v165 = GetProcessHeap();
                      v166 = HeapAlloc(v165, 8u, v164);
                      i11 = v166;
                      if ( !v166 )
                      {
                        v24 = -805306345;
                        goto LABEL_254;
                      }
                      lpMem = v166;
                      *v166 = *(_DWORD *)v1452;
                      v167 = RtlULongLongAdd((unsigned __int64)v166, 4LL, (__int64 *)&lpMem);
                      v1514 = v168;
                      v160 = v167;
                      if ( v167 < 0 )
                        goto LABEL_208;
                      memcpy_0(lpMem, v169[1], *(unsigned int *)v169);
                      v160 = RtlULongLongAdd((unsigned __int64)lpMem, *(unsigned int *)v1452, (__int64 *)&lpMem);
                      v168 = i11;
                      v1514 = i11;
                      if ( v160 < 0 )
                        goto LABEL_208;
                      v171 = lpMem;
                      *(_DWORD *)lpMem = *(_DWORD *)(v170 + 16);
                      v160 = RtlULongLongAdd((unsigned __int64)v171, 4LL, (__int64 *)&lpMem);
                      v168 = v173;
                      v1514 = v173;
                      if ( v160 < 0 )
                        goto LABEL_208;
                      memcpy_0(lpMem, *(const void **)(v172 + 24), *(unsigned int *)(v172 + 16));
                      v160 = RtlULongLongAdd((unsigned __int64)lpMem, *(unsigned int *)(v1452 + 16), (__int64 *)&lpMem);
                      v168 = i11;
                      v1514 = i11;
                      if ( v160 < 0 )
                        goto LABEL_208;
                      v175 = lpMem;
                      *(_DWORD *)lpMem = *(_DWORD *)(v174 + 32);
                      v160 = RtlULongLongAdd((unsigned __int64)v175, 4LL, (__int64 *)&lpMem);
                      v168 = v177;
                      v1514 = v177;
                      if ( v160 < 0
                        || (memcpy_0(lpMem, *(const void **)(v176 + 40), *(unsigned int *)(v176 + 32)),
                            v160 = RtlULongLongAdd(
                                     (unsigned __int64)lpMem,
                                     *(unsigned int *)(v1452 + 32),
                                     (__int64 *)&lpMem),
                            v1514 = i11,
                            v168 = i11,
                            v160 < 0) )
                      {
LABEL_208:
                        if ( v168 )
                        {
                          v178 = GetProcessHeap();
                          HeapFree(v178, 0, v1514);
                        }
                      }
                      else
                      {
                        v1447 = i11;
                        LODWORD(v1450) = v1465;
                      }
                    }
                  }
                }
              }
            }
            v24 = v160 | 0x10000000;
            LODWORD(v1451) = v24;
            if ( v24 < 0 )
              goto LABEL_255;
            LODWORD(Src) = 0;
            v1466 = 64;
            v24 = RtlUIntAdd(0x40u, 8, &v1466);
            LODWORD(v1451) = v24;
            if ( v24 < 0 )
              goto LABEL_255;
            if ( !cchMax[1] )
            {
              v24 = -1073741811;
LABEL_254:
              LODWORD(v1451) = v24;
              goto LABEL_255;
            }
            v75 = v1446;
            if ( LODWORD(cchMax[0]) <= 1 )
              goto LABEL_212;
            v179 = cchMax[1];
            v180 = v1452;
            v181 = 0;
            v182 = v1447;
            while ( 1 )
            {
              LODWORD(v1440) = v181;
              if ( v181 )
                break;
              v183 = v179 + 4;
              if ( v179 + 4 < v179 )
              {
                v24 = -1073741675;
LABEL_287:
                v1452 = v180;
                v1446 = v75;
LABEL_288:
                LODWORD(v1451) = v24;
                v1447 = v182;
LABEL_256:
                if ( v75 )
                {
LABEL_257:
                  v202 = GetProcessHeap();
                  HeapFree(v202, 0, (LPVOID)v1446);
                }
                v203 = v1452;
                if ( v1452 )
                {
                  mm = *(_QWORD *)(v1452 + 8);
                  if ( mm )
                  {
                    v204 = GetProcessHeap();
                    HeapFree(v204, 0, (LPVOID)mm);
                    v203 = v1452;
                    *(_QWORD *)(v1452 + 8) = 0LL;
                  }
                  mm = *(_QWORD *)(v203 + 24);
                  if ( mm )
                  {
                    v205 = GetProcessHeap();
                    HeapFree(v205, 0, (LPVOID)mm);
                    v203 = v1452;
                    *(_QWORD *)(v1452 + 24) = 0LL;
                  }
                  mm = *(_QWORD *)(v203 + 40);
                  if ( mm )
                  {
                    v206 = GetProcessHeap();
                    HeapFree(v206, 0, (LPVOID)mm);
                    *(_QWORD *)(v1452 + 40) = 0LL;
                  }
                  v207 = GetProcessHeap();
                  HeapFree(v207, 0, (LPVOID)v1452);
                }
                if ( v1447 )
                {
                  v208 = GetProcessHeap();
                  HeapFree(v208, 0, v1447);
                }
                if ( v1513 )
                {
                  v209 = GetProcessHeap();
                  HeapFree(v209, 0, (LPVOID)v1513);
                }
                v210 = v1510;
                if ( v1510 )
                {
                  mm = *(_QWORD *)(v1510 + 8);
                  if ( mm )
                  {
                    v211 = GetProcessHeap();
                    HeapFree(v211, 0, (LPVOID)mm);
                    v210 = v1510;
                    *(_QWORD *)(v1510 + 8) = 0LL;
                  }
                  mm = *(_QWORD *)(v210 + 24);
                  if ( mm )
                  {
                    v212 = GetProcessHeap();
                    HeapFree(v212, 0, (LPVOID)mm);
                    v210 = v1510;
                    *(_QWORD *)(v1510 + 24) = 0LL;
                  }
                  mm = *(_QWORD *)(v210 + 40);
                  if ( mm )
                  {
                    v213 = GetProcessHeap();
                    HeapFree(v213, 0, (LPVOID)mm);
                    *(_QWORD *)(v1510 + 40) = 0LL;
                  }
                  v214 = GetProcessHeap();
                  HeapFree(v214, 0, (LPVOID)v1510);
                }
                if ( v1511 )
                {
                  v215 = GetProcessHeap();
                  HeapFree(v215, 0, (LPVOID)v1511);
                }
LABEL_424:
                if ( v24 < 0 )
                  goto LABEL_444;
                if ( !(_DWORD)v1495 )
                  goto LABEL_507;
                if ( !*((_QWORD *)&v1495 + 1) )
                {
LABEL_427:
                  v24 = -1073741811;
                  goto LABEL_443;
                }
                if ( (unsigned __int64)(*((_QWORD *)&v1495 + 1) + 4LL) >= *((_QWORD *)&v1495 + 1) )
                {
                  v345 = 0;
                  v346 = 0LL;
                  if ( **((_DWORD **)&v1495 + 1) )
                    v346 = (int *)(*((_QWORD *)&v1495 + 1) + 4LL);
                  if ( **((_DWORD **)&v1495 + 1) != 4 )
                    goto LABEL_47;
                  v24 = *v346;
                  LODWORD(v1451) = v24;
                  if ( v24 == -805306333 )
                  {
                    v347 = -2147024774;
                    v1464 = -2147024774;
                    goto LABEL_436;
                  }
                  v347 = v24;
                  v1464 = v24;
                  if ( v24 != -2147024774 )
                  {
                    v1464 = v24;
                    if ( v24 < 0 )
                      goto LABEL_444;
                  }
LABEL_436:
                  if ( (_DWORD)v1495 != 6 )
                    goto LABEL_507;
                  v348 = 0;
                  v349 = (void **)*((_QWORD *)&v1495 + 1);
                  while ( 1 )
                  {
                    v350 = *(unsigned int *)v349;
                    v351 = (void **)((char *)v349 + 4);
                    if ( v345 )
                      break;
                    if ( v351 < v349 )
                      goto LABEL_442;
                    v349 = (void **)((char *)v351 + v350);
                    v1464 = v347;
                    if ( (void **)((char *)v351 + v350) < v351 )
                      goto LABEL_442;
                    v345 = 1;
                  }
                  if ( v351 >= v349 )
                  {
                    v378 = 0LL;
                    if ( (_DWORD)v350 )
                      v378 = v351;
                    if ( (_DWORD)v350 != 8 )
                      goto LABEL_47;
                    v379 = *v378;
                    v380 = (_DWORD *)*((_QWORD *)&v1495 + 1);
                    for ( ii = 0; ; ++ii )
                    {
                      v382 = v380 + 1;
                      if ( ii >= 2 )
                        break;
                      if ( v382 < v380 )
                        goto LABEL_442;
                      v380 = (_DWORD *)((char *)v382 + (unsigned int)*v380);
                      v1464 = v347;
                      if ( v380 < v382 )
                        goto LABEL_442;
                    }
                    if ( v382 >= v380 )
                    {
                      v383 = 0LL;
                      if ( *v380 )
                        v383 = v380 + 1;
                      if ( *v380 != 4 )
                        goto LABEL_47;
                      v384 = *v383;
                      v385 = (unsigned int *)*((_QWORD *)&v1495 + 1);
                      for ( jj = 0; ; ++jj )
                      {
                        v387 = *v385;
                        v388 = v385 + 1;
                        if ( jj >= 3 )
                          break;
                        if ( v388 < v385 )
                          goto LABEL_442;
                        v385 = (unsigned int *)((char *)v388 + v387);
                        v1464 = v347;
                        if ( (unsigned int *)((char *)v388 + v387) < v388 )
                        {
LABEL_492:
                          v24 = -1073741675;
                          LODWORD(v1451) = -1073741675;
                          goto LABEL_444;
                        }
                      }
                      if ( v388 >= v385 )
                      {
                        v389 = 0LL;
                        if ( (_DWORD)v387 )
                          v389 = v385 + 1;
                        v390 = (_DWORD *)*((_QWORD *)&v1495 + 1);
                        while ( 1 )
                        {
                          LODWORD(Src) = *v390;
                          v391 = v390 + 1;
                          if ( v348 >= 4 )
                            break;
                          if ( v391 < v390 )
                            goto LABEL_442;
                          v390 = (_DWORD *)((char *)v391 + (unsigned int)*v390);
                          v1464 = v347;
                          if ( v390 < v391 )
                            goto LABEL_492;
                          ++v348;
                        }
                        if ( v391 >= v390 )
                        {
                          v392 = 0LL;
                          if ( (_DWORD)Src )
                            v392 = v391;
                          if ( (_DWORD)Src != 4 )
                            goto LABEL_47;
                          LODWORD(Src) = *v392;
                          v393 = (_DWORD *)*((_QWORD *)&v1495 + 1);
                          for ( kk = 0; ; ++kk )
                          {
                            v395 = v393 + 1;
                            if ( kk >= 5 )
                              break;
                            if ( v395 < v393 )
                              goto LABEL_442;
                            v393 = (_DWORD *)((char *)v395 + (unsigned int)*v393);
                            v1464 = v347;
                            if ( v393 < v395 )
                              goto LABEL_492;
                            v347 = v1464;
                          }
                          v396 = 0LL;
                          if ( v395 >= v393 )
                          {
                            v24 = 0;
                            if ( *v393 )
                              v396 = v393 + 1;
                            if ( *v393 == 4 )
                            {
                              if ( v1515 != v379 )
                              {
LABEL_507:
                                v24 = -1073425151;
                                goto LABEL_443;
                              }
                              v1482 = *v396;
                              v1481 = v384;
                              if ( (unsigned int)Src > 4 || (unsigned int)v387 > 4 )
                              {
                                v24 = -2147024774;
                                goto LABEL_443;
                              }
                              memcpy_0(hMem, v389, v387);
LABEL_518:
                              if ( v1464 )
                                v24 = v1464;
LABEL_443:
                              LODWORD(v1451) = v24;
LABEL_444:
                              cchMax[0] = 0LL;
                              v352 = cchMax[1];
                              mm = cchMax[1];
                              if ( cchMax[1] )
                              {
                                v353 = GetProcessHeap();
                                HeapFree(v353, 0, (LPVOID)mm);
                                v352 = 0;
                                cchMax[1] = 0LL;
                              }
                              DWORD1(v1495) = v352;
                              LODWORD(v1495) = v352;
                              v22 = (_QWORD *)*((_QWORD *)&v1495 + 1);
                              mm = *((_QWORD *)&v1495 + 1);
                              if ( *((_QWORD *)&v1495 + 1) )
                              {
                                v354 = GetProcessHeap();
                                HeapFree(v354, 0, (LPVOID)mm);
                                v22 = 0LL;
                                *((_QWORD *)&v1495 + 1) = 0LL;
                              }
                              if ( v26 )
                              {
                                v355 = GetProcessHeap();
                                HeapFree(v355, 0, v26);
                                v22 = 0LL;
                              }
                              if ( v18 )
                              {
                                v356 = GetProcessHeap();
                                HeapFree(v356, 0, v18);
                                v22 = 0LL;
                              }
                              if ( v24 < 0 )
                              {
                                v19 = (int)v1461;
                                LODWORD(v18) = (_DWORD)v1461;
                                v22 = hMem;
                                goto LABEL_867;
                              }
                              if ( v1482 == (_DWORD)v22 )
                                goto LABEL_538;
                              *(_OWORD *)v1496 = 0LL;
                              v357 = v22;
                              *(_OWORD *)v1497 = 0LL;
                              v358 = GetProcessHeap();
                              v359 = HeapAlloc(v358, 8u, 0xA0uLL);
                              if ( !v359 )
                              {
                                v359 = 0LL;
                                goto LABEL_529;
                              }
                              LODWORD(Src) = 160;
                              *v359 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
                              v359[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
                              v359[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
                              v359[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
                              v359[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
                              v359[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
                              v359[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
                              v359[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
                              v359[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
                              v359[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
                              v360 = GetProcessHeap();
                              v357 = HeapAlloc(v360, 8u, 8uLL);
                              if ( !v357 )
                              {
                                v357 = 0LL;
                                goto LABEL_529;
                              }
                              *v357 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                              LODWORD(v1440) = 8;
                              lpMem = (LPVOID)__rdtsc();
                              LODWORD(v1444) = 0;
                              LODWORD(v1443) = 0;
                              if ( (int)RtlUIntAdd(4u, 4, (int *)&v1443) < 0 )
                                goto LABEL_529;
                              if ( (int)RtlUIntAdd(0, v1443, (int *)&v1444) < 0 )
                                goto LABEL_529;
                              LODWORD(v1443) = v362;
                              if ( (int)RtlUIntAdd(v361 - 4, 160, (int *)&v1443) < 0 )
                                goto LABEL_529;
                              v363 = RtlUIntAdd(v1444, v1443, (int *)&v1444);
                              if ( (v366 | v363) < 0 )
                                goto LABEL_529;
                              LODWORD(v1443) = v365;
                              if ( (int)RtlUIntAdd(v364 - 4, v364, (int *)&v1443) < 0 )
                                goto LABEL_529;
                              v367 = RtlUIntAdd(v1444, v1443, (int *)&v1444);
                              if ( (v370 | v367) < 0 )
                                goto LABEL_529;
                              LODWORD(v1443) = v369;
                              if ( (int)RtlUIntAdd(v368 - 4, v368, (int *)&v1443) < 0 )
                                goto LABEL_529;
                              v371 = RtlUIntAdd(v1444, v1443, (int *)&v1444);
                              if ( (v372 | v371) < 0 )
                                goto LABEL_529;
                              HIDWORD(v1496[0]) = v1444;
                              v373 = v1444;
                              v374 = GetProcessHeap();
                              v375 = HeapAlloc(v374, 8u, v373);
                              if ( !v375 )
                                goto LABEL_529;
                              v1496[1] = (size_t)v375;
                              v376 = (unsigned __int64)v375;
                              v1514 = v375;
                              v377 = v1440;
                              i11 = v357;
                              mm = (size_t)v359;
                              LODWORD(v1496[0]) = 0;
                              dwBytes = 0LL;
                              LODWORD(v1456) = 0;
                              v397 = RtlULongLongAdd(v376, 4LL, (__int64 *)&v1456);
                              if ( v397 < 0 )
                                goto LABEL_529;
                              if ( (unsigned __int64)(v398 + 2) > v1496[1] + HIDWORD(v1496[0]) )
                                goto LABEL_529;
                              v400 = v1456;
                              *v398 = 4;
                              *v400 = 4;
                              v401 = ++LODWORD(v1496[0]);
                              v402 = 0;
                              dwBytes = 0LL;
                              LODWORD(v1456) = 0;
                              if ( !v399 )
                                goto LABEL_529;
                              LODWORD(Src) = 0;
                              if ( v1496[1] )
                              {
                                v409 = (int *)v1496[1];
                                v1514 = (void *)v1496[1];
                                while ( v402 < v401 )
                                {
                                  v410 = *v409;
                                  LODWORD(v1440) = 0;
                                  if ( (int)RtlUIntAdd(4u, v410, (int *)&v1440) < 0
                                    || (int)RtlULongLongAdd(v411, (unsigned int)v1440, (__int64 *)&v1514) < 0 )
                                  {
                                    goto LABEL_529;
                                  }
                                  v409 = (int *)v1514;
                                  v402 = (_DWORD)Src + 1;
                                  LODWORD(Src) = (_DWORD)Src + 1;
                                }
                                if ( (int)RtlULongLongAdd((unsigned __int64)v409, 4LL, (__int64 *)&v1456) >= 0
                                  && (unsigned __int64)v413 + v412 + 4 <= v1496[1] + HIDWORD(v1496[0]) )
                                {
                                  *v413 = v412;
                                  memcpy_0(v1456, v359, v412);
                                  goto LABEL_547;
                                }
                                goto LABEL_529;
                              }
                              if ( (int)RtlUIntAdd(4u, v399, (int *)&Src) < 0
                                || (int)RtlUIntAdd(HIDWORD(v1496[0]), (int)Src, (int *)v1496 + 1) < 0 )
                              {
                                goto LABEL_529;
                              }
LABEL_547:
                              v414 = ++LODWORD(v1496[0]);
                              dwBytes = 0LL;
                              LODWORD(v1456) = 0;
                              if ( !v377 )
                                goto LABEL_529;
                              if ( v1496[1] )
                              {
                                v416 = (int *)v1496[1];
                                v417 = 0;
                                v1514 = (void *)v1496[1];
                                while ( v417 < v414 )
                                {
                                  v418 = *v416;
                                  LODWORD(Src) = 0;
                                  if ( (int)RtlUIntAdd(4u, v418, (int *)&Src) < 0
                                    || (int)RtlULongLongAdd(v419, (unsigned int)Src, (__int64 *)&v1514) < 0 )
                                  {
                                    goto LABEL_529;
                                  }
                                  v416 = (int *)v1514;
                                  v417 = v420 + 1;
                                }
                                if ( (int)RtlULongLongAdd((unsigned __int64)v416, 4LL, (__int64 *)&v1456) >= 0
                                  && (unsigned __int64)v421 + v377 + 4 <= v1496[1] + HIDWORD(v1496[0]) )
                                {
                                  *v421 = v377;
                                  memcpy_0(v1456, v357, v377);
                                  v415 = 0LL;
                                  goto LABEL_560;
                                }
                                goto LABEL_529;
                              }
                              LODWORD(Src) = 0;
                              if ( (int)RtlUIntAdd(4u, v377, (int *)&Src) < 0
                                || (int)RtlUIntAdd(HIDWORD(v1496[0]), (int)Src, (int *)v1496 + 1) < 0 )
                              {
                                goto LABEL_529;
                              }
LABEL_560:
                              v422 = ++LODWORD(v1496[0]);
                              dwBytes = 0LL;
                              LODWORD(v1456) = 0;
                              if ( v1496[1] != v415 )
                              {
                                v424 = (int *)v1496[1];
                                v1514 = (void *)v1496[1];
                                while ( (unsigned int)v415 < v422 )
                                {
                                  v425 = *v424;
                                  LODWORD(Src) = 0;
                                  if ( (int)RtlUIntAdd(4u, v425, (int *)&Src) < 0
                                    || (int)RtlULongLongAdd(v426, (unsigned int)Src, (__int64 *)&v1514) < 0 )
                                  {
                                    goto LABEL_529;
                                  }
                                  v424 = (int *)v1514;
                                  LODWORD(v415) = v427 + 1;
                                }
                                v428 = RtlULongLongAdd((unsigned __int64)v424, 4LL, (__int64 *)&v1456);
                                v423 = 0;
                                if ( v428 >= 0 && (unsigned __int64)(v429 + 3) <= v1496[1] + HIDWORD(v1496[0]) )
                                {
                                  v430 = v1456;
                                  v431 = lpMem;
                                  *v429 = 8;
                                  *v430 = v431;
                                  goto LABEL_572;
                                }
                                goto LABEL_529;
                              }
                              LODWORD(Src) = v415;
                              if ( (int)RtlUIntAdd(4u, 8, (int *)&Src) < 0
                                || (int)RtlUIntAdd(HIDWORD(v1496[0]), (int)Src, (int *)v1496 + 1) < 0 )
                              {
                                goto LABEL_529;
                              }
LABEL_572:
                              ++LODWORD(v1496[0]);
                              LODWORD(Src) = v423;
                              if ( (int)RtlUIntAdd(4u, 4, (int *)&Src) < 0 )
                                goto LABEL_529;
                              LODWORD(v1440) = v433;
                              if ( (int)RtlUIntAdd(v432, v432 + 4, (int *)&v1440) < 0
                                || (int)RtlUIntAdd(v434, v1440, (int *)&Src) < 0 )
                              {
                                goto LABEL_529;
                              }
                              lpMem = v435;
                              LODWORD(v1440) = (_DWORD)v435;
                              v1514 = v435;
                              dwBytes = (SIZE_T)v435;
                              LODWORD(v1444) = (_DWORD)v435;
                              v1457 = v435;
                              LODWORD(v1443) = (_DWORD)v435;
                              v1453 = (DirectUI *)v435;
                              v1446 = (size_t)v435;
                              v1449 = (DirectUI *)__rdtsc();
                              v1467 = 8;
                              v436 = RtlUIntAdd(8u, SHIDWORD(v1496[0]), (int *)&v1467);
                              if ( v436 >= 0 )
                              {
                                v439 = (v1467 + 7) & 0xFFFFFFF8;
                                if ( v439 < v1467 )
                                  goto LABEL_529;
                                v1467 = (v1467 + 7) & 0xFFFFFFF8;
                                v440 = v439;
                                v441 = GetProcessHeap();
                                v442 = HeapAlloc(v441, 8u, v440);
                                v438 = 0LL;
                                mm = (size_t)v442;
                                if ( v442 )
                                {
                                  *v442 = v1496[0];
                                  i11 = v442;
                                  v443 = RtlULongLongAdd((unsigned __int64)v442, 4LL, (__int64 *)&i11);
                                  v1445 = v445;
                                  v436 = v443;
                                  if ( v443 >= 0 )
                                  {
                                    v446 = i11;
                                    *(_DWORD *)i11 = HIDWORD(v1496[0]);
                                    v447 = RtlULongLongAdd((unsigned __int64)v446, v444, (__int64 *)&i11);
                                    v1445 = v448;
                                    v436 = v447;
                                    if ( v447 >= 0 )
                                    {
                                      *(_QWORD *)&v448[v1467 - 8] = v1449;
                                      memcpy_0(i11, (const void *)v1496[1], HIDWORD(v1496[0]));
                                      v438 = 0LL;
                                      v437 = v1467;
                                      lpMem = (LPVOID)mm;
                                      goto LABEL_584;
                                    }
                                  }
                                  v449 = GetProcessHeap();
                                  HeapFree(v449, 0, v1445);
                                  v438 = 0LL;
                                }
                                else
                                {
                                  v436 = -1073741801;
                                }
                                v437 = v1440;
LABEL_584:
                                i11 = v357;
                                mm = (size_t)v359;
                              }
                              v450 = v436 | 0x10000000;
                              if ( v450 < 0 )
                                goto LABEL_658;
                              v451 = (unsigned __int8 *)lpMem;
                              v1449 = v438;
                              if ( !lpMem )
                                goto LABEL_529;
                              v1445 = (LPVOID)v437;
                              if ( !v437
                                || (v1511 = v437 + 8LL, (v1510 = (size_t)DirectUI::HAlloc((DirectUI *)v1511)) == 0) )
                              {
                                v450 = -805306367;
                                goto LABEL_661;
                              }
                              v452 = (unsigned __int64)v1445;
                              v453 = 0;
                              v1436 = 0;
                              v454 = 0LL;
                              if ( v1445 )
                              {
                                do
                                  v453 ^= v451[v454++];
                                while ( v454 < (unsigned __int64)v1445 );
                                v1436 = v453;
                              }
                              v455 = v1510;
                              LODWORD(v1440) = 0;
                              v456 = 0;
                              LODWORD(v1450) = 0;
                              v1513 = 0xC81ECB17B1B54A58uLL;
                              v457 = -1;
                              v1447 = (LPVOID)v1510;
                              v458 = v451;
                              v459 = (unsigned __int8)v1445 & 7;
                              if ( ((unsigned __int8)v1445 & 7) != 0 )
                              {
                                LODWORD(v1450) = 0;
                                v460 = 0;
                                v461 = 56;
                                v462 = 0;
                                do
                                {
                                  v463 = *v458;
                                  if ( v462 >= 4 )
                                  {
                                    v464 = v1450;
                                    v460 |= v463 << v461;
                                  }
                                  else
                                  {
                                    v464 = (v463 << (v461 - 32)) | v1450;
                                    LODWORD(v1450) = v464;
                                  }
                                  ++v458;
                                  ++v462;
                                  v461 -= 8;
                                }
                                while ( (int)v462 < v459 );
                                v465 = v1447;
                                LODWORD(v1440) = v460;
                                v456 = v464 ^ 0xB17A307A;
                                v466 = v460;
                                v467 = v460 ^ 0x42F6B18D;
                                v468 = v464 ^ 0xB17A307A;
                                v469 = 0;
                                LODWORD(Size) = 0;
                                v453 = v1436;
                                v470 = v467;
                                do
                                {
                                  LODWORD(v1450) = v464;
                                  if ( v469 >= 4 )
                                  {
                                    v470 = (v470 << 8) | HIBYTE(v470);
                                    v471 = v470;
                                  }
                                  else
                                  {
                                    v468 = (v468 << 8) | HIBYTE(v468);
                                    v471 = v468;
                                  }
                                  v1447 = v465 + 1;
                                  *v465 = v471;
                                  v465 = v1447;
                                  v469 = Size + 1;
                                  v464 = v1450;
                                  LODWORD(Size) = v469;
                                }
                                while ( v469 < v459 );
                                v452 = (unsigned __int64)v1445;
                                v455 = (size_t)v1447;
                                v24 = v1451;
                                LODWORD(v1440) = v466;
                                v23 = -2147024882;
                                lpMem = v451;
                                mm = (size_t)v359;
                                i11 = v357;
                                if ( (unsigned int)v459 > 4 )
                                {
                                  v457 = v467 >> (8 * (8 - v459)) << (8 * (8 - v459));
                                  goto LABEL_607;
                                }
                                v457 = 0;
                                if ( (unsigned int)v459 < 4 )
                                {
                                  v456 = v456 >> (8 * (4 - v459)) << (8 * (4 - v459));
LABEL_607:
                                  v455 = (size_t)v1447;
                                }
                              }
                              v472 = v452 >> 3;
                              if ( v452 >> 3 )
                              {
                                v473 = (_BYTE *)(v455 + 7);
                                v474 = v1450;
                                v475 = v458 + 2;
                                v476 = v1440;
                                v477 = WORD2(v1513);
                                LODWORD(Size) = WORD1(v1513);
                                LODWORD(v1459) = HIDWORD(v1513) ^ 0xB1B54A58;
                                v478 = v472;
                                v479 = HIDWORD(v1513) ^ 0xB1B54A58;
                                do
                                {
                                  v480 = v475[1] | ((*v475 | ((*(v475 - 1) | (*(v475 - 2) << 8)) << 8)) << 8);
                                  v481 = v475[5] | ((v475[4] | ((v475[3] | (v475[2] << 8)) << 8)) << 8);
                                  v1447 = v475 + 8;
                                  v482 = v481 ^ v457;
                                  v483 = v480 ^ HIDWORD(v1513) ^ (v482 - 19032) ^ v456;
                                  v484 = (__ROR4__(v483, 7) + WORD1(v1513) * __ROR4__(v483 ^ HIDWORD(v1513), 15)) ^ v482;
                                  v485 = (v477 * __ROR4__(v484 - 1313519016, 9) - __ROR4__(v484, 10)) ^ v483;
                                  v486 = (__ROR4__(v485, 27) + HIWORD(v1513) * __ROR4__(v485 ^ v477, 28)) ^ v484;
                                  v487 = (HIDWORD(v1513) - (v486 ^ 0xB1B54A58)) ^ v485;
                                  v488 = (WORD1(v1513) * (v487 - 19032) - (v487 >> 6)) ^ v486;
                                  v489 = (19032 * (v477 ^ __ROR4__(v488, 15))) ^ v487;
                                  v490 = (v477 * (HIWORD(v1513) + __ROR4__(~v489, 3))) ^ v488;
                                  v491 = (v490 - 19032 - HIDWORD(v1513)) ^ v489;
                                  v492 = (Size * (v491 ^ HIWORD(v1513))) ^ __ROR4__(v491, 10) ^ v490;
                                  v493 = __ROR4__(v492, 3) ^ (v477 * __ROR4__(v492 ^ 0x4A58, 26)) ^ v491;
                                  v494 = (19032 * (__ROR4__(v493, 15) - HIWORD(v1513))) ^ v492;
                                  v495 = (v494 >> 15) ^ (19032 * ((8 * (v494 - v477)) | ((v494 - v477) >> 29))) ^ (v494 >> 1) ^ (19032 * (v494 ^ HIWORD(v1513))) ^ v493;
                                  v496 = (WORD1(v1513) * (v495 - v477) - (v495 >> 13)) ^ v494;
                                  v497 = __ROR4__(v496, 11) ^ (v477 * __ROR4__(-1313519016 - v496, 9)) ^ v495;
                                  v498 = (v497 - HIWORD(v1513) + 1313519016) ^ v496;
                                  v499 = (19032 * (v498 ^ WORD1(v1513)) - __ROR4__(v498, 7)) ^ v497;
                                  v500 = (WORD1(v1513) * __ROR4__(v499 ^ HIWORD(v1513), 28) - __ROR4__(v499, 16)) ^ v498;
                                  v501 = (__ROR4__(v500, 4) + v477 * __ROR4__(-1313519016 - v500, 10)) ^ v499;
                                  v502 = __ROR4__(v501, 9) ^ (HIWORD(v1513) * __ROR4__(v501 + 1313519016, 4)) ^ v500;
                                  v503 = (19032 * __ROR4__(HIDWORD(v1513) ^ v502, 24) - __ROR4__(v502, 30)) ^ v501;
                                  v504 = (WORD1(v1513) * __ROR4__(HIDWORD(v1513) - v503, 11) - __ROR4__(v503, 12)) ^ v502;
                                  v505 = (v504 >> 8) ^ (v477 * (v504 ^ WORD1(v1513))) ^ v503;
                                  v506 = v505 ^ v479;
                                  v507 = v474 ^ v505;
                                  *(v473 - 4) = v507;
                                  v508 = v476 ^ v506 ^ v504;
                                  LODWORD(v1440) = v507;
                                  *v473 = v508;
                                  LODWORD(v1450) = v508;
                                  v473 += 8;
                                  v509 = (v507 >> 8) | (v507 << 24);
                                  *(v473 - 13) = BYTE1(v507);
                                  v510 = (v508 >> 8) | (v508 << 24);
                                  *(v473 - 9) = BYTE1(v508);
                                  v474 = v480;
                                  v511 = (v509 >> 8) | (v509 << 24);
                                  v475 = (unsigned __int8 *)v1447;
                                  v476 = v481;
                                  *(v473 - 14) = v511;
                                  v512 = (v510 >> 8) | (v510 << 24);
                                  v456 = v1440;
                                  *(v473 - 10) = v512;
                                  *(v473 - 15) = __ROR4__(v511, 8);
                                  v457 = v1450;
                                  *(v473 - 11) = __ROR4__(v512, 8);
                                  --v478;
                                }
                                while ( v478 );
                                v453 = v1436;
                                v24 = v1451;
                                v23 = -2147024882;
                                v357 = i11;
                                v359 = (_OWORD *)mm;
                                v451 = (unsigned __int8 *)lpMem;
                                v452 = (unsigned __int64)v1445;
                              }
                              *(_QWORD *)(v1510 + v452) = v453;
                              v513 = GetProcessHeap();
                              v514 = HeapAlloc(v513, 8u, 0x30uLL);
                              mm = (size_t)v514;
                              if ( v514 )
                              {
                                *v514 = v1511;
                                v515 = GetProcessHeap();
                                v516 = HeapAlloc(v515, 8u, (unsigned int)v1511);
                                if ( v516 )
                                {
                                  *(_QWORD *)(mm + 8) = v516;
                                  memcpy_0(v516, (const void *)v1510, (unsigned int)v1511);
                                  lpMem = v451;
                                  i11 = v451;
                                  v517 = mm;
                                  *(_DWORD *)(mm + 16) = 160;
                                  v1511 = (SIZE_T)v357;
                                  v518 = GetProcessHeap();
                                  v519 = HeapAlloc(v518, 8u, 0xA0uLL);
                                  if ( v519 )
                                  {
                                    *(_QWORD *)(v517 + 24) = v519;
                                    v520 = *(_OWORD **)(v517 + 24);
                                    lpMem = i11;
                                    *v520 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                    v520[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                    v520[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                    v520[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                    v520[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                    v520[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                    v520[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                    v520[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                    v520[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                    v520[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                    *(_DWORD *)(v517 + 32) = 8;
                                    v521 = GetProcessHeap();
                                    v522 = HeapAlloc(v521, 8u, 8uLL);
                                    if ( !v522 )
                                    {
                                      v357 = (_QWORD *)v1511;
                                      lpMem = i11;
                                      mm = v517;
                                      goto LABEL_617;
                                    }
                                    *(_QWORD *)(v517 + 40) = v522;
                                    v529 = mm;
                                    v524 = 0;
                                    **(_QWORD **)(mm + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                    v530 = (void *)v529;
                                    v1449 = 0LL;
LABEL_627:
                                    mm = (size_t)v359;
                                    i11 = v357;
                                    v1514 = v530;
                                    v531 = GetProcessHeap();
                                    HeapFree(v531, 0, (LPVOID)v1510);
                                    v532 = v1449;
                                    if ( v1449 )
                                    {
                                      mm = *((_QWORD *)v1449 + 1);
                                      if ( mm )
                                      {
                                        v533 = GetProcessHeap();
                                        HeapFree(v533, 0, (LPVOID)mm);
                                        v532 = v1449;
                                        *((_QWORD *)v1449 + 1) = 0LL;
                                      }
                                      mm = *((_QWORD *)v532 + 3);
                                      if ( mm )
                                      {
                                        v534 = GetProcessHeap();
                                        HeapFree(v534, 0, (LPVOID)mm);
                                        v532 = v1449;
                                        *((_QWORD *)v1449 + 3) = 0LL;
                                      }
                                      mm = *((_QWORD *)v532 + 5);
                                      if ( mm )
                                      {
                                        v535 = GetProcessHeap();
                                        HeapFree(v535, 0, (LPVOID)mm);
                                        *((_QWORD *)v1449 + 5) = 0LL;
                                      }
                                      v536 = GetProcessHeap();
                                      HeapFree(v536, 0, v1449);
                                      v537 = (int *)v1514;
                                      v538 = (DirectUI *)lpMem;
                                      i11 = v357;
                                      mm = (size_t)v359;
                                    }
                                    else
                                    {
                                      v537 = (int *)v1514;
                                      v538 = (DirectUI *)lpMem;
                                    }
                                    v450 = v524 | 0x10000000;
                                    v1449 = v538;
                                    v1510 = (size_t)v537;
                                    if ( v450 >= 0 )
                                    {
                                      v1468 = 0;
                                      v539 = *v537;
                                      LODWORD(v1440) = 4;
                                      v541 = RtlUIntAdd(4u, v539, (int *)&v1440);
                                      if ( v541 < 0 )
                                        goto LABEL_654;
                                      v541 = RtlUIntAdd(v1440, v540, (int *)&v1440);
                                      if ( v541 < 0 )
                                        goto LABEL_654;
                                      v541 = RtlUIntAdd(v1440, *(_DWORD *)(v542 + 16), (int *)&v1440);
                                      if ( v541 < 0 )
                                        goto LABEL_654;
                                      v541 = RtlUIntAdd(v1440, 4, (int *)&v1440);
                                      if ( v541 < 0 )
                                        goto LABEL_654;
                                      v541 = RtlUIntAdd(v1440, *(_DWORD *)(v543 + 32), (int *)&v1440);
                                      if ( v541 < 0 )
                                        goto LABEL_654;
                                      v1468 = v1440;
                                      v544 = v1440;
                                      v545 = GetProcessHeap();
                                      v546 = HeapAlloc(v545, 8u, v544);
                                      v547 = 0LL;
                                      v1513 = (size_t)v546;
                                      if ( !v546 )
                                      {
                                        v450 = -805306345;
                                        goto LABEL_659;
                                      }
                                      v1447 = v546;
                                      *v546 = *(_DWORD *)v1514;
                                      v548 = RtlULongLongAdd((unsigned __int64)v546, 4LL, (__int64 *)&v1447);
                                      v1515 = v549;
                                      v541 = v548;
                                      if ( v548 < 0 )
                                        goto LABEL_1773;
                                      memcpy_0(v1447, v550[1], *(unsigned int *)v550);
                                      v541 = RtlULongLongAdd(
                                               (unsigned __int64)v1447,
                                               *(unsigned int *)v1514,
                                               (__int64 *)&v1447);
                                      v549 = (void *)v1513;
                                      v1515 = (LPVOID)v1513;
                                      if ( v541 < 0 )
                                        goto LABEL_1773;
                                      v552 = v1447;
                                      *(_DWORD *)v1447 = *(_DWORD *)(v551 + 16);
                                      v553 = RtlULongLongAdd((unsigned __int64)v552, 4LL, (__int64 *)&v1447);
                                      v549 = v555;
                                      v541 = v553;
                                      v1515 = v555;
                                      if ( v553 < 0 )
                                        goto LABEL_1773;
                                      memcpy_0(v1447, *(const void **)(v554 + 24), *(unsigned int *)(v554 + 16));
                                      v541 = RtlULongLongAdd(
                                               (unsigned __int64)v1447,
                                               *((unsigned int *)v1514 + 4),
                                               (__int64 *)&v1447);
                                      v549 = (void *)v1513;
                                      v1515 = (LPVOID)v1513;
                                      if ( v541 < 0 )
                                        goto LABEL_1773;
                                      v557 = v1447;
                                      *(_DWORD *)v1447 = *(_DWORD *)(v556 + 32);
                                      v558 = RtlULongLongAdd((unsigned __int64)v557, 4LL, (__int64 *)&v1447);
                                      v549 = v560;
                                      v541 = v558;
                                      v1515 = v560;
                                      if ( v558 < 0
                                        || (memcpy_0(v1447, *(const void **)(v559 + 40), *(unsigned int *)(v559 + 32)),
                                            v541 = RtlULongLongAdd(
                                                     (unsigned __int64)v1447,
                                                     *((unsigned int *)v1514 + 8),
                                                     (__int64 *)&v1447),
                                            v1515 = (LPVOID)v1513,
                                            v549 = (void *)v1513,
                                            v541 < 0) )
                                      {
LABEL_1773:
                                        if ( v549 )
                                        {
                                          v561 = GetProcessHeap();
                                          HeapFree(v561, 0, v1515);
                                        }
                                      }
                                      else
                                      {
                                        dwBytes = v1513;
                                        LODWORD(v1444) = v1468;
                                      }
LABEL_654:
                                      v450 = v541 | 0x10000000;
                                      if ( v450 >= 0 )
                                      {
                                        v1469 = 8;
                                        LODWORD(v1440) = 0;
                                        v562 = RtlUIntAdd(8u, (int)Src, (int *)&v1469);
                                        v450 = v565 | v562;
                                        if ( (v565 | v562) < 0 )
                                        {
                                          v547 = 0LL;
                                          goto LABEL_659;
                                        }
                                        v566 = (v1469 + 7) & 0xFFFFFFF8;
                                        if ( v566 < v1469 )
                                        {
                                          v450 = -1073741675;
                                          goto LABEL_658;
                                        }
                                        v1514 = (void *)v1510;
                                        v1470 = (v1469 + 7) & 0xFFFFFFF8;
                                        dwBytes = v563;
                                        lpMem = v564;
                                        v450 = RtlUIntAdd(v566, 8, (int *)&v1470);
                                        if ( v450 < 0 )
                                        {
                                          v567 = v591;
                                          v547 = 0LL;
                                          goto LABEL_660;
                                        }
                                        v592 = v591;
                                        v547 = 0LL;
                                        v1514 = v589;
                                        lpMem = v592;
                                        dwBytes = v590;
                                        if ( !v1496[1] )
                                          goto LABEL_702;
                                        v1514 = v589;
                                        dwBytes = v590;
                                        if ( LODWORD(v1496[0]) <= 1 )
                                        {
                                          v567 = lpMem;
                                          v450 = -1073741811;
                                          goto LABEL_660;
                                        }
                                        v593 = (DirectUI *)v1496[1];
                                        v1449 = (DirectUI *)v1496[1];
                                        i11 = v357;
                                        mm = (size_t)v359;
                                        lpMem = v592;
                                        while ( !(_DWORD)v547 )
                                        {
                                          v450 = RtlULongLongAdd((unsigned __int64)v593, 4LL, (__int64 *)&v1449);
                                          if ( v450 < 0 )
                                            goto LABEL_658;
                                          v450 = RtlULongLongAdd((unsigned __int64)v1449, v594, (__int64 *)&v1449);
                                          if ( v450 < 0 )
                                            goto LABEL_658;
                                          v593 = v1449;
                                          LODWORD(v547) = v595 + 1;
                                        }
                                        LODWORD(Src) = *(_DWORD *)v593;
                                        v596 = RtlULongLongAdd((unsigned __int64)v593, 4LL, (__int64 *)&v1449);
                                        v547 = 0LL;
                                        v450 = v596;
                                        if ( v596 >= 0 )
                                        {
                                          dwBytes = v597;
                                          if ( v1496[1] )
                                          {
                                            dwBytes = v597;
                                            if ( LODWORD(v1496[0]) > 2 )
                                            {
                                              v598 = (DirectUI *)v1496[1];
                                              v599 = 0;
                                              v1449 = (DirectUI *)v1496[1];
                                              while ( v599 < 2 )
                                              {
                                                v450 = RtlULongLongAdd((unsigned __int64)v598, 4LL, (__int64 *)&v1449);
                                                if ( v450 < 0 )
                                                  goto LABEL_658;
                                                v601 = RtlULongLongAdd((unsigned __int64)v1449, v600, (__int64 *)&v1449);
                                                v547 = 0LL;
                                                v450 = v601;
                                                if ( v601 < 0 )
                                                  goto LABEL_659;
                                                v598 = v1449;
                                                v599 = v602 + 1;
                                              }
                                              v450 = RtlULongLongAdd((unsigned __int64)v598, 4LL, (__int64 *)&v1449);
                                              if ( v450 < 0 )
                                                goto LABEL_659;
                                              dwBytes = v603;
                                              LODWORD(v1450) = 4;
                                              v450 = RtlUIntAdd(4u, v1470, (int *)&v1450);
                                              if ( v450 < 0 )
                                                goto LABEL_659;
                                              v450 = RtlUIntAdd(v1450, v604, (int *)&v1450);
                                              if ( v450 < 0 )
                                                goto LABEL_659;
                                              v450 = RtlUIntAdd(v1450, (int)Src, (int *)&v1450);
                                              if ( v450 < 0 )
                                                goto LABEL_659;
                                              v450 = RtlUIntAdd(v1450, 4, (int *)&v1450);
                                              if ( v450 < 0 )
                                                goto LABEL_659;
                                              v450 = RtlUIntAdd(v1450, v605, (int *)&v1450);
                                              if ( v450 < 0 )
                                                goto LABEL_659;
                                              dwBytes = v606;
                                              if ( (unsigned int)v1450 > 0x400000 )
                                              {
                                                v450 = -2147418113;
                                                goto LABEL_659;
                                              }
                                              LODWORD(v1443) = v1450;
                                              v607 = v1450;
                                              v608 = GetProcessHeap();
                                              v609 = HeapAlloc(v608, 8u, v607);
                                              v610 = v1457;
                                              v547 = 0LL;
                                              if ( v609 )
                                                v610 = v609;
                                              v1457 = v610;
                                              v450 = v609 != 0LL ? 0x10000000 : -805306345;
                                              if ( !v609 )
                                                goto LABEL_659;
                                              hModule = 0LL;
                                              v1504 = 0LL;
                                              v1505 = 0LL;
                                              if ( !dwBytes || !v610 )
                                              {
                                                v450 = -2147024809;
                                                goto LABEL_659;
                                              }
                                              LODWORD(v1505) = v1444;
                                              *((_QWORD *)&v1504 + 1) = v610;
                                              *(_QWORD *)((char *)&v1505 + 4) = (unsigned int)v1443;
                                              *(_QWORD *)&v1504 = dwBytes;
                                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                                && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                              {
                                                v613 = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(
                                                         134LL,
                                                         &v1504);
                                                v450 = v613 | 0x10000000;
                                                if ( v613 >= 0 )
                                                {
                                                  v614 = DWORD1(v1505);
                                                  goto LABEL_749;
                                                }
                                                v547 = 0LL;
                                              }
                                              else
                                              {
                                                LastError = GetLastError();
                                                v547 = 0LL;
                                                v450 = LastError;
                                                if ( LastError > 0 )
                                                  v450 = (unsigned __int16)LastError | 0x80070000;
                                                if ( v450 >= 0 )
                                                  v450 = -2147467259;
                                              }
                                              if ( v450 == -805306333 )
                                              {
                                                v450 = -2147024774;
                                                goto LABEL_659;
                                              }
                                              if ( v450 < 0 )
                                                goto LABEL_659;
                                              v614 = v1443;
LABEL_749:
                                              v1449 = 0LL;
                                              LODWORD(Src) = 0;
                                              v1445 = v1457;
                                              if ( v614 < 4 )
                                              {
LABEL_750:
                                                v450 = -805306306;
                                                goto LABEL_658;
                                              }
                                              LODWORD(v1440) = *(_DWORD *)v1457;
                                              v615 = RtlULongLongAdd((unsigned __int64)v1457, 4LL, (__int64 *)&v1445);
                                              if ( v615 < 0 )
                                                goto LABEL_792;
                                              v615 = RtlUIntAdd(0, 4, (int *)&Src);
                                              if ( v615 < 0 )
                                                goto LABEL_792;
                                              if ( v617 - (int)Src < v616 )
                                                goto LABEL_750;
                                              v1511 = (SIZE_T)v1445;
                                              v615 = RtlULongLongAdd((unsigned __int64)v1445, v616, (__int64 *)&v1445);
                                              if ( v615 < 0 )
                                                goto LABEL_792;
                                              v615 = RtlUIntAdd((unsigned int)Src, v618, (int *)&Src);
                                              if ( v615 < 0 )
                                                goto LABEL_792;
                                              if ( (unsigned int)(v619 - (_DWORD)Src) < 4 )
                                                goto LABEL_750;
                                              LODWORD(v1444) = *(_DWORD *)v1445;
                                              v615 = RtlULongLongAdd((unsigned __int64)v1445, 4LL, (__int64 *)&v1445);
                                              if ( v615 < 0 )
                                                goto LABEL_792;
                                              v615 = RtlUIntAdd((unsigned int)Src, 4, (int *)&Src);
                                              if ( v615 < 0 )
                                                goto LABEL_792;
                                              if ( v621 - (int)Src < v620 )
                                                goto LABEL_750;
                                              v1510 = (size_t)v1445;
                                              v615 = RtlULongLongAdd((unsigned __int64)v1445, v620, (__int64 *)&v1445);
                                              if ( v615 < 0 )
                                                goto LABEL_792;
                                              v615 = RtlUIntAdd((unsigned int)Src, v622, (int *)&Src);
                                              if ( v615 < 0 )
                                                goto LABEL_792;
                                              if ( (unsigned int)(v623 - (_DWORD)Src) < 4 )
                                                goto LABEL_750;
                                              LODWORD(v1443) = *(_DWORD *)v1445;
                                              v615 = RtlULongLongAdd((unsigned __int64)v1445, 4LL, (__int64 *)&v1445);
                                              if ( v615 < 0 )
                                                goto LABEL_792;
                                              v615 = RtlUIntAdd((unsigned int)Src, 4, (int *)&Src);
                                              if ( v615 < 0 )
                                                goto LABEL_792;
                                              if ( v624 - (int)Src < (unsigned int)v1443 )
                                                goto LABEL_750;
                                              v615 = RtlUIntAdd((unsigned int)Src, v1443, (int *)&Src);
                                              if ( v615 < 0 )
                                              {
LABEL_792:
                                                v648 = v1453;
                                              }
                                              else
                                              {
                                                if ( v627 != (_DWORD)Src
                                                  || (unsigned int)(v626 + v625 + v1443) + 12LL != v627 )
                                                {
                                                  goto LABEL_750;
                                                }
                                                v628 = GetProcessHeap();
                                                v629 = (DirectUI *)HeapAlloc(v628, 8u, 0x30uLL);
                                                v1453 = v629;
                                                v630 = v629;
                                                if ( !v629 )
                                                {
                                                  v615 = -1073741801;
                                                  goto LABEL_791;
                                                }
                                                v615 = 0;
                                                if ( v1511 )
                                                {
                                                  v631 = (unsigned int)v1440;
                                                  *(_DWORD *)v630 = v1440;
                                                  v632 = v631;
                                                  v1513 = v631;
                                                  v633 = GetProcessHeap();
                                                  v634 = HeapAlloc(v633, 8u, v632);
                                                  if ( v634 )
                                                  {
                                                    *((_QWORD *)v1453 + 1) = v634;
                                                    v615 = 0;
                                                    memcpy_0(v634, (const void *)v1511, v1513);
                                                    v630 = v1453;
                                                    i11 = v357;
                                                    mm = (size_t)v359;
                                                    goto LABEL_774;
                                                  }
LABEL_780:
                                                  v643 = v1453;
                                                  v615 = -1073741801;
                                                  v1445 = (LPVOID)*((_QWORD *)v1453 + 1);
                                                  if ( v1445 )
                                                  {
                                                    v644 = GetProcessHeap();
                                                    HeapFree(v644, 0, v1445);
                                                    v643 = v1453;
                                                    *((_QWORD *)v1453 + 1) = 0LL;
                                                  }
                                                  v1445 = (LPVOID)*((_QWORD *)v643 + 3);
                                                  if ( v1445 )
                                                  {
                                                    v645 = GetProcessHeap();
                                                    HeapFree(v645, 0, v1445);
                                                    v643 = v1453;
                                                    *((_QWORD *)v1453 + 3) = 0LL;
                                                  }
                                                  v1445 = (LPVOID)*((_QWORD *)v643 + 5);
                                                  if ( v1445 )
                                                  {
                                                    v646 = GetProcessHeap();
                                                    HeapFree(v646, 0, v1445);
                                                    *((_QWORD *)v1453 + 5) = 0LL;
                                                  }
                                                  v647 = GetProcessHeap();
                                                  HeapFree(v647, 0, v1453);
LABEL_791:
                                                  v648 = 0LL;
                                                  v1453 = 0LL;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)v629 = 0;
                                                  *((_QWORD *)v629 + 1) = 0LL;
LABEL_774:
                                                  v1453 = v630;
                                                  if ( v1510 )
                                                  {
                                                    v635 = (unsigned int)v1444;
                                                    *((_DWORD *)v630 + 4) = v1444;
                                                    v636 = v635;
                                                    v1511 = v635;
                                                    v637 = GetProcessHeap();
                                                    v638 = HeapAlloc(v637, 8u, v636);
                                                    if ( !v638 )
                                                      goto LABEL_780;
                                                    *((_QWORD *)v1453 + 3) = v638;
                                                    v615 = 0;
                                                    memcpy_0(v638, (const void *)v1510, v1511);
                                                    v630 = v1453;
                                                    i11 = v357;
                                                    mm = (size_t)v359;
                                                  }
                                                  else
                                                  {
                                                    *((_DWORD *)v630 + 4) = 0;
                                                    *((_QWORD *)v630 + 3) = 0LL;
                                                  }
                                                  if ( v1445 )
                                                  {
                                                    v639 = (unsigned int)v1443;
                                                    *((_DWORD *)v630 + 8) = v1443;
                                                    v640 = v639;
                                                    v1511 = v639;
                                                    v641 = GetProcessHeap();
                                                    v642 = HeapAlloc(v641, 8u, v640);
                                                    if ( !v642 )
                                                      goto LABEL_780;
                                                    *((_QWORD *)v1453 + 5) = v642;
                                                    v615 = 0;
                                                    memcpy_0(v642, v1445, v1511);
                                                    v630 = v1453;
                                                    i11 = v357;
                                                    mm = (size_t)v359;
                                                  }
                                                  else
                                                  {
                                                    *((_DWORD *)v630 + 8) = 0;
                                                    *((_QWORD *)v630 + 5) = 0LL;
                                                  }
                                                  v648 = v630;
                                                  v1453 = v630;
                                                }
                                              }
                                              v547 = 0LL;
                                              v450 = v615 | 0x10000000;
                                              if ( v450 < 0 )
                                                goto LABEL_659;
                                              if ( !v648
                                                || (v1449 = (DirectUI *)*((_QWORD *)v648 + 1)) == 0LL
                                                || !*(_DWORD *)v648 )
                                              {
                                                v450 = -805306355;
                                                goto LABEL_659;
                                              }
                                              v1445 = (LPVOID)(*(unsigned int *)v648 - 8LL);
                                              v649 = (char)v1445;
                                              v650 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1445);
                                              v547 = 0LL;
                                              v1446 = (size_t)v650;
                                              v652 = v650;
                                              if ( !v650 )
                                              {
LABEL_823:
                                                v1446 = 0LL;
                                                v450 = -805306367;
                                                goto LABEL_659;
                                              }
                                              v653 = v1449;
                                              v654 = v650;
                                              v1513 = (size_t)v650;
                                              LOBYTE(v651) = 0;
                                              v1511 = 0x7F1137FAB69605ELL;
                                              v1447 = (LPVOID)(v649 & 7);
                                              v1510 = (size_t)v1449;
                                              LODWORD(v1440) = 0;
                                              if ( (v649 & 7) != 0 )
                                              {
                                                LODWORD(v1444) = 0;
                                                v655 = v1440;
                                                v656 = v1440;
                                                v657 = v1514;
                                                v658 = lpMem;
                                                v659 = v1453;
                                                LODWORD(v1443) = 56;
                                                do
                                                {
                                                  v660 = *(unsigned __int8 *)v653;
                                                  if ( (unsigned int)v1444 >= 4 )
                                                    v656 |= v660 << v1443;
                                                  else
                                                    v655 |= v660 << (v1443 - 32);
                                                  v653 = (DirectUI *)(v1510 + 1);
                                                  LODWORD(v1443) = v1443 - 8;
                                                  ++v1510;
                                                  LODWORD(v1444) = v1444 + 1;
                                                }
                                                while ( (int)v1444 < (int)v1447 );
                                                v1510 = (size_t)v653;
                                                v651 = v656;
                                                v24 = v1451;
                                                v661 = (size_t)v653;
                                                v662 = v655 ^ 0x92F65A5;
                                                LODWORD(Src) = v655 ^ 0x92F65A5;
                                                v663 = v651 ^ 0x699A899C;
                                                v664 = v655;
                                                LODWORD(v1440) = v651 ^ 0x699A899C;
                                                LODWORD(v1444) = 0;
                                                v23 = -2147024882;
                                                do
                                                {
                                                  v1514 = v657;
                                                  if ( (int)v1444 >= 4 )
                                                  {
                                                    v665 = ((_DWORD)v1440 << 8) | ((unsigned __int64)(unsigned int)v1440 >> 24);
                                                    LODWORD(v1440) = v665;
                                                  }
                                                  else
                                                  {
                                                    v665 = ((_DWORD)Src << 8) | ((unsigned __int64)(unsigned int)Src >> 24);
                                                    LODWORD(Src) = v665;
                                                  }
                                                  v666 = v1513;
                                                  *(_BYTE *)v1513 = v665;
                                                  v667 = v666 + 1;
                                                  LODWORD(v1444) = v1444 + 1;
                                                  v657 = v1514;
                                                  v1513 = v667;
                                                }
                                                while ( (int)v1444 < (int)v1447 );
                                                LODWORD(v1440) = v664;
                                                v652 = (DirectUI *)v1446;
                                                lpMem = v658;
                                                v654 = (DirectUI *)v667;
                                                LODWORD(Src) = v651;
                                                LOBYTE(v651) = 0;
                                                v1510 = v661;
                                                v1453 = v659;
                                                v668 = v1440;
                                                mm = (size_t)v359;
                                                i11 = v357;
                                                if ( (unsigned int)v1447 <= 4 )
                                                {
                                                  LODWORD(v1440) = 0;
                                                  if ( (unsigned int)v1447 < 4 )
                                                    v662 = v662 >> (8 * (4 - (_BYTE)v1447)) << (8 * (4 - (_BYTE)v1447));
                                                }
                                                else
                                                {
                                                  LODWORD(v1440) = v663 >> (8 * (8 - (_BYTE)v1447)) << (8 * (8 - (_BYTE)v1447));
                                                }
                                              }
                                              else
                                              {
                                                LODWORD(Src) = -1;
                                                v668 = 0;
                                                v662 = 0;
                                              }
                                              v1513 = (unsigned __int64)v1445 >> 3;
                                              if ( (unsigned __int64)v1445 >> 3 )
                                              {
                                                v669 = HIDWORD(v1511);
                                                v670 = (char *)v654 + 7;
                                                v671 = v1440;
                                                v672 = (int)Src;
                                                v673 = v1513;
                                                LODWORD(v1444) = WORD2(v1511);
                                                LODWORD(v1443) = WORD1(v1511);
                                                LODWORD(v1450) = 24670;
                                                v674 = (unsigned __int8 *)(v1510 + 2);
                                                v675 = HIDWORD(v1511) ^ 0xAB69605E;
                                                do
                                                {
                                                  v676 = v674[1] | ((*v674 | ((*(v674 - 1) | (*(v674 - 2) << 8)) << 8)) << 8);
                                                  v677 = v676 ^ v662;
                                                  v678 = v674[4] | ((v674[3] | (v674[2] << 8)) << 8);
                                                  v679 = v674[5];
                                                  v1510 = (size_t)(v674 + 8);
                                                  v680 = v679 | (v678 << 8);
                                                  v681 = v677 ^ v680 ^ v671 ^ v669 ^ 0xAB69605E;
                                                  v682 = (__ROR4__(v681, 22) + v1444 * __ROR4__(v681 + 1419157410, 27)) ^ v677;
                                                  v683 = (WORD1(v1511) * __ROR4__(v669 + v682, 9) - __ROR4__(v682, 30)) ^ v681;
                                                  v684 = (v1450 * (v683 - v1444) - (v683 >> 13)) ^ v682;
                                                  v685 = (HIWORD(v1511) * __ROR4__(v684 ^ WORD1(v1511), 26)
                                                        - __ROR4__(v684, 30)) ^ v683;
                                                  v686 = (v669 - (v685 ^ 0xAB69605E)) ^ v684;
                                                  v687 = (v1443 * (v686 ^ v1444)) ^ __ROR4__(v686, 6) ^ v685;
                                                  v688 = (__ROR4__(v687, 30) + v1450 * __ROR4__(v669 + v687, 15)) ^ v686;
                                                  v689 = (HIWORD(v1511) * __ROR4__(v688 + 1419157410, 14)
                                                        - __ROR4__(v688, 24)) ^ v687;
                                                  v690 = __ROR4__(v689, 10) ^ (v1444 * __ROR4__(v689 ^ 0xAB69605E, 12)) ^ v688;
                                                  v691 = (v690 >> 10) ^ (WORD1(v1511) * (HIWORD(v1511) ^ v690)) ^ v689;
                                                  v692 = (HIWORD(v1511) * (v1450 + __ROR4__(~v691, 5))) ^ v690;
                                                  v693 = v691 ^ (v692 - HIWORD(v1511)) ^ 0xAB69605E;
                                                  v694 = ((v693 >> 2) + v1444 * __ROR4__(v693 ^ HIWORD(v1511), 30)) ^ v692;
                                                  v695 = (__ROR4__(v694, 25) + WORD1(v1511) * __ROR4__(v694 - v669, 6)) ^ v693;
                                                  v696 = (v1450 * (v695 ^ v1444) + __ROR4__(v695, 9)) ^ v694;
                                                  v697 = (__ROR4__(v696, 25)
                                                        + HIWORD(v1511) * __ROR4__(v696 ^ WORD1(v1511), 27)) ^ v695;
                                                  v698 = v697 ^ v675 ^ v696;
                                                  v699 = (v1444 * (__ROR4__(v698, 3) - WORD1(v1511))) ^ v697;
                                                  v700 = (v1450 * __ROR4__(v699 - v669, 1) - __ROR4__(v699, 6)) ^ v698;
                                                  v701 = (__ROR4__(v700, 18)
                                                        + HIWORD(v1511) * __ROR4__(v700 - 1419157410, 29)) ^ v699;
                                                  v702 = (v1444 * __ROR4__(v701 - 1419157410, 17) - __ROR4__(v701, 14)) ^ v700;
                                                  v703 = (v702 >> 3) ^ (WORD1(v1511) * (v702 ^ v1450)) ^ v701;
                                                  v704 = v703 ^ v669;
                                                  v705 = __ROR4__(v703, 30);
                                                  v671 = v672 ^ v703;
                                                  v672 = v680;
                                                  v662 = v668 ^ v705 ^ (v1450 * __ROR4__(v704, 28)) ^ v702;
                                                  *(v670 - 4) = v662;
                                                  *v670 = v671;
                                                  v670 += 8;
                                                  *(v670 - 13) = (unsigned __int64)v662 >> 8;
                                                  *(v670 - 9) = BYTE1(v671);
                                                  v674 = (unsigned __int8 *)v1510;
                                                  *(v670 - 14) = (unsigned __int16)((unsigned __int64)v662 >> 8) >> 8;
                                                  *(v670 - 10) = (unsigned __int16)(v671 >> 8) >> 8;
                                                  *(v670 - 15) = __ROR4__(
                                                                   ((((unsigned __int64)v662 >> 8) | (v662 << 24)) >> 8) | ((((unsigned __int64)v662 >> 8) | (v662 << 24)) << 24),
                                                                   8);
                                                  v668 = v676;
                                                  *(v670 - 11) = __ROR4__(
                                                                   (((v671 >> 8) | (v671 << 24)) >> 8) | (((v671 >> 8) | (v671 << 24)) << 24),
                                                                   8);
                                                  --v673;
                                                }
                                                while ( v673 );
                                                v651 = 0LL;
                                                v24 = v1451;
                                                v23 = -2147024882;
                                                v357 = i11;
                                                v359 = (_OWORD *)mm;
                                                v652 = (DirectUI *)v1446;
                                              }
                                              v706 = 0LL;
                                              if ( v1445 )
                                              {
                                                do
                                                  LOBYTE(v651) = *((_BYTE *)v652 + v706++) ^ v651;
                                                while ( v706 < (unsigned __int64)v1445 );
                                              }
                                              i11 = lpMem;
                                              v707 = v1453;
                                              v1513 = (size_t)v1514;
                                              mm = dwBytes;
                                              if ( (unsigned __int8)v651 != *(_QWORD *)((char *)v1449 + (_QWORD)v1445) )
                                              {
                                                DirectUI::HFree(v652, (void *)v651);
                                                v547 = 0LL;
                                                goto LABEL_823;
                                              }
                                              v1449 = v652;
                                              LODWORD(Src) = 0;
                                              if ( (unsigned int)v1445 < 4 )
                                              {
                                                v1514 = (void *)v1513;
                                                v567 = i11;
                                                v708 = dwBytes;
                                                goto LABEL_826;
                                              }
                                              LODWORD(v1440) = *(_DWORD *)v652;
                                              v709 = RtlULongLongAdd((unsigned __int64)v652, 4LL, (__int64 *)&v1449);
                                              v567 = i11;
                                              dwBytes = mm;
                                              v1446 = v710;
                                              v1453 = v711;
                                              v1514 = (void *)v1513;
                                              lpMem = i11;
                                              if ( v709 >= 0 )
                                              {
                                                v709 = RtlUIntAdd(0, 4, (int *)&Src);
                                                v713 = i11;
                                                dwBytes = mm;
                                                v567 = i11;
                                                lpMem = i11;
                                                v1446 = (size_t)v652;
                                                v1453 = v707;
                                                v1514 = v712;
                                                if ( v709 >= 0 )
                                                {
                                                  if ( (unsigned int)((_DWORD)v1445 - (_DWORD)Src) < 4 )
                                                    goto LABEL_832;
                                                  LODWORD(v1444) = *(_DWORD *)v1449;
                                                  v709 = RtlULongLongAdd(
                                                           (unsigned __int64)v1449,
                                                           4LL,
                                                           (__int64 *)&v1449);
                                                  v567 = i11;
                                                  lpMem = i11;
                                                  v1446 = v714;
                                                  v1453 = v715;
                                                  v1514 = v716;
                                                  dwBytes = mm;
                                                  if ( v709 >= 0 )
                                                  {
                                                    v709 = RtlUIntAdd((unsigned int)Src, 4, (int *)&Src);
                                                    v713 = i11;
                                                    dwBytes = mm;
                                                    v567 = i11;
                                                    lpMem = i11;
                                                    v1446 = (size_t)v652;
                                                    v1453 = v707;
                                                    v1514 = v712;
                                                    if ( v709 >= 0 )
                                                    {
                                                      if ( (int)v1445 - (int)Src < (unsigned int)v1444 )
                                                      {
LABEL_832:
                                                        v567 = v713;
                                                        goto LABEL_833;
                                                      }
                                                      v709 = RtlUIntAdd((unsigned int)Src, v1444, (int *)&Src);
                                                      v567 = i11;
                                                      v717 = v357;
                                                      lpMem = i11;
                                                      v1446 = (size_t)v652;
                                                      v1453 = v707;
                                                      v1514 = v712;
                                                      dwBytes = mm;
                                                      if ( v709 >= 0 )
                                                      {
                                                        v718 = (unsigned int)v1445;
                                                        v1445 = (LPVOID)(unsigned int)v1444;
                                                        if ( (char *)v652 + v718 >= (char *)v1449 + (unsigned int)v1444
                                                          && (unsigned __int64)(v718
                                                                              + (DirectUI *)((char *)v652
                                                                                           - (unsigned int)v1444)
                                                                              - v1449) < 8 )
                                                        {
                                                          lpMem = i11;
                                                          v709 = 0;
                                                          v1513 = 0LL;
                                                          v1447 = 0LL;
                                                          v1515 = 0LL;
                                                          v1452 = 0LL;
                                                          LODWORD(Src) = 0;
                                                          v357 = v717;
                                                          dwBytes = mm;
                                                          v1446 = (size_t)v652;
                                                          v1453 = v707;
                                                          v1514 = v712;
                                                          if ( !v1449 )
                                                            goto LABEL_853;
                                                          v1443 = (SIZE_T)v1449;
                                                          v709 = RtlULongLongAdd(
                                                                   (unsigned __int64)v1449,
                                                                   (__int64)v1445,
                                                                   (__int64 *)&v1447);
                                                          v1446 = v720;
                                                          v1453 = v721;
                                                          v1514 = v719;
                                                          lpMem = i11;
                                                          dwBytes = mm;
                                                          if ( v709 >= 0 )
                                                          {
                                                            v1446 = v720;
                                                            v722 = v1447;
                                                            v1453 = v721;
                                                            v547 = 0LL;
                                                            v1514 = v719;
                                                            v723 = v1443;
                                                            lpMem = i11;
                                                            dwBytes = mm;
                                                            while ( v723 < (unsigned __int64)v722 )
                                                            {
                                                              v709 = RtlULongLongAdd(v723, 4LL, (__int64 *)&v1515);
                                                              if ( v709 < 0 )
                                                                goto LABEL_861;
                                                              if ( (unsigned __int64)v1515 > v725 )
                                                                goto LABEL_850;
                                                              v726 = *v724;
                                                              LODWORD(v1443) = (_DWORD)v547;
                                                              v709 = RtlUIntAdd(4u, v726, (int *)&v1443);
                                                              if ( v709 < 0 )
                                                                goto LABEL_851;
                                                              v709 = RtlULongLongAdd(
                                                                       v727,
                                                                       (unsigned int)v1443,
                                                                       (__int64 *)&v1452);
                                                              if ( v709 < 0 )
                                                                goto LABEL_861;
                                                              v723 = v1452;
                                                              if ( v1452 > (unsigned __int64)v722 )
                                                                goto LABEL_850;
                                                              LODWORD(Src) = (_DWORD)Src + 1;
                                                            }
                                                            if ( (LPVOID)v723 != v722 )
                                                            {
LABEL_850:
                                                              v709 = -1073741811;
                                                              goto LABEL_851;
                                                            }
LABEL_853:
                                                            v728 = v1444;
                                                            if ( (_DWORD)v1444 )
                                                            {
                                                              v729 = v1444;
                                                              v730 = GetProcessHeap();
                                                              v731 = HeapAlloc(v730, 8u, v729);
                                                              v1513 = (size_t)v731;
                                                              if ( v731 )
                                                              {
                                                                v728 = v1444;
                                                                v709 = 0;
                                                                goto LABEL_858;
                                                              }
                                                              v709 = -1073741801;
                                                            }
                                                            else
                                                            {
                                                              v731 = (void *)v1513;
LABEL_858:
                                                              if ( v1449 )
                                                                memcpy_0(v731, v1449, v728);
                                                              v1497[1] = (LPVOID)v1513;
                                                              v1497[0] = (LPVOID)__PAIR64__(v1444, (unsigned int)Src);
                                                            }
                                                          }
LABEL_861:
                                                          v547 = 0LL;
                                                          if ( v709 < 0 )
                                                          {
LABEL_851:
                                                            v567 = lpMem;
                                                          }
                                                          else
                                                          {
                                                            v567 = lpMem;
                                                            if ( (_DWORD)v1440 != LODWORD(v1497[0]) )
                                                              v709 = -1073741762;
                                                          }
LABEL_828:
                                                          v450 = v709 | 0x10000000;
LABEL_660:
                                                          if ( v567 )
                                                          {
LABEL_661:
                                                            v568 = GetProcessHeap();
                                                            HeapFree(v568, 0, lpMem);
                                                            v547 = 0LL;
                                                          }
                                                          v569 = v1514;
                                                          if ( v1514 )
                                                          {
                                                            mm = *((_QWORD *)v1514 + 1);
                                                            if ( mm )
                                                            {
                                                              v570 = GetProcessHeap();
                                                              HeapFree(v570, 0, (LPVOID)mm);
                                                              v569 = v1514;
                                                              *((_QWORD *)v1514 + 1) = 0LL;
                                                            }
                                                            mm = v569[3];
                                                            if ( mm )
                                                            {
                                                              v571 = GetProcessHeap();
                                                              HeapFree(v571, 0, (LPVOID)mm);
                                                              v569 = v1514;
                                                              *((_QWORD *)v1514 + 3) = 0LL;
                                                            }
                                                            mm = v569[5];
                                                            if ( mm )
                                                            {
                                                              v572 = GetProcessHeap();
                                                              HeapFree(v572, 0, (LPVOID)mm);
                                                              *((_QWORD *)v1514 + 5) = 0LL;
                                                            }
                                                            v573 = GetProcessHeap();
                                                            HeapFree(v573, 0, v1514);
                                                            v547 = 0LL;
                                                          }
                                                          if ( (LPVOID)dwBytes != v547 )
                                                          {
                                                            v574 = GetProcessHeap();
                                                            HeapFree(v574, 0, (LPVOID)dwBytes);
                                                            v547 = 0LL;
                                                          }
                                                          if ( v1457 != v547 )
                                                          {
                                                            v575 = GetProcessHeap();
                                                            HeapFree(v575, 0, v1457);
                                                            v547 = 0LL;
                                                          }
                                                          v576 = v1453;
                                                          if ( v1453 )
                                                          {
                                                            mm = *((_QWORD *)v1453 + 1);
                                                            if ( mm )
                                                            {
                                                              v577 = GetProcessHeap();
                                                              HeapFree(v577, 0, (LPVOID)mm);
                                                              v576 = v1453;
                                                              *((_QWORD *)v1453 + 1) = 0LL;
                                                            }
                                                            mm = *((_QWORD *)v576 + 3);
                                                            if ( mm )
                                                            {
                                                              v578 = GetProcessHeap();
                                                              HeapFree(v578, 0, (LPVOID)mm);
                                                              v576 = v1453;
                                                              *((_QWORD *)v1453 + 3) = 0LL;
                                                            }
                                                            mm = *((_QWORD *)v576 + 5);
                                                            if ( mm )
                                                            {
                                                              v579 = GetProcessHeap();
                                                              HeapFree(v579, 0, (LPVOID)mm);
                                                              *((_QWORD *)v1453 + 5) = 0LL;
                                                            }
                                                            v580 = GetProcessHeap();
                                                            HeapFree(v580, 0, v1453);
                                                            v547 = 0LL;
                                                          }
                                                          if ( (LPVOID)v1446 != v547 )
                                                          {
                                                            v581 = GetProcessHeap();
                                                            HeapFree(v581, 0, (LPVOID)v1446);
                                                          }
                                                          if ( v450 >= 0 )
                                                          {
                                                            if ( LODWORD(v1497[0]) )
                                                            {
                                                              v582 = v1497[1];
                                                              if ( v1497[1] )
                                                              {
                                                                mm = (size_t)v1497[1];
                                                                if ( (int)RtlULongLongAdd(
                                                                            (unsigned __int64)v1497[1],
                                                                            4LL,
                                                                            (__int64 *)&mm) >= 0 )
                                                                {
                                                                  v586 = (_DWORD *)mm;
                                                                  if ( *v582 == (_DWORD)v585 )
                                                                    v586 = v585;
                                                                  if ( *v582 == (_DWORD)v584
                                                                    && *v586 >= (int)v585
                                                                    && v582
                                                                    && v583 > 1 )
                                                                  {
                                                                    for ( mm = (size_t)v582; ; v582 = (_DWORD *)mm )
                                                                    {
                                                                      v587 = RtlULongLongAdd(
                                                                               (unsigned __int64)v582,
                                                                               v584,
                                                                               (__int64 *)&mm);
                                                                      if ( v588
                                                                        || v587 < 0
                                                                        || (int)RtlULongLongAdd(
                                                                                  mm,
                                                                                  (unsigned int)*v582,
                                                                                  (__int64 *)&mm) < 0 )
                                                                      {
                                                                        break;
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
LABEL_529:
                                                          v403 = (void *)v1496[1];
                                                          v1496[0] = 0LL;
                                                          if ( v1496[1] )
                                                          {
                                                            v404 = GetProcessHeap();
                                                            HeapFree(v404, 0, v403);
                                                            v1496[1] = 0LL;
                                                          }
                                                          v405 = v1497[1];
                                                          v1497[0] = 0LL;
                                                          if ( v1497[1] )
                                                          {
                                                            v406 = GetProcessHeap();
                                                            HeapFree(v406, 0, v405);
                                                            v1497[1] = 0LL;
                                                          }
                                                          if ( v359 )
                                                          {
                                                            v407 = GetProcessHeap();
                                                            HeapFree(v407, 0, v359);
                                                          }
                                                          if ( v357 )
                                                          {
                                                            v408 = GetProcessHeap();
                                                            HeapFree(v408, 0, v357);
                                                          }
                                                          v22 = 0LL;
LABEL_538:
                                                          v19 = v1481;
                                                          v20 = hMem;
                                                          LODWORD(v18) = v1479;
LABEL_867:
                                                          if ( v22 )
                                                            LocalFree(v22);
                                                          if ( v24 >= 0 && v19 == 4 )
                                                          {
                                                            LODWORD(v18) = *v20;
                                                            v1479 = *v20;
                                                          }
                                                          if ( v20 )
                                                            LocalFree(v20);
                                                          LODWORD(Src) = 0;
                                                          v732 = 0;
                                                          v1492 = 0LL;
                                                          v733 = 0LL;
                                                          v1471 = 0;
                                                          mm = 0LL;
                                                          v1472 = 0;
                                                          v734 = LocalAlloc(0x40u, 4uLL);
                                                          SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(
                                                            (HLOCAL *)&mm,
                                                            v734);
                                                          LODWORD(v735) = 0;
                                                          if ( !mm )
                                                            goto LABEL_1750;
                                                          *(_OWORD *)v1498 = 0LL;
                                                          v736 = 0LL;
                                                          v737 = 0;
                                                          *(_OWORD *)v1499 = 0LL;
                                                          v738 = GetProcessHeap();
                                                          v739 = HeapAlloc(v738, 8u, 0xA0uLL);
                                                          v735 = 0LL;
                                                          v740 = v739;
                                                          if ( !v739 )
                                                          {
                                                            v23 = -1073741801;
                                                            LODWORD(v1443) = -1073741801;
                                                            v740 = 0LL;
                                                            goto LABEL_882;
                                                          }
                                                          *v739 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
                                                          v739[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
                                                          v739[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
                                                          v739[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
                                                          v739[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
                                                          v739[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
                                                          v739[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
                                                          v739[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
                                                          v739[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
                                                          v741 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
                                                          LODWORD(v1444) = 160;
                                                          v739[9] = v741;
                                                          v742 = GetProcessHeap();
                                                          v743 = HeapAlloc(v742, 8u, 8uLL);
                                                          if ( !v743 )
                                                          {
                                                            v23 = -1073741801;
                                                            LODWORD(v1443) = -1073741801;
LABEL_881:
                                                            v735 = 0LL;
                                                            goto LABEL_882;
                                                          }
                                                          *v743 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                                                          LODWORD(v1450) = 8;
                                                          lpMem = (LPVOID)__rdtsc();
                                                          v1514 = v743;
                                                          LODWORD(v1440) = 12;
                                                          LODWORD(v1451) = 196;
                                                          LODWORD(v1443) = 0x10000000;
                                                          v23 = 0;
                                                          v1489[0] = 0LL;
                                                          v744 = StringLengthWorkerW(
                                                                   L"feclient-EfsEnabledBasic",
                                                                   (unsigned __int64)HIDWORD(lpMem) << 32,
                                                                   v1489);
                                                          v736 = v1514;
                                                          if ( v744 < 0 )
                                                          {
                                                            v735 = 0LL;
                                                            v1489[0] = 0LL;
                                                            goto LABEL_973;
                                                          }
                                                          ++v1489[0];
                                                          v766 = 2 * LODWORD(v1489[0]) + 4;
                                                          if ( (unsigned int)(2 * LODWORD(v1489[0])) >= 0xFFFFFFFC )
                                                          {
                                                            v23 = -1073741675;
                                                            v766 = v1440;
                                                            LODWORD(v1450) = v745;
                                                            v735 = 0LL;
                                                            LODWORD(v1443) = -1073741675;
                                                          }
                                                          else
                                                          {
                                                            v735 = 0LL;
                                                            LODWORD(v1443) = 0;
                                                          }
                                                          if ( v23 >= 0 )
                                                          {
                                                            v767 = v1451 + v766;
                                                            v768 = -1;
                                                            if ( v767 >= (unsigned int)v1451 )
                                                              v768 = v767;
                                                            v23 = v767 < (unsigned int)v1451 ? -805306219 : 0x10000000;
                                                            LODWORD(v1443) = v23;
                                                            if ( v767 < (unsigned int)v1451 )
                                                              goto LABEL_1387;
                                                            v769 = v768 + 8;
                                                            v770 = -1;
                                                            if ( v768 + 8 >= v768 )
                                                              v770 = v768 + 8;
                                                            v23 = v769 < v768 ? -805306219 : 0x10000000;
                                                            LODWORD(v1443) = v23;
                                                            if ( v769 < v768 )
                                                              goto LABEL_1387;
                                                            v771 = v770 + 8;
                                                            v772 = -1;
                                                            if ( v770 + 8 >= v770 )
                                                              v772 = v770 + 8;
                                                            v23 = v771 < v770 ? -805306219 : 0x10000000;
                                                            LODWORD(v1443) = v23;
                                                            if ( v771 < v770 )
                                                            {
LABEL_1387:
                                                              if ( v23 < 0 )
                                                                goto LABEL_882;
                                                              goto LABEL_1388;
                                                            }
                                                            HIDWORD(v1498[0]) = v772;
                                                            v773 = v772;
                                                            v774 = GetProcessHeap();
                                                            v775 = HeapAlloc(v774, 8u, v773);
                                                            v735 = 0LL;
                                                            if ( !v775 )
                                                            {
                                                              v23 = -1073741801;
                                                              LODWORD(v1443) = -1073741801;
                                                              goto LABEL_882;
                                                            }
                                                            v1498[1] = (size_t)v775;
                                                            LODWORD(v1498[0]) = 0;
                                                            v776 = v1450;
                                                            v777 = v1444;
                                                            if ( v775 + 1 < v775 )
                                                              goto LABEL_1332;
                                                            if ( (unsigned __int64)(v775 + 2) > v1498[1]
                                                                                              + HIDWORD(v1498[0]) )
                                                              goto LABEL_920;
                                                            *v775 = 4;
                                                            v775[1] = 0;
                                                            v778 = ++LODWORD(v1498[0]);
                                                            if ( v740 )
                                                            {
                                                              if ( v777 )
                                                                goto LABEL_925;
                                                              goto LABEL_1315;
                                                            }
                                                            if ( !v777 )
                                                            {
LABEL_925:
                                                              if ( !v1498[1] )
                                                              {
                                                                LODWORD(v1440) = 0;
                                                                LODWORD(v1443) = RtlUIntAdd(4u, v777, (int *)&v1440);
                                                                v23 = v1443;
                                                                if ( (v1443 & 0x80000000) == 0LL )
                                                                {
                                                                  LODWORD(v1443) = RtlUIntAdd(
                                                                                     HIDWORD(v1498[0]),
                                                                                     v1440,
                                                                                     (int *)v1498 + 1);
                                                                  v23 = v1443;
                                                                  if ( (v1443 & 0x80000000) == 0LL )
                                                                  {
                                                                    v779 = LODWORD(v1498[0]) + 1;
                                                                    goto LABEL_942;
                                                                  }
                                                                }
                                                                goto LABEL_882;
                                                              }
                                                              v780 = (unsigned int *)v1498[1];
                                                              for ( nn = 0; ; ++nn )
                                                              {
                                                                LODWORD(v1450) = v776;
                                                                if ( nn >= v778 )
                                                                  break;
                                                                v782 = *v780 + 4;
                                                                if ( v782 < 4
                                                                  || (unsigned int *)((char *)v780 + v782) < v780 )
                                                                {
                                                                  goto LABEL_934;
                                                                }
                                                                v780 = (unsigned int *)((char *)v780 + v782);
                                                              }
                                                              if ( v780 + 1 < v780 )
                                                              {
LABEL_934:
                                                                v23 = -1073741675;
LABEL_935:
                                                                LODWORD(v1443) = v23;
                                                                goto LABEL_881;
                                                              }
                                                              if ( (unsigned __int64)v780 + v777 + 4 > v1498[1] + HIDWORD(v1498[0]) )
                                                              {
                                                                v23 = -1073741789;
                                                                goto LABEL_935;
                                                              }
                                                              *v780 = v777;
                                                              if ( v740 )
                                                              {
                                                                memcpy_0(v780 + 1, v740, v777);
                                                                v776 = v1450;
                                                              }
                                                              v779 = LODWORD(v1498[0]) + 1;
                                                              v735 = 0LL;
LABEL_942:
                                                              LODWORD(v1498[0]) = v779;
                                                              if ( v736 )
                                                              {
                                                                if ( v776 )
                                                                  goto LABEL_946;
                                                                goto LABEL_1315;
                                                              }
                                                              if ( !v776 )
                                                              {
LABEL_946:
                                                                if ( (unsigned int *)v1498[1] != v735 )
                                                                {
                                                                  v783 = (unsigned int *)v1498[1];
                                                                  for ( i1 = (unsigned int)v735; i1 < v779; ++i1 )
                                                                  {
                                                                    v785 = *v783 + 4;
                                                                    if ( v785 < 4
                                                                      || (unsigned int *)((char *)v783 + v785) < v783 )
                                                                    {
                                                                      goto LABEL_1332;
                                                                    }
                                                                    v783 = (unsigned int *)((char *)v783 + v785);
                                                                  }
                                                                  if ( v783 + 1 >= v783 )
                                                                  {
                                                                    if ( (unsigned __int64)v783 + v776 + 4 <= v1498[1] + HIDWORD(v1498[0]) )
                                                                    {
                                                                      *v783 = v776;
                                                                      if ( v736 )
                                                                      {
                                                                        memcpy_0(v783 + 1, v736, v776);
                                                                        v735 = 0LL;
                                                                      }
                                                                      goto LABEL_959;
                                                                    }
                                                                    goto LABEL_920;
                                                                  }
                                                                  goto LABEL_1332;
                                                                }
                                                                LODWORD(v1440) = (_DWORD)v735;
                                                                LODWORD(v1443) = RtlUIntAdd(4u, v776, (int *)&v1440);
                                                                v23 = v1443;
                                                                if ( (v1443 & 0x80000000) != 0LL )
                                                                  goto LABEL_882;
                                                                LODWORD(v1443) = RtlUIntAdd(
                                                                                   HIDWORD(v1498[0]),
                                                                                   v1440,
                                                                                   (int *)v1498 + 1);
                                                                v23 = v1443;
                                                                if ( (v1443 & 0x80000000) != 0LL )
                                                                  goto LABEL_882;
LABEL_959:
                                                                v786 = ++LODWORD(v1498[0]);
                                                                if ( (unsigned int *)v1498[1] != v735 )
                                                                {
                                                                  v787 = v1498[1];
                                                                  for ( i2 = (unsigned int)v735; i2 < v786; ++i2 )
                                                                  {
                                                                    v789 = *(_DWORD *)v787 + 4;
                                                                    if ( v789 < 4 || v787 + v789 < v787 )
                                                                      goto LABEL_1332;
                                                                    v787 += v789;
                                                                  }
                                                                  if ( v787 + 4 >= v787 )
                                                                  {
                                                                    if ( v787 + 12 <= v1498[1] + HIDWORD(v1498[0]) )
                                                                    {
                                                                      v790 = lpMem;
                                                                      *(_DWORD *)v787 = 8;
                                                                      *(_QWORD *)(v787 + 4) = v790;
                                                                      goto LABEL_971;
                                                                    }
                                                                    goto LABEL_920;
                                                                  }
                                                                  goto LABEL_1332;
                                                                }
                                                                LODWORD(v1440) = (_DWORD)v735;
                                                                LODWORD(v1443) = RtlUIntAdd(4u, 8, (int *)&v1440);
                                                                v23 = v1443;
                                                                if ( (v1443 & 0x80000000) != 0LL )
                                                                  goto LABEL_882;
                                                                LODWORD(v1443) = RtlUIntAdd(
                                                                                   HIDWORD(v1498[0]),
                                                                                   v1440,
                                                                                   (int *)v1498 + 1);
                                                                v23 = v1443;
                                                                if ( (v1443 & 0x80000000) != 0LL )
                                                                  goto LABEL_882;
LABEL_971:
                                                                ++LODWORD(v1498[0]);
                                                                v1483[0] = (size_t)v735;
                                                                if ( StringLengthWorkerW(
                                                                       L"feclient-EfsEnabledBasic",
                                                                       v787,
                                                                       v1483) < 0 )
                                                                {
                                                                  v1483[0] = (size_t)v735;
LABEL_973:
                                                                  v23 = -1073741762;
                                                                  goto LABEL_1333;
                                                                }
                                                                v791 = LODWORD(v1483[0]) + 1;
                                                                if ( v1483[0] + 1 < v1483[0] )
                                                                {
                                                                  v1483[0] = -1LL;
                                                                  goto LABEL_1332;
                                                                }
                                                                ++v1483[0];
                                                                v792 = (unsigned int)(2 * v791);
                                                                if ( (_DWORD)v792 )
                                                                {
                                                                  if ( (unsigned int *)v1498[1] == v735 )
                                                                  {
                                                                    LODWORD(v1440) = (_DWORD)v735;
                                                                    LODWORD(v1443) = RtlUIntAdd(4u, v792, (int *)&v1440);
                                                                    v23 = v1443;
                                                                    if ( (v1443 & 0x80000000) == 0LL )
                                                                    {
                                                                      LODWORD(v1443) = RtlUIntAdd(
                                                                                         HIDWORD(v1498[0]),
                                                                                         v1440,
                                                                                         (int *)v1498 + 1);
                                                                      v23 = v1443;
                                                                      if ( (v1443 & 0x80000000) == 0LL )
                                                                      {
                                                                        ++LODWORD(v1498[0]);
                                                                        v23 = (int)v735;
                                                                        LODWORD(v1443) = (_DWORD)v735;
                                                                      }
                                                                    }
LABEL_992:
                                                                    if ( v23 < 0 )
                                                                      goto LABEL_882;
                                                                    if ( (unsigned int *)v1498[1] != v735 )
                                                                    {
                                                                      v796 = (_DWORD *)v1498[1];
                                                                      for ( i3 = (unsigned int)v735;
                                                                            i3 < LODWORD(v1498[0]);
                                                                            ++i3 )
                                                                      {
                                                                        v798 = *v796 + 4;
                                                                        if ( v798 < 4
                                                                          || (_DWORD *)((char *)v796 + v798) < v796 )
                                                                        {
                                                                          goto LABEL_1332;
                                                                        }
                                                                        v796 = (_DWORD *)((char *)v796 + v798);
                                                                      }
                                                                      if ( v796 + 1 >= v796 )
                                                                      {
                                                                        if ( (unsigned __int64)(v796 + 2) <= v1498[1] + HIDWORD(v1498[0]) )
                                                                        {
                                                                          *v796 = 4;
                                                                          v796[1] = (_DWORD)v735;
                                                                          goto LABEL_1005;
                                                                        }
                                                                        goto LABEL_920;
                                                                      }
                                                                      goto LABEL_1332;
                                                                    }
                                                                    LODWORD(v1440) = (_DWORD)v735;
                                                                    LODWORD(v1443) = RtlUIntAdd(4u, 4, (int *)&v1440);
                                                                    v23 = v1443;
                                                                    if ( (v1443 & 0x80000000) != 0LL )
                                                                      goto LABEL_882;
                                                                    LODWORD(v1443) = RtlUIntAdd(
                                                                                       HIDWORD(v1498[0]),
                                                                                       v1440,
                                                                                       (int *)v1498 + 1);
                                                                    v23 = v1443;
                                                                    if ( (v1443 & 0x80000000) != 0LL )
                                                                      goto LABEL_882;
LABEL_1005:
                                                                    v799 = ++LODWORD(v1498[0]);
                                                                    if ( (unsigned int *)v1498[1] != v735 )
                                                                    {
                                                                      v800 = (_DWORD *)v1498[1];
                                                                      for ( i4 = (unsigned int)v735; i4 < v799; ++i4 )
                                                                      {
                                                                        v802 = *v800 + 4;
                                                                        if ( v802 < 4
                                                                          || (_DWORD *)((char *)v800 + v802) < v800 )
                                                                        {
                                                                          goto LABEL_1332;
                                                                        }
                                                                        v800 = (_DWORD *)((char *)v800 + v802);
                                                                      }
                                                                      if ( v800 + 1 >= v800 )
                                                                      {
                                                                        if ( (unsigned __int64)(v800 + 2) <= v1498[1] + HIDWORD(v1498[0]) )
                                                                        {
                                                                          *v800 = 4;
                                                                          v800[1] = 4;
                                                                          goto LABEL_1017;
                                                                        }
                                                                        goto LABEL_920;
                                                                      }
                                                                      goto LABEL_1332;
                                                                    }
                                                                    LODWORD(v1440) = (_DWORD)v735;
                                                                    LODWORD(v1443) = RtlUIntAdd(4u, 4, (int *)&v1440);
                                                                    v23 = v1443;
                                                                    if ( (v1443 & 0x80000000) != 0LL )
                                                                      goto LABEL_882;
                                                                    LODWORD(v1443) = RtlUIntAdd(
                                                                                       HIDWORD(v1498[0]),
                                                                                       v1440,
                                                                                       (int *)v1498 + 1);
                                                                    v23 = v1443;
                                                                    if ( (v1443 & 0x80000000) != 0LL )
                                                                      goto LABEL_882;
LABEL_1017:
                                                                    ++LODWORD(v1498[0]);
                                                                    LODWORD(v1440) = (_DWORD)v735;
                                                                    i11 = v735;
                                                                    v1514 = v735;
                                                                    LODWORD(v1444) = (_DWORD)v735;
                                                                    dwBytes = (SIZE_T)v735;
                                                                    LODWORD(v1450) = (_DWORD)v735;
                                                                    v1457 = v735;
                                                                    v1453 = (DirectUI *)v735;
                                                                    v1446 = __rdtsc();
                                                                    if ( HIDWORD(v1498[0]) >= 0xFFFFFFF8
                                                                      || (v1449 = (DirectUI *)v740,
                                                                          v803 = (HIDWORD(v1498[0]) + 15) & 0xFFFFFFF8,
                                                                          v1445 = v736,
                                                                          v803 < HIDWORD(v1498[0]) + 8) )
                                                                    {
                                                                      v23 = -805306219;
                                                                      goto LABEL_1333;
                                                                    }
                                                                    v804 = v803;
                                                                    v805 = GetProcessHeap();
                                                                    v806 = (unsigned __int8 *)HeapAlloc(
                                                                                                v805,
                                                                                                8u,
                                                                                                (unsigned int)v804);
                                                                    v735 = 0LL;
                                                                    v1511 = (SIZE_T)v806;
                                                                    v807 = v806;
                                                                    if ( !v806 )
                                                                    {
                                                                      v23 = -805306345;
                                                                      LODWORD(v1443) = -805306345;
                                                                      goto LABEL_1312;
                                                                    }
                                                                    *(_DWORD *)v806 = v1498[0];
                                                                    if ( v806 + 4 < v806
                                                                      || (*((_DWORD *)v806 + 1) = HIDWORD(v1498[0]),
                                                                          v806 + 8 < v806 + 4) )
                                                                    {
                                                                      v1446 = (size_t)v806;
                                                                      v807 = 0LL;
                                                                      v1449 = (DirectUI *)v740;
                                                                      v1445 = v736;
                                                                      v1511 = 0LL;
                                                                      v808 = GetProcessHeap();
                                                                      HeapFree(v808, 0, (LPVOID)v1446);
                                                                      v23 = -805306219;
                                                                      LODWORD(v1443) = -805306219;
                                                                      goto LABEL_1095;
                                                                    }
                                                                    *(_QWORD *)&v806[v804 - 8] = v1446;
                                                                    memcpy_0(
                                                                      v806 + 8,
                                                                      (const void *)v1498[1],
                                                                      HIDWORD(v1498[0]));
                                                                    v735 = 0LL;
                                                                    v1446 = 0LL;
                                                                    if ( !v807 )
                                                                    {
                                                                      v23 = -805306355;
                                                                      goto LABEL_1333;
                                                                    }
                                                                    v1510 = (unsigned int)v804;
                                                                    if ( !(_DWORD)v804
                                                                      || (v1513 = (unsigned int)v804 + 8LL,
                                                                          v809 = (char *)DirectUI::HAlloc((DirectUI *)v1513),
                                                                          v810 = 0,
                                                                          v1447 = v809,
                                                                          (v811 = v809) == 0LL) )
                                                                    {
                                                                      v23 = -805306367;
                                                                      LODWORD(v1443) = -805306367;
                                                                      goto LABEL_1097;
                                                                    }
                                                                    v812 = 0;
                                                                    v813 = 0LL;
                                                                    do
                                                                      v812 ^= v807[v813++];
                                                                    while ( v813 < (unsigned int)v804 );
                                                                    v1437 = v812;
                                                                    v814 = v811;
                                                                    hMem = v811;
                                                                    v815 = v1510;
                                                                    v816 = -1;
                                                                    v1515 = (LPVOID)0xC81ECB17B1B54A58LL;
                                                                    LODWORD(v1440) = 0;
                                                                    v817 = v807;
                                                                    LODWORD(v1443) = 0;
                                                                    v818 = 0;
                                                                    v819 = v1510 & 7;
                                                                    if ( (v1510 & 7) != 0 )
                                                                    {
                                                                      LODWORD(v1440) = 0;
                                                                      v820 = 56;
                                                                      do
                                                                      {
                                                                        v821 = *v817;
                                                                        if ( v818 >= 4 )
                                                                        {
                                                                          v822 = (v821 << v820) | v1440;
                                                                          LODWORD(v1440) = v822;
                                                                        }
                                                                        else
                                                                        {
                                                                          v822 = v1440;
                                                                          v810 |= v821 << (v820 - 32);
                                                                        }
                                                                        ++v817;
                                                                        ++v818;
                                                                        v820 -= 8;
                                                                      }
                                                                      while ( (int)v818 < (int)v819 );
                                                                      v823 = hMem;
                                                                      v818 = v810 ^ 0xB17A307A;
                                                                      v824 = v822 ^ 0x42F6B18D;
                                                                      v825 = v810 ^ 0xB17A307A;
                                                                      v826 = 0;
                                                                      v827 = v822 ^ 0x42F6B18D;
                                                                      LODWORD(v1443) = 0;
                                                                      do
                                                                      {
                                                                        LODWORD(v1440) = v822;
                                                                        if ( v826 >= 4 )
                                                                        {
                                                                          v827 = (v827 << 8) | HIBYTE(v827);
                                                                          v828 = v827;
                                                                        }
                                                                        else
                                                                        {
                                                                          v825 = (v825 << 8) | HIBYTE(v825);
                                                                          v828 = v825;
                                                                        }
                                                                        hMem = v823 + 1;
                                                                        *v823 = v828;
                                                                        v823 = hMem;
                                                                        v826 = v1443 + 1;
                                                                        v822 = v1440;
                                                                        LODWORD(v1443) = v826;
                                                                      }
                                                                      while ( v826 < (int)v819 );
                                                                      v815 = v1510;
                                                                      v814 = (char *)hMem;
                                                                      LODWORD(v1443) = v810;
                                                                      v733 = v1492;
                                                                      v1511 = (SIZE_T)v807;
                                                                      v1445 = v736;
                                                                      v1449 = (DirectUI *)v740;
                                                                      if ( v819 > 4 )
                                                                      {
                                                                        v816 = v824 >> (8 * (8 - v819)) << (8 * (8 - v819));
                                                                        goto LABEL_1045;
                                                                      }
                                                                      v816 = 0;
                                                                      if ( v819 < 4 )
                                                                      {
                                                                        v818 = v818 >> (8 * (4 - v819)) << (8 * (4 - v819));
LABEL_1045:
                                                                        v814 = (char *)hMem;
                                                                      }
                                                                    }
                                                                    v829 = v815 >> 3;
                                                                    if ( v815 >> 3 )
                                                                    {
                                                                      v830 = v1443;
                                                                      v831 = v814 + 7;
                                                                      v832 = v1440;
                                                                      v833 = v817 + 2;
                                                                      v834 = WORD2(v1515);
                                                                      LODWORD(v1451) = 19032;
                                                                      LODWORD(Size) = WORD1(v1515);
                                                                      LODWORD(v1459) = HIWORD(v1515);
                                                                      v835 = v829;
                                                                      do
                                                                      {
                                                                        v836 = HIDWORD(v1515);
                                                                        v837 = v833[1] | ((*v833 | ((*(v833 - 1) | (*(v833 - 2) << 8)) << 8)) << 8);
                                                                        v838 = v833[5] | ((v833[4] | ((v833[3] | (v833[2] << 8)) << 8)) << 8);
                                                                        hMem = v833 + 8;
                                                                        v839 = v838 ^ v816;
                                                                        v840 = v818 ^ v837 ^ (v839 - 19032);
                                                                        v841 = (__ROR4__(v840 ^ HIDWORD(v1515), 7)
                                                                              + WORD1(v1515) * __ROR4__(v840, 15)) ^ v839;
                                                                        v842 = (v834 * __ROR4__(v841 - 1313519016, 9)
                                                                              - __ROR4__(v841, 10)) ^ v840 ^ HIDWORD(v1515);
                                                                        v843 = (__ROR4__(v842, 27)
                                                                              + HIWORD(v1515)
                                                                              * __ROR4__(v834 ^ v842, 28)) ^ v841;
                                                                        v844 = (HIDWORD(v1515) - (v843 ^ 0xB1B54A58)) ^ v842;
                                                                        v845 = (WORD1(v1515) * (v844 - 19032)
                                                                              - (v844 >> 6)) ^ v843;
                                                                        v846 = (19032 * (v834 ^ __ROR4__(v845, 15))) ^ v844;
                                                                        v847 = (v834
                                                                              * (HIWORD(v1515) + __ROR4__(~v846, 3))) ^ v845;
                                                                        v848 = (v847 - HIDWORD(v1515) - 19032) ^ v846;
                                                                        v849 = (Size * ((unsigned int)v1459 ^ v848)) ^ __ROR4__(v848, 10) ^ v847;
                                                                        v850 = __ROR4__(v849, 3) ^ (v834
                                                                                                  * __ROR4__(v849 ^ 0x4A58, 26)) ^ v848;
                                                                        v851 = (19032
                                                                              * (__ROR4__(v850, 15) - HIWORD(v1515))) ^ v849;
                                                                        v852 = (v851 >> 15) ^ (19032
                                                                                             * ((8 * (v851 - v834)) | ((v851 - v834) >> 29))) ^ (v851 >> 1) ^ (19032 * (HIWORD(v1515) ^ v851)) ^ v850;
                                                                        v853 = (WORD1(v1515) * (v852 - v834)
                                                                              - (v852 >> 13)) ^ v851;
                                                                        v854 = __ROR4__(v853, 11) ^ (v834 * __ROR4__(-1313519016 - v853, 9)) ^ v852;
                                                                        v855 = (v854 - HIWORD(v1515) + 1313519016) ^ v853;
                                                                        v856 = (19032 * (Size ^ v855) - __ROR4__(v855, 7)) ^ v854;
                                                                        v857 = (WORD1(v1515)
                                                                              * __ROR4__(HIWORD(v1515) ^ v856, 28)
                                                                              - __ROR4__(v856, 16)) ^ v855;
                                                                        v858 = (__ROR4__(v857, 4)
                                                                              + v834 * __ROR4__(-1313519016 - v857, 10)) ^ v856;
                                                                        v859 = __ROR4__(v858, 9) ^ (HIWORD(v1515)
                                                                                                  * __ROR4__(v858 + 1313519016, 4)) ^ v857;
                                                                        v860 = (19032
                                                                              * __ROR4__(v859 ^ HIDWORD(v1515), 24)
                                                                              - __ROR4__(v859, 30)) ^ v858;
                                                                        v861 = (WORD1(v1515)
                                                                              * __ROR4__(HIDWORD(v1515) - v860, 11)
                                                                              - __ROR4__(v860, 12)) ^ v859;
                                                                        v862 = (v861 >> 8) ^ (v834
                                                                                            * (v861 ^ WORD1(v1515))) ^ v860;
                                                                        v863 = v862 ^ v861;
                                                                        v818 = v830 ^ v862;
                                                                        *(v831 - 4) = v818;
                                                                        v864 = v832 ^ v836 ^ v863 ^ 0xB1B54A58;
                                                                        *v831 = v864;
                                                                        LODWORD(v1440) = v864;
                                                                        v831 += 8;
                                                                        v830 = v837;
                                                                        v832 = v838;
                                                                        *(v831 - 13) = BYTE1(v818);
                                                                        v865 = (v864 >> 8) | (v864 << 24);
                                                                        *(v831 - 9) = BYTE1(v864);
                                                                        v833 = (unsigned __int8 *)hMem;
                                                                        *(v831 - 14) = (unsigned __int16)(v818 >> 8) >> 8;
                                                                        *(v831 - 10) = (unsigned __int16)(v864 >> 8) >> 8;
                                                                        *(v831 - 15) = __ROR4__(
                                                                                         (((v818 >> 8) | (v818 << 24)) >> 8) | (((v818 >> 8) | (v818 << 24)) << 24),
                                                                                         8);
                                                                        v816 = v1440;
                                                                        *(v831 - 11) = __ROR4__(
                                                                                         (v865 >> 8) | (v865 << 24),
                                                                                         8);
                                                                        --v835;
                                                                      }
                                                                      while ( v835 );
                                                                      v812 = v1437;
                                                                      v733 = v1492;
                                                                      v740 = v1449;
                                                                      v736 = v1445;
                                                                      v807 = (unsigned __int8 *)v1511;
                                                                      v815 = v1510;
                                                                    }
                                                                    *(_QWORD *)((char *)v1447 + v815) = v812;
                                                                    v866 = GetProcessHeap();
                                                                    v1449 = (DirectUI *)HeapAlloc(v866, 8u, 0x30uLL);
                                                                    v867 = v1449;
                                                                    if ( v1449 )
                                                                    {
                                                                      *(_DWORD *)v1449 = v1513;
                                                                      v868 = GetProcessHeap();
                                                                      v869 = HeapAlloc(v868, 8u, (unsigned int)v1513);
                                                                      if ( v869 )
                                                                      {
                                                                        *((_QWORD *)v867 + 1) = v869;
                                                                        memcpy_0(v869, v1447, (unsigned int)v1513);
                                                                        v1449 = v867;
                                                                        v1445 = v807;
                                                                        *((_DWORD *)v867 + 4) = 160;
                                                                        v870 = GetProcessHeap();
                                                                        v871 = HeapAlloc(v870, 8u, 0xA0uLL);
                                                                        if ( v871 )
                                                                        {
                                                                          *((_QWORD *)v867 + 3) = v871;
                                                                          *v871 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                                                          v871[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                                                          v871[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                                                          v871[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                                                          v871[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                                                          v871[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                                                          v871[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                                                          v871[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                                                          v871[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                                                          v871[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                                                          *((_DWORD *)v867 + 8) = 8;
                                                                          v872 = GetProcessHeap();
                                                                          v873 = HeapAlloc(v872, 8u, 8uLL);
                                                                          if ( !v873 )
                                                                          {
                                                                            v1449 = v867;
                                                                            v807 = (unsigned __int8 *)v1445;
                                                                            goto LABEL_1055;
                                                                          }
                                                                          *((_QWORD *)v867 + 5) = v873;
                                                                          v880 = v1449;
                                                                          v875 = 0;
                                                                          **((_QWORD **)v1449 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                                                          v881 = v880;
                                                                          v1446 = 0LL;
LABEL_1065:
                                                                          v1511 = (SIZE_T)v807;
                                                                          i11 = v881;
                                                                          v882 = GetProcessHeap();
                                                                          HeapFree(v882, 0, v1447);
                                                                          v883 = v1446;
                                                                          if ( v1446 )
                                                                          {
                                                                            v1449 = *(DirectUI **)(v1446 + 8);
                                                                            if ( v1449 )
                                                                            {
                                                                              v884 = GetProcessHeap();
                                                                              HeapFree(v884, 0, v1449);
                                                                              v883 = v1446;
                                                                              *(_QWORD *)(v1446 + 8) = 0LL;
                                                                            }
                                                                            v1449 = *(DirectUI **)(v883 + 24);
                                                                            if ( v1449 )
                                                                            {
                                                                              v885 = GetProcessHeap();
                                                                              HeapFree(v885, 0, v1449);
                                                                              v883 = v1446;
                                                                              *(_QWORD *)(v1446 + 24) = 0LL;
                                                                            }
                                                                            v1449 = *(DirectUI **)(v883 + 40);
                                                                            if ( v1449 )
                                                                            {
                                                                              v886 = GetProcessHeap();
                                                                              HeapFree(v886, 0, v1449);
                                                                              *(_QWORD *)(v1446 + 40) = 0LL;
                                                                            }
                                                                            v887 = GetProcessHeap();
                                                                            HeapFree(v887, 0, (LPVOID)v1446);
                                                                            v888 = (int *)i11;
                                                                            v1511 = (SIZE_T)v807;
                                                                          }
                                                                          else
                                                                          {
                                                                            v888 = (int *)i11;
                                                                          }
                                                                          v23 = v875 | 0x10000000;
                                                                          LODWORD(v1443) = v23;
                                                                          if ( v23 < 0 )
                                                                            goto LABEL_1095;
                                                                          v889 = *v888;
                                                                          v1473 = 0;
                                                                          LODWORD(v1440) = 4;
                                                                          v892 = RtlUIntAdd(4u, v889, (int *)&v1440);
                                                                          if ( v892 < 0 )
                                                                            goto LABEL_1091;
                                                                          v892 = RtlUIntAdd(v1440, v890, (int *)&v1440);
                                                                          if ( v892 < 0 )
                                                                            goto LABEL_1091;
                                                                          v892 = RtlUIntAdd(
                                                                                   v1440,
                                                                                   *(_DWORD *)(v893 + 16),
                                                                                   (int *)&v1440);
                                                                          if ( v892 < 0 )
                                                                            goto LABEL_1091;
                                                                          v892 = RtlUIntAdd(v1440, 4, (int *)&v1440);
                                                                          if ( v892 < 0 )
                                                                            goto LABEL_1091;
                                                                          v892 = RtlUIntAdd(
                                                                                   v1440,
                                                                                   *(_DWORD *)(v894 + 32),
                                                                                   (int *)&v1440);
                                                                          if ( v892 < 0 )
                                                                            goto LABEL_1091;
                                                                          v1473 = v1440;
                                                                          v895 = v1440;
                                                                          v896 = GetProcessHeap();
                                                                          v897 = HeapAlloc(v896, 8u, v895);
                                                                          v735 = 0LL;
                                                                          v898 = v897;
                                                                          if ( !v897 )
                                                                          {
                                                                            v23 = -805306345;
                                                                            goto LABEL_1170;
                                                                          }
                                                                          v1446 = (size_t)v897;
                                                                          *v897 = *(_DWORD *)i11;
                                                                          v892 = RtlULongLongAdd(
                                                                                   (unsigned __int64)v897,
                                                                                   4LL,
                                                                                   (__int64 *)&v1446);
                                                                          v901 = v900;
                                                                          if ( v892 < 0 )
                                                                            goto LABEL_1774;
                                                                          memcpy_0(
                                                                            (void *)v1446,
                                                                            v899[1],
                                                                            *(unsigned int *)v899);
                                                                          v892 = RtlULongLongAdd(
                                                                                   v1446,
                                                                                   *(unsigned int *)i11,
                                                                                   (__int64 *)&v1446);
                                                                          v891 = 0;
                                                                          v901 = v898;
                                                                          if ( v892 < 0 )
                                                                            goto LABEL_1774;
                                                                          v903 = v1446;
                                                                          *(_DWORD *)v1446 = *(_DWORD *)(v902 + 16);
                                                                          v892 = RtlULongLongAdd(
                                                                                   v903,
                                                                                   4LL,
                                                                                   (__int64 *)&v1446);
                                                                          v901 = v898;
                                                                          if ( v892 < 0 )
                                                                            goto LABEL_1774;
                                                                          memcpy_0(
                                                                            (void *)v1446,
                                                                            *(const void **)(v904 + 24),
                                                                            *(unsigned int *)(v904 + 16));
                                                                          v892 = RtlULongLongAdd(
                                                                                   v1446,
                                                                                   *((unsigned int *)i11 + 4),
                                                                                   (__int64 *)&v1446);
                                                                          v891 = 0;
                                                                          v901 = v898;
                                                                          if ( v892 < 0 )
                                                                            goto LABEL_1774;
                                                                          v906 = v1446;
                                                                          *(_DWORD *)v1446 = *(_DWORD *)(v905 + 32);
                                                                          v892 = RtlULongLongAdd(
                                                                                   v906,
                                                                                   4LL,
                                                                                   (__int64 *)&v1446);
                                                                          v901 = v898;
                                                                          if ( v892 < 0
                                                                            || (memcpy_0(
                                                                                  (void *)v1446,
                                                                                  *(const void **)(v907 + 40),
                                                                                  *(unsigned int *)(v907 + 32)),
                                                                                v892 = RtlULongLongAdd(
                                                                                         v1446,
                                                                                         *((unsigned int *)i11 + 8),
                                                                                         (__int64 *)&v1446),
                                                                                v891 = 0,
                                                                                v901 = v898,
                                                                                v892 < 0) )
                                                                          {
LABEL_1774:
                                                                            if ( v901 )
                                                                            {
                                                                              v926 = GetProcessHeap();
                                                                              HeapFree(v926, 0, v898);
                                                                              v891 = 0;
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            LODWORD(v1444) = v1473;
                                                                            v1514 = v898;
                                                                          }
                                                                          v807 = (unsigned __int8 *)v1511;
LABEL_1091:
                                                                          v23 = v892 | 0x10000000;
                                                                          LODWORD(v1443) = v23;
                                                                          if ( v23 < 0 )
                                                                            goto LABEL_1095;
                                                                          LODWORD(v1440) = v891;
                                                                          v1474 = 64;
                                                                          LODWORD(v1443) = RtlUIntAdd(0x40u, 8, &v1474);
                                                                          v23 = v1443;
                                                                          if ( (v1443 & 0x80000000) != 0LL )
                                                                            goto LABEL_1095;
                                                                          if ( v1498[1] == v908
                                                                            || LODWORD(v1498[0]) <= 1 )
                                                                          {
                                                                            v23 = -1073741811;
                                                                            LODWORD(v1443) = -1073741811;
                                                                            goto LABEL_1095;
                                                                          }
                                                                          v927 = v1498[1];
                                                                          v928 = v908;
                                                                          v929 = i11;
                                                                          v930 = v1498[1];
                                                                          v931 = v1514;
                                                                          while ( 1 )
                                                                          {
                                                                            LODWORD(v1451) = v928;
                                                                            if ( v928 )
                                                                              break;
                                                                            v932 = v930 + 4;
                                                                            if ( v930 + 4 < v927 )
                                                                            {
LABEL_1131:
                                                                              v23 = -1073741675;
LABEL_1132:
                                                                              LODWORD(v1443) = v23;
                                                                              i11 = v929;
                                                                              v1514 = v931;
                                                                              goto LABEL_1095;
                                                                            }
                                                                            v933 = *(unsigned int *)v927;
                                                                            v927 = -1LL;
                                                                            v934 = v932 + v933;
                                                                            i11 = v929;
                                                                            v1514 = v931;
                                                                            if ( v934 >= v932 )
                                                                              v927 = v934;
                                                                            v23 = v934 < v932 ? 0xC0000095 : 0;
                                                                            v930 = v927;
                                                                            LODWORD(v1443) = v23;
                                                                            if ( v934 < v932 )
                                                                              goto LABEL_1095;
                                                                            v928 = v1451 + 1;
                                                                            v1511 = (SIZE_T)v807;
                                                                          }
                                                                          LODWORD(v1451) = *(_DWORD *)v927;
                                                                          v935 = RtlULongLongAdd(
                                                                                   v927,
                                                                                   4LL,
                                                                                   (__int64 *)&v1446);
                                                                          v735 = 0LL;
                                                                          LODWORD(v1443) = v935;
                                                                          v23 = v935;
                                                                          if ( v935 >= 0 )
                                                                          {
                                                                            v931 = v1514;
                                                                            if ( !v1498[1] || LODWORD(v1498[0]) <= 2 )
                                                                            {
                                                                              v23 = -1073741811;
                                                                              goto LABEL_1238;
                                                                            }
                                                                            v936 = v1498[1];
                                                                            v937 = 0;
                                                                            v929 = i11;
                                                                            v938 = v1498[1];
                                                                            while ( 1 )
                                                                            {
                                                                              LODWORD(Size) = v937;
                                                                              if ( v937 >= 2 )
                                                                                break;
                                                                              v939 = v938 + 4;
                                                                              if ( v938 + 4 < v936 )
                                                                                goto LABEL_1131;
                                                                              v940 = *(unsigned int *)v936;
                                                                              v936 = -1LL;
                                                                              v941 = v939 + v940;
                                                                              v1511 = (SIZE_T)v807;
                                                                              i11 = v929;
                                                                              v1514 = v931;
                                                                              if ( v941 >= v939 )
                                                                                v936 = v941;
                                                                              v23 = v941 < v939 ? 0xC0000095 : 0;
                                                                              v938 = v936;
                                                                              LODWORD(v1443) = v23;
                                                                              if ( v941 < v939 )
                                                                                goto LABEL_1095;
                                                                              v937 = Size + 1;
                                                                            }
                                                                            LODWORD(v1443) = RtlULongLongAdd(
                                                                                               v936,
                                                                                               4LL,
                                                                                               (__int64 *)&v1446);
                                                                            v23 = v1443;
                                                                            if ( (v1443 & 0x80000000) != 0LL )
                                                                              goto LABEL_1095;
                                                                            LODWORD(Size) = 4;
                                                                            LODWORD(v1443) = RtlUIntAdd(
                                                                                               4u,
                                                                                               v942,
                                                                                               (int *)&Size);
                                                                            v23 = v1443;
                                                                            if ( (v1443 & 0x80000000) != 0LL
                                                                              || (LODWORD(v1443) = RtlUIntAdd(
                                                                                                     Size,
                                                                                                     v943,
                                                                                                     (int *)&Size),
                                                                                  v23 = v1443,
                                                                                  (v1443 & 0x80000000) != 0LL)
                                                                              || (LODWORD(v1443) = RtlUIntAdd(
                                                                                                     Size,
                                                                                                     v1451,
                                                                                                     (int *)&Size),
                                                                                  v23 = v1443,
                                                                                  (v1443 & 0x80000000) != 0LL)
                                                                              || (LODWORD(v1443) = RtlUIntAdd(
                                                                                                     Size,
                                                                                                     4,
                                                                                                     (int *)&Size),
                                                                                  v23 = v1443,
                                                                                  (v1443 & 0x80000000) != 0LL) )
                                                                            {
                                                                              v735 = 0LL;
                                                                            }
                                                                            else
                                                                            {
                                                                              v946 = RtlUIntAdd(
                                                                                       Size,
                                                                                       v945,
                                                                                       (int *)&Size);
                                                                              v735 = 0LL;
                                                                              LODWORD(v1443) = v946;
                                                                              v23 = v946;
                                                                              if ( v946 >= 0 )
                                                                              {
                                                                                v947 = Size;
                                                                                goto LABEL_1154;
                                                                              }
                                                                            }
                                                                            if ( v23 >= 0 )
                                                                            {
                                                                              v947 = v1440;
LABEL_1154:
                                                                              v1514 = v944;
                                                                              if ( v947 > 0x400000 )
                                                                              {
                                                                                v23 = -2147418113;
                                                                                goto LABEL_1238;
                                                                              }
                                                                              LODWORD(v1450) = v947;
                                                                              v948 = v947;
                                                                              v949 = GetProcessHeap();
                                                                              v950 = HeapAlloc(v949, 8u, v948);
                                                                              dwBytes = (SIZE_T)v950;
                                                                              v735 = 0LL;
                                                                              v23 = v950 != 0LL
                                                                                  ? 0x10000000
                                                                                  : -805306345;
                                                                              LODWORD(v1443) = v23;
                                                                              if ( !v950 )
                                                                                goto LABEL_1171;
                                                                              v1488 = 0LL;
                                                                              v1506 = 0LL;
                                                                              v1507 = 0LL;
                                                                              if ( !v1514 )
                                                                              {
                                                                                v23 = -2147024809;
                                                                                goto LABEL_1170;
                                                                              }
                                                                              LODWORD(v1507) = v1444;
                                                                              *(_QWORD *)&v1506 = v1514;
                                                                              *(_QWORD *)((char *)&v1507 + 4) = (unsigned int)v1450;
                                                                              *((_QWORD *)&v1506 + 1) = v950;
                                                                              if ( GetModuleHandleExW(
                                                                                     1u,
                                                                                     L"ntdll.dll",
                                                                                     &v1488)
                                                                                && (v952 = GetProcAddress(
                                                                                             v1488,
                                                                                             "NtQuerySystemInformation")) != 0LL )
                                                                              {
                                                                                v953 = ((__int64 (__fastcall *)(__int64, __int128 *))v952)(
                                                                                         134LL,
                                                                                         &v1506);
                                                                                v23 = v953 | 0x10000000;
                                                                                LODWORD(v1443) = v953 | 0x10000000;
                                                                                if ( v953 >= 0 )
                                                                                {
                                                                                  v954 = DWORD1(v1507);
                                                                                  v735 = 0LL;
                                                                                  LODWORD(v1450) = DWORD1(v1507);
                                                                                  goto LABEL_1174;
                                                                                }
                                                                                v735 = 0LL;
                                                                              }
                                                                              else
                                                                              {
                                                                                v951 = GetLastError();
                                                                                v735 = 0LL;
                                                                                LODWORD(v1443) = v951;
                                                                                v23 = v951;
                                                                                if ( v951 > 0 )
                                                                                {
                                                                                  v23 = (unsigned __int16)v951 | 0x80070000;
                                                                                  LODWORD(v1443) = v23;
                                                                                }
                                                                                if ( v23 >= 0 )
                                                                                {
                                                                                  v23 = -2147467259;
                                                                                  LODWORD(v1443) = -2147467259;
                                                                                }
                                                                              }
                                                                              if ( v23 == -805306333 )
                                                                              {
                                                                                v23 = -2147024774;
                                                                                goto LABEL_1170;
                                                                              }
                                                                              if ( v23 < 0 )
                                                                              {
LABEL_1171:
                                                                                v807 = (unsigned __int8 *)v1511;
                                                                                goto LABEL_1096;
                                                                              }
                                                                              v954 = v1450;
LABEL_1174:
                                                                              v1446 = 0LL;
                                                                              if ( v954 < 4 )
                                                                              {
                                                                                v23 = -805306306;
LABEL_1170:
                                                                                LODWORD(v1443) = v23;
                                                                                goto LABEL_1171;
                                                                              }
                                                                              v807 = (unsigned __int8 *)v1511;
                                                                              v955 = *(unsigned int *)dwBytes;
                                                                              LODWORD(v1440) = *(_DWORD *)dwBytes;
                                                                              v1510 = dwBytes + 4;
                                                                              if ( dwBytes + 4 < dwBytes )
                                                                              {
                                                                                v23 = -805306219;
                                                                                goto LABEL_1238;
                                                                              }
                                                                              v931 = v1514;
                                                                              v929 = i11;
                                                                              v1513 = (size_t)v1514;
                                                                              v1447 = (LPVOID)v1511;
                                                                              v1515 = v740;
                                                                              v1452 = (SIZE_T)i11;
                                                                              Size = dwBytes;
                                                                              LODWORD(v1444) = 4;
                                                                              if ( v954 - 4 < (unsigned int)v955 )
                                                                              {
                                                                                v23 = -805306306;
                                                                                goto LABEL_1132;
                                                                              }
                                                                              v1443 = v1510 + v955;
                                                                              if ( v1510 + v955 < v1510 )
                                                                              {
                                                                                v23 = -805306219;
                                                                                goto LABEL_1132;
                                                                              }
                                                                              v1459 = (void *)(v1510 + v955);
                                                                              v956 = RtlUIntAdd(4u, v955, (int *)&v1444);
                                                                              v958 = (void *)v1452;
                                                                              dwBytes = v959;
                                                                              v960 = v959;
                                                                              i11 = (LPVOID)v1452;
                                                                              v961 = v956;
                                                                              v1445 = v736;
                                                                              v1449 = (DirectUI *)v740;
                                                                              v1511 = v962;
                                                                              v1514 = v957;
                                                                              if ( v956 < 0 )
                                                                                goto LABEL_1234;
                                                                              if ( (unsigned int)(v1450 - v1444) < 4 )
                                                                                goto LABEL_1182;
                                                                              v963 = v1443;
                                                                              LODWORD(v1443) = *(_DWORD *)v1443;
                                                                              v961 = RtlULongLongAdd(
                                                                                       v963,
                                                                                       4LL,
                                                                                       (__int64 *)&v1459);
                                                                              v1449 = v964;
                                                                              dwBytes = Size;
                                                                              i11 = (LPVOID)v1452;
                                                                              v1445 = v736;
                                                                              v1511 = v965;
                                                                              v1514 = v966;
                                                                              if ( v961 < 0 )
                                                                                goto LABEL_1234;
                                                                              v967 = RtlUIntAdd(v1444, 4, (int *)&v1444);
                                                                              v969 = (void *)v1452;
                                                                              v970 = Size;
                                                                              v961 = v967;
                                                                              i11 = (LPVOID)v1452;
                                                                              dwBytes = Size;
                                                                              v1445 = v736;
                                                                              v1449 = v971;
                                                                              v1511 = v968;
                                                                              v1514 = v957;
                                                                              if ( v967 < 0 )
                                                                                goto LABEL_1234;
                                                                              if ( (int)v1450 - (int)v1444 < (unsigned int)v1443 )
                                                                                goto LABEL_1187;
                                                                              v1461 = v1459;
                                                                              v961 = RtlULongLongAdd(
                                                                                       (unsigned __int64)v1459,
                                                                                       (unsigned int)v1443,
                                                                                       (__int64 *)&v1459);
                                                                              v1449 = v972;
                                                                              dwBytes = Size;
                                                                              v807 = (unsigned __int8 *)v973;
                                                                              i11 = (LPVOID)v1452;
                                                                              v1445 = v736;
                                                                              v1511 = v973;
                                                                              v1514 = v974;
                                                                              if ( v961 < 0 )
                                                                                goto LABEL_1234;
                                                                              v975 = RtlUIntAdd(
                                                                                       v1444,
                                                                                       v1443,
                                                                                       (int *)&v1444);
                                                                              v958 = (void *)v1452;
                                                                              v960 = Size;
                                                                              v961 = v975;
                                                                              i11 = (LPVOID)v1452;
                                                                              dwBytes = Size;
                                                                              v1445 = v736;
                                                                              v1449 = v976;
                                                                              v1511 = v977;
                                                                              v1514 = v957;
                                                                              if ( v975 < 0 )
                                                                                goto LABEL_1234;
                                                                              if ( (unsigned int)(v1450 - v1444) < 4 )
                                                                              {
LABEL_1182:
                                                                                dwBytes = v960;
                                                                                i11 = v958;
                                                                                goto LABEL_1183;
                                                                              }
                                                                              LODWORD(v1451) = *(_DWORD *)v1459;
                                                                              v961 = RtlULongLongAdd(
                                                                                       (unsigned __int64)v1459,
                                                                                       4LL,
                                                                                       (__int64 *)&v1459);
                                                                              v1445 = v736;
                                                                              dwBytes = Size;
                                                                              i11 = (LPVOID)v1452;
                                                                              v1449 = v978;
                                                                              v1511 = v979;
                                                                              v1514 = v980;
                                                                              if ( v961 < 0 )
                                                                                goto LABEL_1234;
                                                                              v981 = RtlUIntAdd(v1444, 4, (int *)&v1444);
                                                                              v969 = (void *)v1452;
                                                                              v970 = Size;
                                                                              v961 = v981;
                                                                              i11 = (LPVOID)v1452;
                                                                              dwBytes = Size;
                                                                              v1445 = v736;
                                                                              v1449 = v982;
                                                                              v1511 = v968;
                                                                              v1514 = v957;
                                                                              if ( v981 < 0 )
                                                                                goto LABEL_1234;
                                                                              if ( (int)v1450 - (int)v1444 < (unsigned int)v1451 )
                                                                              {
LABEL_1187:
                                                                                dwBytes = v970;
                                                                                i11 = v969;
LABEL_1188:
                                                                                v807 = (unsigned __int8 *)v968;
                                                                                goto LABEL_1183;
                                                                              }
                                                                              v961 = RtlUIntAdd(
                                                                                       v1444,
                                                                                       v1451,
                                                                                       (int *)&v1444);
                                                                              v1445 = v736;
                                                                              v807 = (unsigned __int8 *)v968;
                                                                              dwBytes = Size;
                                                                              i11 = (LPVOID)v1452;
                                                                              v1449 = v983;
                                                                              v1511 = v968;
                                                                              v1514 = v957;
                                                                              if ( v961 < 0 )
                                                                              {
LABEL_1234:
                                                                                v1005 = (unsigned int *)v1457;
                                                                                v735 = 0LL;
                                                                              }
                                                                              else
                                                                              {
                                                                                if ( (_DWORD)v1450 != (_DWORD)v1444 )
                                                                                {
                                                                                  dwBytes = Size;
                                                                                  i11 = (LPVOID)v1452;
LABEL_1183:
                                                                                  v23 = -805306306;
                                                                                  v1514 = v957;
                                                                                  LODWORD(v1443) = -805306306;
LABEL_1095:
                                                                                  v735 = 0LL;
                                                                                  goto LABEL_1096;
                                                                                }
                                                                                v984 = (unsigned int)v1440;
                                                                                if ( (unsigned int)(v1451 + v1440 + v1443)
                                                                                   + 12LL != (unsigned int)v1450 )
                                                                                {
                                                                                  dwBytes = Size;
                                                                                  i11 = (LPVOID)v1452;
                                                                                  goto LABEL_1188;
                                                                                }
                                                                                v985 = GetProcessHeap();
                                                                                v986 = HeapAlloc(v985, 8u, 0x30uLL);
                                                                                v1457 = v986;
                                                                                v987 = v986;
                                                                                if ( !v986 )
                                                                                {
                                                                                  v807 = (unsigned __int8 *)v1447;
                                                                                  v961 = -1073741801;
                                                                                  dwBytes = Size;
                                                                                  i11 = (LPVOID)v1452;
                                                                                  v1449 = (DirectUI *)v740;
                                                                                  v1514 = (void *)v1513;
                                                                                  v1445 = v736;
                                                                                  v1511 = (SIZE_T)v1447;
                                                                                  goto LABEL_1223;
                                                                                }
                                                                                v988 = (const void *)v1510;
                                                                                v961 = 0;
                                                                                if ( v1510 )
                                                                                {
                                                                                  *(_DWORD *)v986 = v984;
                                                                                  v989 = GetProcessHeap();
                                                                                  v990 = HeapAlloc(v989, 8u, v984);
                                                                                  if ( !v990 )
                                                                                  {
                                                                                    v807 = (unsigned __int8 *)v1447;
                                                                                    dwBytes = Size;
                                                                                    i11 = (LPVOID)v1452;
                                                                                    v740 = v1515;
                                                                                    v1449 = (DirectUI *)v1515;
                                                                                    v1514 = (void *)v1513;
                                                                                    v1445 = v736;
                                                                                    v1511 = (SIZE_T)v1447;
                                                                                    goto LABEL_1212;
                                                                                  }
                                                                                  *((_QWORD *)v1457 + 1) = v990;
                                                                                  memcpy_0(v990, v988, v984);
                                                                                  v987 = v1457;
                                                                                }
                                                                                else
                                                                                {
                                                                                  *(_DWORD *)v986 = 0;
                                                                                  v986[1] = 0LL;
                                                                                }
                                                                                v807 = (unsigned __int8 *)v1447;
                                                                                v740 = v1515;
                                                                                dwBytes = Size;
                                                                                i11 = (LPVOID)v1452;
                                                                                v1514 = (void *)v1513;
                                                                                v1457 = v987;
                                                                                v1511 = (SIZE_T)v1447;
                                                                                v1449 = (DirectUI *)v1515;
                                                                                v1445 = v736;
                                                                                if ( v1461 )
                                                                                {
                                                                                  v991 = (unsigned int)v1443;
                                                                                  *((_DWORD *)v987 + 4) = v1443;
                                                                                  v992 = v991;
                                                                                  v1510 = v991;
                                                                                  v993 = GetProcessHeap();
                                                                                  v994 = HeapAlloc(v993, 8u, v992);
                                                                                  if ( v994 )
                                                                                  {
                                                                                    *((_QWORD *)v1457 + 3) = v994;
                                                                                    v961 = 0;
                                                                                    memcpy_0(v994, v1461, v1510);
                                                                                    v987 = v1457;
                                                                                    v1445 = v736;
                                                                                    v1449 = (DirectUI *)v740;
                                                                                    v1511 = (SIZE_T)v807;
                                                                                    goto LABEL_1210;
                                                                                  }
LABEL_1212:
                                                                                  v999 = v1457;
                                                                                  v961 = -1073741801;
                                                                                  v1510 = *((_QWORD *)v1457 + 1);
                                                                                  if ( v1510 )
                                                                                  {
                                                                                    v1000 = GetProcessHeap();
                                                                                    HeapFree(v1000, 0, (LPVOID)v1510);
                                                                                    v999 = v1457;
                                                                                    *((_QWORD *)v1457 + 1) = 0LL;
                                                                                  }
                                                                                  v1510 = v999[3];
                                                                                  if ( v1510 )
                                                                                  {
                                                                                    v1001 = GetProcessHeap();
                                                                                    HeapFree(v1001, 0, (LPVOID)v1510);
                                                                                    v999 = v1457;
                                                                                    *((_QWORD *)v1457 + 3) = 0LL;
                                                                                  }
                                                                                  v1510 = v999[5];
                                                                                  if ( v1510 )
                                                                                  {
                                                                                    v1002 = GetProcessHeap();
                                                                                    HeapFree(v1002, 0, (LPVOID)v1510);
                                                                                    *((_QWORD *)v1457 + 5) = 0LL;
                                                                                  }
                                                                                  v1003 = GetProcessHeap();
                                                                                  HeapFree(v1003, 0, v1457);
LABEL_1223:
                                                                                  v1004 = (LPVOID *)v1446;
                                                                                }
                                                                                else
                                                                                {
                                                                                  *((_DWORD *)v987 + 4) = 0;
                                                                                  *((_QWORD *)v987 + 3) = 0LL;
LABEL_1210:
                                                                                  if ( v1459 )
                                                                                  {
                                                                                    v995 = (unsigned int)v1451;
                                                                                    *((_DWORD *)v987 + 8) = v1451;
                                                                                    v996 = v995;
                                                                                    v1510 = v995;
                                                                                    v997 = GetProcessHeap();
                                                                                    v998 = HeapAlloc(v997, 8u, v996);
                                                                                    if ( !v998 )
                                                                                      goto LABEL_1212;
                                                                                    *((_QWORD *)v1457 + 5) = v998;
                                                                                    v961 = 0;
                                                                                    memcpy_0(v998, v1459, v1510);
                                                                                    v987 = v1457;
                                                                                    v1445 = v736;
                                                                                    v1449 = (DirectUI *)v740;
                                                                                    v1511 = (SIZE_T)v807;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    *((_DWORD *)v987 + 8) = 0;
                                                                                    *((_QWORD *)v987 + 5) = 0LL;
                                                                                  }
                                                                                  v1004 = (LPVOID *)v987;
                                                                                  v1446 = (size_t)v987;
                                                                                }
                                                                                v735 = 0LL;
                                                                                if ( v961 < 0 )
                                                                                {
                                                                                  v1457 = 0LL;
                                                                                  v1005 = 0LL;
                                                                                  if ( v1004 )
                                                                                  {
                                                                                    v1457 = v1004[1];
                                                                                    if ( v1457 )
                                                                                    {
                                                                                      v1006 = GetProcessHeap();
                                                                                      HeapFree(v1006, 0, v1457);
                                                                                      v1004 = (LPVOID *)v1446;
                                                                                      *(_QWORD *)(v1446 + 8) = 0LL;
                                                                                    }
                                                                                    v1457 = v1004[3];
                                                                                    if ( v1457 )
                                                                                    {
                                                                                      v1007 = GetProcessHeap();
                                                                                      HeapFree(v1007, 0, v1457);
                                                                                      v1004 = (LPVOID *)v1446;
                                                                                      *(_QWORD *)(v1446 + 24) = 0LL;
                                                                                    }
                                                                                    v1457 = v1004[5];
                                                                                    if ( v1457 )
                                                                                    {
                                                                                      v1008 = GetProcessHeap();
                                                                                      HeapFree(v1008, 0, v1457);
                                                                                      *(_QWORD *)(v1446 + 40) = 0LL;
                                                                                    }
                                                                                    v1009 = GetProcessHeap();
                                                                                    HeapFree(v1009, 0, (LPVOID)v1446);
                                                                                    v735 = 0LL;
                                                                                    v1005 = 0LL;
                                                                                    v1457 = 0LL;
                                                                                  }
                                                                                }
                                                                                else
                                                                                {
                                                                                  v1005 = (unsigned int *)v1004;
                                                                                  v1457 = v1004;
                                                                                }
                                                                              }
                                                                              v23 = v961 | 0x10000000;
                                                                              LODWORD(v1443) = v23;
                                                                              if ( v23 < 0 )
                                                                                goto LABEL_1171;
                                                                              if ( !v1005
                                                                                || (v1446 = *((_QWORD *)v1005 + 1)) == 0
                                                                                || !*v1005 )
                                                                              {
                                                                                v23 = -805306355;
                                                                                goto LABEL_1238;
                                                                              }
                                                                              v1510 = *v1005 - 8LL;
                                                                              v1010 = v1510;
                                                                              v1011 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1510);
                                                                              v735 = 0LL;
                                                                              v1453 = v1011;
                                                                              v1013 = v1011;
                                                                              if ( !v1011 )
                                                                              {
LABEL_1266:
                                                                                v23 = -805306367;
                                                                                v1453 = 0LL;
                                                                                LODWORD(v1443) = -805306367;
                                                                                goto LABEL_1096;
                                                                              }
                                                                              v1014 = (unsigned __int8 *)v1446;
                                                                              v1015 = v1011;
                                                                              v1515 = v1011;
                                                                              LOBYTE(v1012) = 0;
                                                                              v1513 = 0x7F1137FAB69605ELL;
                                                                              hMem = (HLOCAL)(v1010 & 7);
                                                                              v1447 = (LPVOID)v1446;
                                                                              LODWORD(v1444) = 0;
                                                                              if ( (v1010 & 7) != 0 )
                                                                              {
                                                                                LODWORD(v1440) = 0;
                                                                                LODWORD(v1443) = 0;
                                                                                v1016 = i11;
                                                                                v1017 = dwBytes;
                                                                                v1018 = v1457;
                                                                                v1019 = v1444;
                                                                                LODWORD(v1450) = 56;
                                                                                do
                                                                                {
                                                                                  v1020 = *v1014;
                                                                                  if ( (unsigned int)v1443 >= 4 )
                                                                                    LODWORD(v1440) = (v1020 << v1450) | v1440;
                                                                                  else
                                                                                    v1019 |= v1020 << (v1450 - 32);
                                                                                  v1014 = (unsigned __int8 *)v1447 + 1;
                                                                                  LODWORD(v1450) = v1450 - 8;
                                                                                  v1447 = (char *)v1447 + 1;
                                                                                  LODWORD(v1443) = v1443 + 1;
                                                                                }
                                                                                while ( (int)v1443 < (int)hMem );
                                                                                v1012 = (unsigned int)v1440;
                                                                                v1021 = (int)hMem;
                                                                                v1022 = v1019 ^ 0x92F65A5;
                                                                                v1447 = v1014;
                                                                                v1023 = v1014;
                                                                                v1024 = v1440 ^ 0x699A899C;
                                                                                LODWORD(v1440) = v1019 ^ 0x92F65A5;
                                                                                LODWORD(v1443) = 0;
                                                                                v1025 = v1019;
                                                                                LODWORD(v1444) = v1024;
                                                                                do
                                                                                {
                                                                                  i11 = v1016;
                                                                                  if ( (int)v1443 >= 4 )
                                                                                  {
                                                                                    v1026 = ((_DWORD)v1444 << 8) | ((unsigned __int64)(unsigned int)v1444 >> 24);
                                                                                    LODWORD(v1444) = v1026;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v1026 = ((_DWORD)v1440 << 8) | ((unsigned __int64)(unsigned int)v1440 >> 24);
                                                                                    LODWORD(v1440) = v1026;
                                                                                  }
                                                                                  v1027 = (DirectUI *)((char *)v1515 + 1);
                                                                                  *(_BYTE *)v1515 = v1026;
                                                                                  v1028 = v1027;
                                                                                  v1515 = v1027;
                                                                                  v733 = v1492;
                                                                                  v282 = (int)v1443 + 1 < v1021;
                                                                                  LODWORD(v1443) = v1443 + 1;
                                                                                  v1016 = i11;
                                                                                }
                                                                                while ( v282 );
                                                                                LODWORD(v1444) = v1025;
                                                                                v1013 = v1453;
                                                                                dwBytes = v1017;
                                                                                v1015 = v1028;
                                                                                LODWORD(v1440) = v1012;
                                                                                LOBYTE(v1012) = 0;
                                                                                v1447 = v1023;
                                                                                v1457 = v1018;
                                                                                v1029 = v1444;
                                                                                v1511 = (SIZE_T)v807;
                                                                                v1445 = v736;
                                                                                v1449 = (DirectUI *)v740;
                                                                                if ( (unsigned int)hMem <= 4 )
                                                                                {
                                                                                  LODWORD(v1444) = 0;
                                                                                  if ( (unsigned int)hMem < 4 )
                                                                                    v1022 = v1022 >> (8 * (4 - (_BYTE)hMem)) << (8 * (4 - (_BYTE)hMem));
                                                                                }
                                                                                else
                                                                                {
                                                                                  LODWORD(v1444) = v1024 >> (8 * (8 - (_BYTE)hMem)) << (8 * (8 - (_BYTE)hMem));
                                                                                }
                                                                              }
                                                                              else
                                                                              {
                                                                                LODWORD(v1440) = -1;
                                                                                v1029 = 0;
                                                                                v1022 = 0;
                                                                              }
                                                                              v1515 = (LPVOID)(v1510 >> 3);
                                                                              if ( v1510 >> 3 )
                                                                              {
                                                                                v1030 = HIDWORD(v1513);
                                                                                v1031 = (char *)v1015 + 7;
                                                                                v1032 = v1444;
                                                                                v1033 = HIDWORD(v1513) ^ 0xAB69605E;
                                                                                v1034 = v1440;
                                                                                v1035 = (unsigned __int8 *)v1447 + 2;
                                                                                v1036 = (char *)v1515;
                                                                                LODWORD(v1443) = WORD2(v1513);
                                                                                LODWORD(v1450) = WORD1(v1513);
                                                                                LODWORD(v1451) = 24670;
                                                                                do
                                                                                {
                                                                                  v1037 = v1035[1] | ((*v1035 | ((*(v1035 - 1) | (*(v1035 - 2) << 8)) << 8)) << 8);
                                                                                  v1038 = v1037 ^ v1022;
                                                                                  v1039 = v1035[4] | ((v1035[3] | (v1035[2] << 8)) << 8);
                                                                                  v1040 = v1035[5];
                                                                                  v1447 = v1035 + 8;
                                                                                  v1041 = v1040 | (v1039 << 8);
                                                                                  v1042 = v1033 ^ v1038 ^ v1041 ^ v1032;
                                                                                  v1043 = (__ROR4__(v1042, 22)
                                                                                         + v1443
                                                                                         * __ROR4__(
                                                                                             v1042 + 1419157410,
                                                                                             27)) ^ v1038;
                                                                                  v1044 = (WORD1(v1513)
                                                                                         * __ROR4__(v1030 + v1043, 9)
                                                                                         - __ROR4__(v1043, 30)) ^ v1042;
                                                                                  v1045 = (v1451 * (v1044 - v1443)
                                                                                         - (v1044 >> 13)) ^ v1043;
                                                                                  v1046 = (HIWORD(v1513)
                                                                                         * __ROR4__(
                                                                                             WORD1(v1513) ^ v1045,
                                                                                             26)
                                                                                         - __ROR4__(v1045, 30)) ^ v1044;
                                                                                  v1047 = (v1030 - (v1046 ^ 0xAB69605E)) ^ v1045;
                                                                                  v1048 = (v1450 * (v1443 ^ v1047)) ^ __ROR4__(v1047, 6) ^ v1046;
                                                                                  v1049 = (__ROR4__(v1048, 30)
                                                                                         + v1451
                                                                                         * __ROR4__(v1030 + v1048, 15)) ^ v1047;
                                                                                  v1050 = (HIWORD(v1513)
                                                                                         * __ROR4__(
                                                                                             v1049 + 1419157410,
                                                                                             14)
                                                                                         - __ROR4__(v1049, 24)) ^ v1048;
                                                                                  v1051 = __ROR4__(v1050, 10) ^ (v1443 * __ROR4__(v1050 ^ 0xAB69605E, 12)) ^ v1049;
                                                                                  v1052 = (v1051 >> 10) ^ (WORD1(v1513) * (HIWORD(v1513) ^ v1051)) ^ v1050;
                                                                                  v1053 = (HIWORD(v1513)
                                                                                         * (v1451 + __ROR4__(~v1052, 5))) ^ v1051;
                                                                                  v1054 = v1052 ^ (v1053 - HIWORD(v1513)) ^ 0xAB69605E;
                                                                                  v1055 = ((v1054 >> 2)
                                                                                         + v1443
                                                                                         * __ROR4__(
                                                                                             HIWORD(v1513) ^ v1054,
                                                                                             30)) ^ v1053;
                                                                                  v1056 = (__ROR4__(v1055, 25)
                                                                                         + WORD1(v1513)
                                                                                         * __ROR4__(v1055 - v1030, 6)) ^ v1054;
                                                                                  v1057 = (v1451 * (v1443 ^ v1056)
                                                                                         + __ROR4__(v1056, 9)) ^ v1055;
                                                                                  v1058 = (__ROR4__(v1057, 25)
                                                                                         + HIWORD(v1513)
                                                                                         * __ROR4__(
                                                                                             WORD1(v1513) ^ v1057,
                                                                                             27)) ^ v1056;
                                                                                  v1059 = v1033 ^ v1057 ^ v1058;
                                                                                  v1060 = (v1443
                                                                                         * (__ROR4__(v1059, 3)
                                                                                          - WORD1(v1513))) ^ v1058;
                                                                                  v1061 = (v1451
                                                                                         * __ROR4__(v1060 - v1030, 1)
                                                                                         - __ROR4__(v1060, 6)) ^ v1059;
                                                                                  v1062 = (__ROR4__(v1061, 18)
                                                                                         + HIWORD(v1513)
                                                                                         * __ROR4__(
                                                                                             v1061 - 1419157410,
                                                                                             29)) ^ v1060;
                                                                                  v1063 = (v1443
                                                                                         * __ROR4__(
                                                                                             v1062 - 1419157410,
                                                                                             17)
                                                                                         - __ROR4__(v1062, 14)) ^ v1061;
                                                                                  v1064 = (v1063 >> 3) ^ (WORD1(v1513) * (v1451 ^ v1063)) ^ v1062;
                                                                                  v1065 = v1064 ^ v1030;
                                                                                  v1066 = __ROR4__(v1064, 30);
                                                                                  v1032 = v1034 ^ v1064;
                                                                                  v1034 = v1041;
                                                                                  v1022 = v1029 ^ v1063 ^ v1066 ^ (v1451 * __ROR4__(v1065, 28));
                                                                                  *(v1031 - 4) = v1022;
                                                                                  *v1031 = v1032;
                                                                                  v1031 += 8;
                                                                                  *(v1031 - 13) = (unsigned __int64)v1022 >> 8;
                                                                                  *(v1031 - 9) = BYTE1(v1032);
                                                                                  v1035 = (unsigned __int8 *)v1447;
                                                                                  *(v1031 - 14) = (unsigned __int16)((unsigned __int64)v1022 >> 8) >> 8;
                                                                                  *(v1031 - 10) = (unsigned __int16)(v1032 >> 8) >> 8;
                                                                                  *(v1031 - 15) = __ROR4__(
                                                                                                    ((((unsigned __int64)v1022 >> 8) | (v1022 << 24)) >> 8) | ((((unsigned __int64)v1022 >> 8) | (v1022 << 24)) << 24),
                                                                                                    8);
                                                                                  v1029 = v1037;
                                                                                  *(v1031 - 11) = __ROR4__(
                                                                                                    (((v1032 >> 8) | (v1032 << 24)) >> 8) | (((v1032 >> 8) | (v1032 << 24)) << 24),
                                                                                                    8);
                                                                                  --v1036;
                                                                                }
                                                                                while ( v1036 );
                                                                                v1012 = 0LL;
                                                                                v733 = v1492;
                                                                                v740 = v1449;
                                                                                v736 = v1445;
                                                                                v807 = (unsigned __int8 *)v1511;
                                                                                v1013 = v1453;
                                                                              }
                                                                              for ( i5 = 0LL; i5 < v1510; ++i5 )
                                                                                LOBYTE(v1012) = *((_BYTE *)v1013 + i5) ^ v1012;
                                                                              v1449 = (DirectUI *)v1514;
                                                                              v1068 = v1457;
                                                                              v1447 = i11;
                                                                              v1445 = v807;
                                                                              v1515 = (LPVOID)dwBytes;
                                                                              if ( (unsigned __int8)v1012 != *(_QWORD *)(v1510 + v1446) )
                                                                              {
                                                                                DirectUI::HFree(v1013, (void *)v1012);
                                                                                v735 = 0LL;
                                                                                goto LABEL_1266;
                                                                              }
                                                                              v1446 = (size_t)v1013;
                                                                              LODWORD(v1440) = 0;
                                                                              if ( (unsigned int)v1510 < 4 )
                                                                              {
                                                                                i11 = v1447;
                                                                                goto LABEL_1269;
                                                                              }
                                                                              LODWORD(v1444) = *(_DWORD *)v1013;
                                                                              v1069 = RtlULongLongAdd(
                                                                                        (unsigned __int64)v1013,
                                                                                        4LL,
                                                                                        (__int64 *)&v1446);
                                                                              i11 = v1447;
                                                                              v1514 = v1449;
                                                                              v1453 = v1070;
                                                                              v1457 = v1071;
                                                                              dwBytes = (SIZE_T)v1515;
                                                                              if ( v1069 < 0 )
                                                                                goto LABEL_1270;
                                                                              v1072 = RtlUIntAdd(0, 4, (int *)&v1440);
                                                                              v1074 = v1447;
                                                                              v1069 = v1072;
                                                                              v1514 = v1449;
                                                                              v1453 = v1013;
                                                                              v1457 = v1068;
                                                                              dwBytes = v1073;
                                                                              i11 = v1447;
                                                                              if ( v1072 < 0 )
                                                                                goto LABEL_1270;
                                                                              if ( (unsigned int)(v1510 - v1440) < 4 )
                                                                              {
                                                                                dwBytes = v1073;
                                                                                goto LABEL_1276;
                                                                              }
                                                                              LODWORD(v1443) = *(_DWORD *)v1446;
                                                                              v1069 = RtlULongLongAdd(
                                                                                        v1446,
                                                                                        4LL,
                                                                                        (__int64 *)&v1446);
                                                                              v1453 = v1075;
                                                                              i11 = v1447;
                                                                              v1514 = v1449;
                                                                              v1457 = v1076;
                                                                              dwBytes = v1077;
                                                                              if ( v1069 < 0 )
                                                                                goto LABEL_1270;
                                                                              v1078 = RtlUIntAdd(
                                                                                        v1440,
                                                                                        4,
                                                                                        (int *)&v1440);
                                                                              v1074 = v1447;
                                                                              v1069 = v1078;
                                                                              v1514 = v1449;
                                                                              v1453 = v1013;
                                                                              v1457 = v1068;
                                                                              dwBytes = v1079;
                                                                              i11 = v1447;
                                                                              if ( v1078 < 0 )
                                                                                goto LABEL_1270;
                                                                              if ( (int)v1510 - (int)v1440 < (unsigned int)v1443 )
                                                                              {
                                                                                dwBytes = (SIZE_T)v1515;
LABEL_1276:
                                                                                i11 = v1074;
LABEL_1269:
                                                                                v1069 = -1073741762;
                                                                                v1514 = v1449;
                                                                                v1453 = v1013;
                                                                                v1457 = v1068;
LABEL_1270:
                                                                                v735 = 0LL;
LABEL_1271:
                                                                                v23 = v1069 | 0x10000000;
LABEL_1238:
                                                                                LODWORD(v1443) = v23;
                                                                                goto LABEL_1096;
                                                                              }
                                                                              v1069 = RtlUIntAdd(
                                                                                        v1440,
                                                                                        v1443,
                                                                                        (int *)&v1440);
                                                                              v1514 = v1449;
                                                                              v1453 = v1013;
                                                                              v1457 = v1068;
                                                                              dwBytes = (SIZE_T)v1515;
                                                                              i11 = v1447;
                                                                              if ( v1069 < 0 )
                                                                                goto LABEL_1270;
                                                                              if ( (unsigned __int64)v1013
                                                                                 + (unsigned int)v1510 < v1080 + v1446
                                                                                || (unsigned __int64)v1013
                                                                                 + (unsigned int)v1510
                                                                                 - v1080
                                                                                 - v1446 >= 8 )
                                                                              {
                                                                                v807 = (unsigned __int8 *)v1445;
                                                                                dwBytes = (SIZE_T)v1515;
                                                                                i11 = v1447;
                                                                                goto LABEL_1269;
                                                                              }
                                                                              v1511 = (SIZE_T)v1445;
                                                                              v1069 = 0;
                                                                              v1514 = v1449;
                                                                              v1510 = 0LL;
                                                                              hMem = 0LL;
                                                                              v1452 = 0LL;
                                                                              v1451 = 0LL;
                                                                              LODWORD(v1440) = 0;
                                                                              v1453 = v1013;
                                                                              v1457 = v1068;
                                                                              dwBytes = (SIZE_T)v1515;
                                                                              i11 = v1447;
                                                                              if ( v1446 )
                                                                              {
                                                                                v1450 = v1446;
                                                                                v1069 = RtlULongLongAdd(
                                                                                          v1446,
                                                                                          (unsigned int)v1443,
                                                                                          (__int64 *)&hMem);
                                                                                v1511 = (SIZE_T)v1445;
                                                                                v1514 = v1449;
                                                                                v1453 = v1081;
                                                                                v1457 = v1082;
                                                                                dwBytes = (SIZE_T)v1515;
                                                                                i11 = v1447;
                                                                                if ( v1069 >= 0 )
                                                                                {
                                                                                  v807 = (unsigned __int8 *)v1445;
                                                                                  v1083 = v1450;
                                                                                  v1453 = v1081;
                                                                                  v1084 = hMem;
                                                                                  v1457 = v1082;
                                                                                  v735 = 0LL;
                                                                                  v1511 = (SIZE_T)v1445;
                                                                                  dwBytes = (SIZE_T)v1515;
                                                                                  i11 = v1447;
                                                                                  v1514 = v1449;
                                                                                  while ( v1083 < (unsigned __int64)v1084 )
                                                                                  {
                                                                                    v1069 = RtlULongLongAdd(
                                                                                              v1083,
                                                                                              4LL,
                                                                                              (__int64 *)&v1452);
                                                                                    if ( v1069 < 0 )
                                                                                      goto LABEL_1304;
                                                                                    if ( v1452 > v1086 )
                                                                                      goto LABEL_1294;
                                                                                    v1087 = *v1085;
                                                                                    LODWORD(v1450) = (_DWORD)v735;
                                                                                    v1069 = RtlUIntAdd(
                                                                                              4u,
                                                                                              v1087,
                                                                                              (int *)&v1450);
                                                                                    if ( v1069 < 0 )
                                                                                      goto LABEL_1271;
                                                                                    v1069 = RtlULongLongAdd(
                                                                                              v1088,
                                                                                              (unsigned int)v1450,
                                                                                              (__int64 *)&v1451);
                                                                                    if ( v1069 < 0 )
                                                                                      goto LABEL_1304;
                                                                                    v1083 = v1451;
                                                                                    if ( v1451 > (unsigned __int64)v1084 )
                                                                                      goto LABEL_1294;
                                                                                    LODWORD(v1440) = v1440 + 1;
                                                                                  }
                                                                                  if ( (HLOCAL)v1083 != v1084 )
                                                                                  {
LABEL_1294:
                                                                                    v1069 = -1073741811;
                                                                                    goto LABEL_1271;
                                                                                  }
                                                                                  goto LABEL_1296;
                                                                                }
LABEL_1304:
                                                                                v807 = (unsigned __int8 *)v1511;
                                                                                v735 = 0LL;
                                                                                if ( v1069 >= 0
                                                                                  && (_DWORD)v1444 != LODWORD(v1499[0]) )
                                                                                {
                                                                                  v1069 = -1073741762;
                                                                                }
                                                                                goto LABEL_1271;
                                                                              }
LABEL_1296:
                                                                              v1089 = v1443;
                                                                              if ( (_DWORD)v1443 )
                                                                              {
                                                                                v1090 = GetProcessHeap();
                                                                                v1091 = HeapAlloc(v1090, 8u, v1089);
                                                                                v1510 = (size_t)v1091;
                                                                                if ( !v1091 )
                                                                                {
                                                                                  v1069 = -1073741801;
                                                                                  goto LABEL_1304;
                                                                                }
                                                                                v1089 = v1443;
                                                                                v1069 = 0;
                                                                              }
                                                                              else
                                                                              {
                                                                                v1091 = (void *)v1510;
                                                                              }
                                                                              if ( v1446 )
                                                                                memcpy_0(
                                                                                  v1091,
                                                                                  (const void *)v1446,
                                                                                  v1089);
                                                                              v1499[1] = (LPVOID)v1510;
                                                                              v1499[0] = (LPVOID)__PAIR64__(
                                                                                                   v1089,
                                                                                                   v1440);
                                                                              goto LABEL_1304;
                                                                            }
                                                                          }
LABEL_1096:
                                                                          if ( v807 )
                                                                          {
LABEL_1097:
                                                                            v909 = GetProcessHeap();
                                                                            HeapFree(v909, 0, v807);
                                                                            v735 = 0LL;
                                                                          }
                                                                          v910 = i11;
                                                                          if ( i11 )
                                                                          {
                                                                            i11 = (LPVOID)*((_QWORD *)i11 + 1);
                                                                            if ( i11 )
                                                                            {
                                                                              v911 = GetProcessHeap();
                                                                              HeapFree(v911, 0, i11);
                                                                              *((_QWORD *)v910 + 1) = 0LL;
                                                                            }
                                                                            i11 = (LPVOID)*((_QWORD *)v910 + 3);
                                                                            if ( i11 )
                                                                            {
                                                                              v912 = GetProcessHeap();
                                                                              HeapFree(v912, 0, i11);
                                                                              *((_QWORD *)v910 + 3) = 0LL;
                                                                            }
                                                                            i11 = (LPVOID)*((_QWORD *)v910 + 5);
                                                                            if ( i11 )
                                                                            {
                                                                              v913 = GetProcessHeap();
                                                                              HeapFree(v913, 0, i11);
                                                                              *((_QWORD *)v910 + 5) = 0LL;
                                                                            }
                                                                            v914 = GetProcessHeap();
                                                                            HeapFree(v914, 0, v910);
                                                                            v735 = 0LL;
                                                                          }
                                                                          v915 = v1514;
                                                                          if ( v1514 )
                                                                          {
                                                                            v916 = GetProcessHeap();
                                                                            HeapFree(v916, 0, v915);
                                                                            v735 = 0LL;
                                                                          }
                                                                          v917 = (void *)dwBytes;
                                                                          if ( dwBytes )
                                                                          {
                                                                            v918 = GetProcessHeap();
                                                                            HeapFree(v918, 0, v917);
                                                                            v735 = 0LL;
                                                                          }
                                                                          v919 = v1457;
                                                                          if ( v1457 )
                                                                          {
                                                                            i11 = (LPVOID)*((_QWORD *)v1457 + 1);
                                                                            if ( i11 )
                                                                            {
                                                                              v920 = GetProcessHeap();
                                                                              HeapFree(v920, 0, i11);
                                                                              *((_QWORD *)v919 + 1) = 0LL;
                                                                            }
                                                                            i11 = (LPVOID)*((_QWORD *)v919 + 3);
                                                                            if ( i11 )
                                                                            {
                                                                              v921 = GetProcessHeap();
                                                                              HeapFree(v921, 0, i11);
                                                                              *((_QWORD *)v919 + 3) = 0LL;
                                                                            }
                                                                            i11 = (LPVOID)*((_QWORD *)v919 + 5);
                                                                            if ( i11 )
                                                                            {
                                                                              v922 = GetProcessHeap();
                                                                              HeapFree(v922, 0, i11);
                                                                              *((_QWORD *)v919 + 5) = 0LL;
                                                                            }
                                                                            v923 = GetProcessHeap();
                                                                            HeapFree(v923, 0, v919);
                                                                            v735 = 0LL;
                                                                          }
                                                                          v924 = v1453;
                                                                          if ( v1453 )
                                                                          {
                                                                            v925 = GetProcessHeap();
                                                                            HeapFree(v925, 0, v924);
                                                                            v735 = 0LL;
                                                                          }
LABEL_1312:
                                                                          if ( v23 < 0 )
                                                                            goto LABEL_882;
                                                                          if ( !LODWORD(v1499[0]) )
                                                                          {
LABEL_1379:
                                                                            v23 = -1073425151;
                                                                            goto LABEL_1333;
                                                                          }
                                                                          if ( v1499[1] != v735
                                                                            && LODWORD(v1499[0]) > (unsigned int)v735 )
                                                                          {
                                                                            if ( (char *)v1499[1] + 4 < v1499[1] )
                                                                              goto LABEL_1332;
                                                                            v1092 = (int *)v735;
                                                                            if ( *(_DWORD *)v1499[1] != (_DWORD)v735 )
                                                                              v1092 = (int *)((char *)v1499[1] + 4);
                                                                            if ( *(_DWORD *)v1499[1] != 4 )
                                                                              goto LABEL_920;
                                                                            v23 = *v1092;
                                                                            LODWORD(v1443) = v23;
                                                                            if ( v23 == -805306333 )
                                                                            {
                                                                              v737 = -2147024774;
                                                                            }
                                                                            else
                                                                            {
                                                                              v737 = v23;
                                                                              if ( v23 != -2147024774 && v23 < 0 )
                                                                                goto LABEL_882;
                                                                            }
                                                                            if ( LODWORD(v1499[0]) != 6 )
                                                                              goto LABEL_1379;
                                                                            if ( v1499[1] != v735 )
                                                                            {
                                                                              v1093 = (void **)v1499[1];
                                                                              for ( i6 = (int)v735; ; i6 = 1 )
                                                                              {
                                                                                v1095 = *(unsigned int *)v1093;
                                                                                v1096 = (void **)((char *)v1093 + 4);
                                                                                if ( i6 )
                                                                                  break;
                                                                                if ( v1096 < v1093 )
                                                                                  goto LABEL_1332;
                                                                                v1093 = (void **)((char *)v1096 + v1095);
                                                                                if ( (void **)((char *)v1096 + v1095) < v1096 )
                                                                                  goto LABEL_1332;
                                                                              }
                                                                              if ( v1096 < v1093 )
                                                                                goto LABEL_1332;
                                                                              v1097 = (void **)v735;
                                                                              if ( (_DWORD)v1095 )
                                                                                v1097 = v1096;
                                                                              if ( (_DWORD)v1095 != 8 )
                                                                                goto LABEL_920;
                                                                              v1098 = *v1097;
                                                                              if ( v1499[1] != v735 )
                                                                              {
                                                                                v1099 = v1499[1];
                                                                                for ( i7 = (unsigned int)v735; ; ++i7 )
                                                                                {
                                                                                  v1101 = v1099 + 1;
                                                                                  if ( i7 >= 2 )
                                                                                    break;
                                                                                  if ( v1101 < v1099 )
                                                                                    goto LABEL_1332;
                                                                                  v1099 = (_DWORD *)((char *)v1101 + (unsigned int)*v1099);
                                                                                  if ( v1099 < v1101 )
                                                                                    goto LABEL_1332;
                                                                                }
                                                                                if ( v1101 < v1099 )
                                                                                  goto LABEL_1332;
                                                                                v1102 = v735;
                                                                                if ( *v1099 != (_DWORD)v735 )
                                                                                  v1102 = v1099 + 1;
                                                                                if ( *v1099 != 4 )
                                                                                  goto LABEL_920;
                                                                                v1103 = *v1102;
                                                                                if ( v1499[1] != v735 )
                                                                                {
                                                                                  v1104 = (unsigned int *)v1499[1];
                                                                                  for ( i8 = (unsigned int)v735; ; ++i8 )
                                                                                  {
                                                                                    v1106 = *v1104;
                                                                                    v1107 = v1104 + 1;
                                                                                    if ( i8 >= 3 )
                                                                                      break;
                                                                                    if ( v1107 < v1104 )
                                                                                      goto LABEL_934;
                                                                                    v1104 = (unsigned int *)((char *)v1107 + v1106);
                                                                                    if ( (unsigned int *)((char *)v1107 + v1106) < v1107 )
                                                                                    {
                                                                                      v23 = -1073741675;
                                                                                      LODWORD(v1443) = -1073741675;
                                                                                      goto LABEL_881;
                                                                                    }
                                                                                  }
                                                                                  v735 = 0LL;
                                                                                  if ( v1107 < v1104 )
                                                                                    goto LABEL_1332;
                                                                                  v1108 = 0LL;
                                                                                  if ( (_DWORD)v1106 )
                                                                                    v1108 = v1104 + 1;
                                                                                  if ( v1499[1] )
                                                                                  {
                                                                                    v1109 = (unsigned int *)v1499[1];
                                                                                    while ( 1 )
                                                                                    {
                                                                                      v1110 = *v1109;
                                                                                      v1111 = v1109 + 1;
                                                                                      if ( (unsigned int)v735 >= 4 )
                                                                                        break;
                                                                                      if ( v1111 < v1109 )
                                                                                        goto LABEL_934;
                                                                                      v1109 = (unsigned int *)((char *)v1111 + v1110);
                                                                                      if ( (unsigned int *)((char *)v1111 + v1110) < v1111 )
                                                                                      {
LABEL_1364:
                                                                                        v23 = -1073741675;
                                                                                        LODWORD(v1443) = -1073741675;
                                                                                        goto LABEL_881;
                                                                                      }
                                                                                      LODWORD(v735) = (_DWORD)v735 + 1;
                                                                                    }
                                                                                    v735 = 0LL;
                                                                                    if ( v1111 >= v1109 )
                                                                                    {
                                                                                      v1112 = 0LL;
                                                                                      if ( (_DWORD)v1110 )
                                                                                        v1112 = v1111;
                                                                                      if ( (_DWORD)v1110 != 4 )
                                                                                        goto LABEL_920;
                                                                                      LODWORD(v1440) = *v1112;
                                                                                      v1113 = (int *)v1499[1];
                                                                                      while ( 1 )
                                                                                      {
                                                                                        v1114 = (unsigned int)*v1113;
                                                                                        v1115 = v1113 + 1;
                                                                                        LODWORD(v1444) = *v1113;
                                                                                        if ( (unsigned int)v735 >= 5 )
                                                                                          break;
                                                                                        if ( v1115 < v1113 )
                                                                                          goto LABEL_934;
                                                                                        v1113 = (int *)((char *)v1115 + v1114);
                                                                                        if ( (int *)((char *)v1115 + v1114) < v1115 )
                                                                                          goto LABEL_1364;
                                                                                        LODWORD(v735) = (_DWORD)v735 + 1;
                                                                                      }
                                                                                      v735 = 0LL;
                                                                                      if ( v1115 >= v1113 )
                                                                                      {
                                                                                        v1116 = (_DWORD)v1114 == 0;
                                                                                        v1117 = 0LL;
                                                                                        v23 = 0;
                                                                                        if ( !v1116 )
                                                                                          v1117 = v1115;
                                                                                        if ( (_DWORD)v1444 == 4 )
                                                                                        {
                                                                                          if ( lpMem != v1098 )
                                                                                            goto LABEL_1379;
                                                                                          v1472 = *v1117;
                                                                                          v1471 = v1103;
                                                                                          if ( (unsigned int)v1440 > 4
                                                                                            || (unsigned int)v1106 > 4 )
                                                                                          {
                                                                                            v23 = -2147024774;
                                                                                            goto LABEL_1333;
                                                                                          }
                                                                                          memcpy_0(
                                                                                            (void *)mm,
                                                                                            v1108,
                                                                                            v1106);
                                                                                          v735 = 0LL;
LABEL_1388:
                                                                                          if ( v737 )
                                                                                            v23 = v737;
                                                                                          goto LABEL_1333;
                                                                                        }
LABEL_920:
                                                                                        v23 = -1073741789;
LABEL_1333:
                                                                                        LODWORD(v1443) = v23;
                                                                                        goto LABEL_882;
                                                                                      }
                                                                                    }
LABEL_1332:
                                                                                    v23 = -1073741675;
                                                                                    goto LABEL_1333;
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
                                                                          }
                                                                          goto LABEL_1315;
                                                                        }
                                                                      }
LABEL_1055:
                                                                      v874 = v1449;
                                                                      v875 = -1073741801;
                                                                      v1445 = (LPVOID)*((_QWORD *)v1449 + 1);
                                                                      if ( v1445 )
                                                                      {
                                                                        v876 = GetProcessHeap();
                                                                        HeapFree(v876, 0, v1445);
                                                                        v874 = v1449;
                                                                        *((_QWORD *)v1449 + 1) = 0LL;
                                                                      }
                                                                      v1445 = (LPVOID)*((_QWORD *)v874 + 3);
                                                                      if ( v1445 )
                                                                      {
                                                                        v877 = GetProcessHeap();
                                                                        HeapFree(v877, 0, v1445);
                                                                        v874 = v1449;
                                                                        *((_QWORD *)v1449 + 3) = 0LL;
                                                                      }
                                                                      v1445 = (LPVOID)*((_QWORD *)v874 + 5);
                                                                      if ( v1445 )
                                                                      {
                                                                        v878 = GetProcessHeap();
                                                                        HeapFree(v878, 0, v1445);
                                                                        *((_QWORD *)v1449 + 5) = 0LL;
                                                                      }
                                                                      v879 = GetProcessHeap();
                                                                      HeapFree(v879, 0, v1449);
                                                                    }
                                                                    else
                                                                    {
                                                                      v875 = -1073741801;
                                                                    }
                                                                    v881 = i11;
                                                                    goto LABEL_1065;
                                                                  }
                                                                  v793 = (_DWORD *)v1498[1];
                                                                  for ( i9 = (unsigned int)v735;
                                                                        i9 < LODWORD(v1498[0]);
                                                                        ++i9 )
                                                                  {
                                                                    v795 = *v793 + 4;
                                                                    if ( v795 < 4
                                                                      || (_DWORD *)((char *)v793 + v795) < v793 )
                                                                    {
                                                                      goto LABEL_985;
                                                                    }
                                                                    v793 = (_DWORD *)((char *)v793 + v795);
                                                                  }
                                                                  if ( v793 + 1 < v793 )
                                                                  {
LABEL_985:
                                                                    v23 = -1073741675;
                                                                    goto LABEL_991;
                                                                  }
                                                                  LODWORD(v1443) = (_DWORD)v735;
                                                                  v23 = (int)v735;
                                                                  if ( (unsigned __int64)v793 + v792 + 4 <= v1498[1] + HIDWORD(v1498[0]) )
                                                                  {
                                                                    *v793 = v792;
                                                                    memcpy_0(
                                                                      v793 + 1,
                                                                      L"feclient-EfsEnabledBasic",
                                                                      (unsigned int)v792);
                                                                    ++LODWORD(v1498[0]);
                                                                    v735 = 0LL;
                                                                    goto LABEL_992;
                                                                  }
                                                                  v23 = -1073741789;
                                                                }
                                                                else
                                                                {
                                                                  v23 = -1073741811;
                                                                }
LABEL_991:
                                                                LODWORD(v1443) = v23;
                                                                goto LABEL_992;
                                                              }
                                                            }
LABEL_1315:
                                                            v23 = -1073741811;
                                                            goto LABEL_1333;
                                                          }
LABEL_882:
                                                          v746 = (void *)v1498[1];
                                                          HIDWORD(v1498[0]) = (_DWORD)v735;
                                                          LODWORD(v1498[0]) = (_DWORD)v735;
                                                          if ( v1498[1] )
                                                          {
                                                            v747 = GetProcessHeap();
                                                            HeapFree(v747, 0, v746);
                                                            v735 = 0LL;
                                                            v1498[1] = 0LL;
                                                          }
                                                          v748 = v1499[1];
                                                          HIDWORD(v1499[0]) = (_DWORD)v735;
                                                          LODWORD(v1499[0]) = (_DWORD)v735;
                                                          if ( v1499[1] )
                                                          {
                                                            v749 = GetProcessHeap();
                                                            HeapFree(v749, 0, v748);
                                                            v735 = 0LL;
                                                            v1499[1] = 0LL;
                                                          }
                                                          if ( v740 )
                                                          {
                                                            v750 = GetProcessHeap();
                                                            HeapFree(v750, 0, v740);
                                                            v735 = 0LL;
                                                          }
                                                          if ( v736 )
                                                          {
                                                            v751 = GetProcessHeap();
                                                            HeapFree(v751, 0, v736);
                                                            v735 = 0LL;
                                                          }
                                                          if ( v23 < 0 )
                                                          {
                                                            v732 = (unsigned int)Src;
                                                            v1429 = (void *)mm;
                                                            goto LABEL_1748;
                                                          }
                                                          if ( v1472 == (_DWORD)v735 )
                                                            goto LABEL_1746;
                                                          *(_OWORD *)v1500 = 0LL;
                                                          v752 = v735;
                                                          *(_OWORD *)v1501 = 0LL;
                                                          v753 = GetProcessHeap();
                                                          v754 = HeapAlloc(v753, 8u, 0xA0uLL);
                                                          v735 = 0LL;
                                                          v755 = v754;
                                                          if ( !v754 )
                                                          {
                                                            v755 = 0LL;
                                                            goto LABEL_1738;
                                                          }
                                                          *v754 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
                                                          v754[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
                                                          v754[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
                                                          v754[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
                                                          v754[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
                                                          v754[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
                                                          v754[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
                                                          v754[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
                                                          v754[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
                                                          v754[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
                                                          v756 = GetProcessHeap();
                                                          v757 = HeapAlloc(v756, 8u, 8uLL);
                                                          v735 = 0LL;
                                                          v752 = v757;
                                                          if ( !v757 )
                                                          {
                                                            v752 = 0LL;
                                                            goto LABEL_1738;
                                                          }
                                                          *v757 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                                                          LODWORD(Src) = 8;
                                                          v1514 = (void *)__rdtsc();
                                                          LODWORD(v1440) = 0;
                                                          LODWORD(v1444) = 0;
                                                          if ( (int)RtlUIntAdd(4u, 4, (int *)&v1444) < 0 )
                                                            goto LABEL_1738;
                                                          if ( (int)RtlUIntAdd(0, v1444, (int *)&v1440) < 0 )
                                                            goto LABEL_1738;
                                                          LODWORD(v1444) = (_DWORD)v735;
                                                          if ( (int)RtlUIntAdd(v758, 160, (int *)&v1444) < 0 )
                                                            goto LABEL_1738;
                                                          if ( (int)RtlUIntAdd(v1440, v1444, (int *)&v1440) < 0 )
                                                            goto LABEL_1738;
                                                          LODWORD(v1444) = (_DWORD)v735;
                                                          if ( (int)RtlUIntAdd(v759, 8, (int *)&v1444) < 0 )
                                                            goto LABEL_1738;
                                                          if ( (int)RtlUIntAdd(v1440, v1444, (int *)&v1440) < 0 )
                                                            goto LABEL_1738;
                                                          LODWORD(v1444) = (_DWORD)v735;
                                                          if ( (int)RtlUIntAdd(v760, 8, (int *)&v1444) < 0 )
                                                            goto LABEL_1738;
                                                          v761 = RtlUIntAdd(v1440, v1444, (int *)&v1440);
                                                          if ( (v762 | v761) < 0 )
                                                            goto LABEL_1738;
                                                          HIDWORD(v1500[0]) = v1440;
                                                          v763 = v1440;
                                                          v764 = GetProcessHeap();
                                                          v765 = HeapAlloc(v764, 8u, v763);
                                                          v735 = 0LL;
                                                          if ( !v765 )
                                                            goto LABEL_1738;
                                                          v1500[1] = (size_t)v765;
                                                          v1457 = 0LL;
                                                          LODWORD(v1500[0]) = 0;
                                                          LODWORD(v1458) = 0;
                                                          v1118 = (unsigned int)Src;
                                                          dwBytes = (SIZE_T)v765;
                                                          lpMem = v752;
                                                          i11 = v755;
                                                          if ( (int)RtlULongLongAdd(
                                                                      (unsigned __int64)v765,
                                                                      4LL,
                                                                      (__int64 *)&v1458) < 0 )
                                                            goto LABEL_1738;
                                                          if ( (unsigned __int64)(v1119 + 2) > v1500[1]
                                                                                             + HIDWORD(v1500[0]) )
                                                            goto LABEL_1738;
                                                          v1121 = v1458;
                                                          *v1119 = v1120;
                                                          *v1121 = v1120;
                                                          v1122 = ++LODWORD(v1500[0]);
                                                          v1457 = 0LL;
                                                          LODWORD(v1458) = 0;
                                                          if ( !v755 )
                                                            goto LABEL_1738;
                                                          if ( (unsigned int *)v1500[1] != v735 )
                                                          {
                                                            v1124 = (int *)v1500[1];
                                                            dwBytes = v1500[1];
                                                            while ( (unsigned int)v735 < v1122 )
                                                            {
                                                              v1125 = *v1124;
                                                              LODWORD(Src) = 0;
                                                              if ( (int)RtlUIntAdd(4u, v1125, (int *)&Src) < 0
                                                                || (int)RtlULongLongAdd(
                                                                          v1126,
                                                                          (unsigned int)Src,
                                                                          (__int64 *)&dwBytes) < 0 )
                                                              {
LABEL_1737:
                                                                v735 = 0LL;
                                                                goto LABEL_1738;
                                                              }
                                                              v1124 = (int *)dwBytes;
                                                              LODWORD(v735) = v1127 + 1;
                                                            }
                                                            v1128 = RtlULongLongAdd(
                                                                      (unsigned __int64)v1124,
                                                                      4LL,
                                                                      (__int64 *)&v1458);
                                                            v735 = 0LL;
                                                            if ( v1128 >= 0
                                                              && (unsigned __int64)(v1129 + 41) <= v1500[1]
                                                                                                 + HIDWORD(v1500[0]) )
                                                            {
                                                              *v1129 = 160;
                                                              memcpy_0(v1458, v755, 0xA0uLL);
                                                              v735 = 0LL;
                                                              v1123 = 4;
                                                              goto LABEL_1408;
                                                            }
                                                            goto LABEL_1738;
                                                          }
                                                          LODWORD(Src) = (_DWORD)v735;
                                                          if ( (int)RtlUIntAdd(v1120, 160, (int *)&Src) < 0
                                                            || (int)RtlUIntAdd(
                                                                      HIDWORD(v1500[0]),
                                                                      (int)Src,
                                                                      (int *)v1500 + 1) < 0 )
                                                          {
                                                            goto LABEL_1738;
                                                          }
LABEL_1408:
                                                          v1130 = ++LODWORD(v1500[0]);
                                                          v1457 = 0LL;
                                                          LODWORD(v1458) = 0;
                                                          if ( v752 )
                                                          {
                                                            if ( !v1118 )
                                                              goto LABEL_1738;
                                                          }
                                                          else if ( v1118 )
                                                          {
                                                            goto LABEL_1738;
                                                          }
                                                          if ( (unsigned int *)v1500[1] != v735 )
                                                          {
                                                            v1132 = (int *)v1500[1];
                                                            dwBytes = v1500[1];
                                                            while ( (unsigned int)v735 < v1130 )
                                                            {
                                                              v1133 = *v1132;
                                                              LODWORD(Src) = 0;
                                                              if ( (int)RtlUIntAdd(4u, v1133, (int *)&Src) < 0
                                                                || (int)RtlULongLongAdd(
                                                                          v1134,
                                                                          (unsigned int)Src,
                                                                          (__int64 *)&dwBytes) < 0 )
                                                              {
                                                                goto LABEL_1737;
                                                              }
                                                              v1132 = (int *)dwBytes;
                                                              LODWORD(v735) = v1135 + 1;
                                                            }
                                                            v1136 = RtlULongLongAdd(
                                                                      (unsigned __int64)v1132,
                                                                      4LL,
                                                                      (__int64 *)&v1458);
                                                            v735 = 0LL;
                                                            if ( v1136 >= 0
                                                              && (unsigned __int64)v1137 + v1118 + 4 <= v1500[1] + HIDWORD(v1500[0]) )
                                                            {
                                                              *v1137 = v1118;
                                                              if ( v752 )
                                                              {
                                                                memcpy_0(v1458, v752, v1118);
                                                                v735 = 0LL;
                                                              }
                                                              v1131 = 4;
                                                              goto LABEL_1426;
                                                            }
                                                            goto LABEL_1738;
                                                          }
                                                          LODWORD(Src) = (_DWORD)v735;
                                                          if ( (int)RtlUIntAdd(v1123, v1118, (int *)&Src) < 0
                                                            || (int)RtlUIntAdd(
                                                                      HIDWORD(v1500[0]),
                                                                      (int)Src,
                                                                      (int *)v1500 + 1) < 0 )
                                                          {
                                                            goto LABEL_1738;
                                                          }
LABEL_1426:
                                                          v1138 = ++LODWORD(v1500[0]);
                                                          v1457 = 0LL;
                                                          LODWORD(v1458) = 0;
                                                          if ( (unsigned int *)v1500[1] != v735 )
                                                          {
                                                            v1140 = (int *)v1500[1];
                                                            dwBytes = v1500[1];
                                                            while ( (unsigned int)v735 < v1138 )
                                                            {
                                                              v1141 = *v1140;
                                                              LODWORD(Src) = 0;
                                                              if ( (int)RtlUIntAdd(4u, v1141, (int *)&Src) < 0
                                                                || (int)RtlULongLongAdd(
                                                                          v1142,
                                                                          (unsigned int)Src,
                                                                          (__int64 *)&dwBytes) < 0 )
                                                              {
                                                                goto LABEL_1737;
                                                              }
                                                              v1140 = (int *)dwBytes;
                                                              LODWORD(v735) = v1143 + 1;
                                                            }
                                                            v1144 = RtlULongLongAdd(
                                                                      (unsigned __int64)v1140,
                                                                      4LL,
                                                                      (__int64 *)&v1458);
                                                            v735 = 0LL;
                                                            if ( v1144 >= 0
                                                              && (unsigned __int64)(v1145 + 3) <= v1500[1]
                                                                                                + HIDWORD(v1500[0]) )
                                                            {
                                                              v1146 = v1458;
                                                              v1147 = v1514;
                                                              *v1145 = 8;
                                                              v1139 = 4;
                                                              *v1146 = v1147;
                                                              goto LABEL_1438;
                                                            }
                                                            goto LABEL_1738;
                                                          }
                                                          LODWORD(Src) = (_DWORD)v735;
                                                          if ( (int)RtlUIntAdd(v1131, 8, (int *)&Src) < 0
                                                            || (int)RtlUIntAdd(
                                                                      HIDWORD(v1500[0]),
                                                                      (int)Src,
                                                                      (int *)v1500 + 1) < 0 )
                                                          {
                                                            goto LABEL_1738;
                                                          }
LABEL_1438:
                                                          ++LODWORD(v1500[0]);
                                                          LODWORD(Src) = (_DWORD)v735;
                                                          if ( (int)RtlUIntAdd(v1139, v1139, (int *)&Src) < 0 )
                                                            goto LABEL_1738;
                                                          LODWORD(v1440) = (_DWORD)v735;
                                                          if ( (int)RtlUIntAdd(v1148, 8, (int *)&v1440) < 0
                                                            || (int)RtlUIntAdd(v1149, v1440, (int *)&Src) < 0 )
                                                          {
                                                            goto LABEL_1738;
                                                          }
                                                          v1150 = v735;
                                                          v1514 = v735;
                                                          LODWORD(v1440) = (_DWORD)v735;
                                                          dwBytes = (SIZE_T)v735;
                                                          v1457 = v735;
                                                          LODWORD(v1444) = (_DWORD)v735;
                                                          v1453 = (DirectUI *)v735;
                                                          LODWORD(v1450) = (_DWORD)v735;
                                                          v1446 = (size_t)v735;
                                                          v1449 = (DirectUI *)v735;
                                                          v1445 = (LPVOID)__rdtsc();
                                                          v1478 = 8;
                                                          v1151 = RtlUIntAdd(8u, SHIDWORD(v1500[0]), (int *)&v1478);
                                                          if ( v1151 >= 0 )
                                                          {
                                                            v1153 = (v1478 + 7) & 0xFFFFFFF8;
                                                            if ( v1153 < v1478 )
                                                              goto LABEL_1738;
                                                            v1478 = (v1478 + 7) & 0xFFFFFFF8;
                                                            v1154 = v1153;
                                                            v1155 = GetProcessHeap();
                                                            v1156 = HeapAlloc(v1155, 8u, v1154);
                                                            v735 = 0LL;
                                                            i11 = v1156;
                                                            if ( v1156 )
                                                            {
                                                              *v1156 = v1500[0];
                                                              lpMem = v1156;
                                                              v1157 = RtlULongLongAdd(
                                                                        (unsigned __int64)v1156,
                                                                        4LL,
                                                                        (__int64 *)&lpMem);
                                                              v1511 = v1159;
                                                              v1151 = v1157;
                                                              if ( v1157 >= 0 )
                                                              {
                                                                v1160 = lpMem;
                                                                *(_DWORD *)lpMem = HIDWORD(v1500[0]);
                                                                v1161 = RtlULongLongAdd(
                                                                          (unsigned __int64)v1160,
                                                                          v1158,
                                                                          (__int64 *)&lpMem);
                                                                v1511 = v1162;
                                                                v1151 = v1161;
                                                                if ( v1161 >= 0 )
                                                                {
                                                                  *(_QWORD *)(v1478 + v1162 - 8) = v1445;
                                                                  memcpy_0(
                                                                    lpMem,
                                                                    (const void *)v1500[1],
                                                                    HIDWORD(v1500[0]));
                                                                  v735 = 0LL;
                                                                  v1152 = v1478;
                                                                  v1514 = i11;
                                                                  LODWORD(v1440) = v1478;
                                                                  goto LABEL_1450;
                                                                }
                                                              }
                                                              v1163 = GetProcessHeap();
                                                              HeapFree(v1163, 0, (LPVOID)v1511);
                                                              v735 = 0LL;
                                                            }
                                                            else
                                                            {
                                                              v1151 = -1073741801;
                                                            }
                                                            v1152 = (unsigned int)v1150;
LABEL_1450:
                                                            lpMem = v752;
                                                            i11 = v755;
                                                          }
                                                          v1164 = v1151 | 0x10000000;
                                                          if ( v1164 < 0 )
                                                            goto LABEL_1522;
                                                          v1165 = (unsigned __int8 *)v1514;
                                                          v1445 = v735;
                                                          if ( !v1514 )
                                                            goto LABEL_1738;
                                                          if ( !v1152
                                                            || (v1511 = v1152 + 8LL,
                                                                v1510 = (size_t)DirectUI::HAlloc((DirectUI *)v1511),
                                                                (v1166 = v1510) == 0) )
                                                          {
                                                            v1256 = v1514;
                                                            v1164 = -805306367;
                                                            goto LABEL_1524;
                                                          }
                                                          v1167 = 0;
                                                          v1438 = 0;
                                                          v1168 = 0LL;
                                                          if ( (_DWORD)v1440 )
                                                          {
                                                            do
                                                              v1167 ^= v1165[v1168++];
                                                            while ( v1168 < (unsigned int)v1440 );
                                                            v1438 = v1167;
                                                          }
                                                          v1513 = 0xC81ECB17B1B54A58uLL;
                                                          v1169 = -1;
                                                          v1447 = (LPVOID)v1510;
                                                          LODWORD(v1451) = 0;
                                                          v1170 = v1165;
                                                          LODWORD(Size) = 0;
                                                          v1171 = 0;
                                                          v1172 = v1440 & 7;
                                                          if ( (v1440 & 7) != 0 )
                                                          {
                                                            LODWORD(v1451) = 0;
                                                            v1173 = 0;
                                                            v1174 = 56;
                                                            v1175 = 0;
                                                            do
                                                            {
                                                              v1176 = *v1170;
                                                              if ( v1175 >= 4 )
                                                              {
                                                                v1177 = (v1176 << v1174) | v1451;
                                                                LODWORD(v1451) = v1177;
                                                              }
                                                              else
                                                              {
                                                                v1177 = v1451;
                                                                v1173 |= v1176 << (v1174 - 32);
                                                              }
                                                              ++v1170;
                                                              ++v1175;
                                                              v1174 -= 8;
                                                            }
                                                            while ( (int)v1175 < (int)v1172 );
                                                            v1178 = v1447;
                                                            v1171 = v1173 ^ 0xB17A307A;
                                                            v1179 = v1177 ^ 0x42F6B18D;
                                                            v1180 = v1173 ^ 0xB17A307A;
                                                            v1181 = v1177 ^ 0x42F6B18D;
                                                            v1182 = 0;
                                                            v1167 = v1438;
                                                            do
                                                            {
                                                              LODWORD(v1451) = v1177;
                                                              LODWORD(Size) = v1173;
                                                              if ( v1182 >= 4 )
                                                              {
                                                                v1181 = (v1181 << 8) | HIBYTE(v1181);
                                                                v1183 = v1181;
                                                              }
                                                              else
                                                              {
                                                                v1180 = (v1180 << 8) | HIBYTE(v1180);
                                                                v1183 = v1180;
                                                              }
                                                              *v1178 = v1183;
                                                              v1177 = v1451;
                                                              ++v1182;
                                                              ++v1178;
                                                              v1173 = Size;
                                                            }
                                                            while ( v1182 < (int)v1172 );
                                                            v23 = v1443;
                                                            v1166 = (size_t)v1178;
                                                            v1150 = (unsigned int *)dwBytes;
                                                            v1514 = v1165;
                                                            i11 = v755;
                                                            lpMem = v752;
                                                            if ( v1172 <= 4 )
                                                            {
                                                              v1169 = 0;
                                                              if ( v1172 < 4 )
                                                                v1171 = v1171 >> (8 * (4 - v1172)) << (8 * (4 - v1172));
                                                            }
                                                            else
                                                            {
                                                              v1169 = v1179 >> (8 * (8 - v1172)) << (8 * (8 - v1172));
                                                            }
                                                          }
                                                          v1447 = (LPVOID)((unsigned __int64)(unsigned int)v1440 >> 3);
                                                          if ( v1447 )
                                                          {
                                                            v1184 = (_BYTE *)(v1166 + 7);
                                                            v1185 = Size;
                                                            v1186 = v1170 + 2;
                                                            v1187 = v1451;
                                                            v1188 = (char *)v1447;
                                                            v1189 = WORD2(v1513);
                                                            LODWORD(v1459) = 19032;
                                                            LODWORD(v1461) = WORD1(v1513);
                                                            LODWORD(v1452) = HIWORD(v1513);
                                                            v1190 = HIDWORD(v1513) ^ 0xB1B54A58;
                                                            do
                                                            {
                                                              v1191 = v1186[1] | ((*v1186 | ((*(v1186 - 1) | (*(v1186 - 2) << 8)) << 8)) << 8);
                                                              v1192 = v1186[5] | ((v1186[4] | ((v1186[3] | (v1186[2] << 8)) << 8)) << 8);
                                                              v1447 = v1186 + 8;
                                                              v1193 = v1192 ^ v1169;
                                                              v1194 = v1191 ^ HIDWORD(v1513) ^ (v1193 - 19032) ^ v1171;
                                                              v1195 = (__ROR4__(v1194, 7)
                                                                     + WORD1(v1513)
                                                                     * __ROR4__(v1194 ^ HIDWORD(v1513), 15)) ^ v1193;
                                                              v1196 = (v1189 * __ROR4__(v1195 - 1313519016, 9)
                                                                     - __ROR4__(v1195, 10)) ^ v1194;
                                                              v1197 = (__ROR4__(v1196, 27)
                                                                     + HIWORD(v1513) * __ROR4__(v1189 ^ v1196, 28)) ^ v1195;
                                                              v1198 = (HIDWORD(v1513) - (v1197 ^ 0xB1B54A58)) ^ v1196;
                                                              v1199 = (WORD1(v1513) * (v1198 - 19032) - (v1198 >> 6)) ^ v1197;
                                                              v1200 = (19032 * (v1189 ^ __ROR4__(v1199, 15))) ^ v1198;
                                                              v1201 = (v1189 * (HIWORD(v1513) + __ROR4__(~v1200, 3))) ^ v1199;
                                                              v1202 = (v1201 - 19032 - HIDWORD(v1513)) ^ v1200;
                                                              v1203 = ((_DWORD)v1461 * (v1452 ^ v1202)) ^ __ROR4__(v1202, 10) ^ v1201;
                                                              v1204 = __ROR4__(v1203, 3) ^ (v1189
                                                                                          * __ROR4__(v1203 ^ 0x4A58, 26)) ^ v1202;
                                                              v1205 = (19032 * (__ROR4__(v1204, 15) - HIWORD(v1513))) ^ v1203;
                                                              v1206 = (v1205 >> 15) ^ (19032
                                                                                     * ((8 * (v1205 - v1189)) | ((v1205 - v1189) >> 29))) ^ (v1205 >> 1) ^ (19032 * (HIWORD(v1513) ^ v1205)) ^ v1204;
                                                              v1207 = (WORD1(v1513) * (v1206 - v1189) - (v1206 >> 13)) ^ v1205;
                                                              v1208 = __ROR4__(v1207, 11) ^ (v1189
                                                                                           * __ROR4__(
                                                                                               -1313519016 - v1207,
                                                                                               9)) ^ v1206;
                                                              v1209 = (v1208 + 1313519016 - HIWORD(v1513)) ^ v1207;
                                                              v1210 = (19032 * ((unsigned int)v1461 ^ v1209)
                                                                     - __ROR4__(v1209, 7)) ^ v1208;
                                                              v1211 = (WORD1(v1513)
                                                                     * __ROR4__(HIWORD(v1513) ^ v1210, 28)
                                                                     - __ROR4__(v1210, 16)) ^ v1209;
                                                              v1212 = (__ROR4__(v1211, 4)
                                                                     + v1189 * __ROR4__(-1313519016 - v1211, 10)) ^ v1210;
                                                              v1213 = __ROR4__(v1212, 9) ^ (HIWORD(v1513)
                                                                                          * __ROR4__(
                                                                                              v1212 + 1313519016,
                                                                                              4)) ^ v1211;
                                                              v1214 = (19032 * __ROR4__(HIDWORD(v1513) ^ v1213, 24)
                                                                     - __ROR4__(v1213, 30)) ^ v1212;
                                                              v1215 = (WORD1(v1513)
                                                                     * __ROR4__(HIDWORD(v1513) - v1214, 11)
                                                                     - __ROR4__(v1214, 12)) ^ v1213;
                                                              v1216 = (v1215 >> 8) ^ (v1189 * (WORD1(v1513) ^ v1215)) ^ v1214;
                                                              v1217 = v1216 ^ v1190;
                                                              v1218 = v1185 ^ v1216;
                                                              *(v1184 - 4) = v1218;
                                                              v1219 = v1187 ^ v1217 ^ v1215;
                                                              LODWORD(hMem) = v1218;
                                                              *v1184 = v1219;
                                                              LODWORD(v1451) = v1219;
                                                              v1184 += 8;
                                                              v1220 = (v1218 >> 8) | (v1218 << 24);
                                                              *(v1184 - 13) = BYTE1(v1218);
                                                              *(v1184 - 9) = BYTE1(v1219);
                                                              v1185 = v1191;
                                                              v1187 = v1192;
                                                              v1221 = (((v1219 >> 8) | (v1219 << 24)) >> 8) | (((v1219 >> 8) | (v1219 << 24)) << 24);
                                                              v1171 = (unsigned int)hMem;
                                                              *(v1184 - 14) = BYTE1(v1220);
                                                              *(v1184 - 10) = (unsigned __int16)(v1219 >> 8) >> 8;
                                                              *(v1184 - 15) = __ROR4__((v1220 >> 8) | (v1220 << 24), 8);
                                                              v1169 = v1451;
                                                              *(v1184 - 11) = __ROR4__(v1221, 8);
                                                              --v1188;
                                                              v1186 = (unsigned __int8 *)v1447;
                                                            }
                                                            while ( v1188 );
                                                            v1167 = v1438;
                                                            v23 = v1443;
                                                            v752 = lpMem;
                                                            v755 = i11;
                                                            v1150 = (unsigned int *)dwBytes;
                                                            v1165 = (unsigned __int8 *)v1514;
                                                          }
                                                          *(_QWORD *)(v1510 + (unsigned int)v1440) = v1167;
                                                          v1222 = GetProcessHeap();
                                                          v1223 = (unsigned int *)HeapAlloc(v1222, 8u, 0x30uLL);
                                                          if ( v1223 )
                                                          {
                                                            *v1223 = v1511;
                                                            v1224 = GetProcessHeap();
                                                            v1225 = HeapAlloc(v1224, 8u, (unsigned int)v1511);
                                                            if ( v1225
                                                              && (*((_QWORD *)v1223 + 1) = v1225,
                                                                  memcpy_0(
                                                                    v1225,
                                                                    (const void *)v1510,
                                                                    (unsigned int)v1511),
                                                                  v1514 = v1165,
                                                                  i11 = v1165,
                                                                  v1223[4] = 160,
                                                                  v1226 = GetProcessHeap(),
                                                                  (v1227 = HeapAlloc(v1226, 8u, 0xA0uLL)) != 0LL) )
                                                            {
                                                              *((_QWORD *)v1223 + 3) = v1227;
                                                              v1514 = v1165;
                                                              *v1227 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                                              v1227[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                                              v1227[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                                              v1227[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                                              v1227[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                                              v1227[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                                              v1227[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                                              v1227[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                                              v1227[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                                              v1227[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                                              v1223[8] = 8;
                                                              v1228 = GetProcessHeap();
                                                              v1229 = HeapAlloc(v1228, 8u, 8uLL);
                                                              v1230 = 0;
                                                              if ( !v1229 )
                                                              {
                                                                v1514 = i11;
                                                                goto LABEL_1482;
                                                              }
                                                              *((_QWORD *)v1223 + 5) = v1229;
                                                              *v1229 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                                              v1150 = v1223;
                                                              v1445 = 0LL;
                                                            }
                                                            else
                                                            {
LABEL_1482:
                                                              v1230 = -1073741801;
                                                              i11 = (LPVOID)*((_QWORD *)v1223 + 1);
                                                              if ( i11 )
                                                              {
                                                                v1231 = GetProcessHeap();
                                                                HeapFree(v1231, 0, i11);
                                                                *((_QWORD *)v1223 + 1) = 0LL;
                                                              }
                                                              i11 = (LPVOID)*((_QWORD *)v1223 + 3);
                                                              if ( i11 )
                                                              {
                                                                v1232 = GetProcessHeap();
                                                                HeapFree(v1232, 0, i11);
                                                                *((_QWORD *)v1223 + 3) = 0LL;
                                                              }
                                                              i11 = (LPVOID)*((_QWORD *)v1223 + 5);
                                                              if ( i11 )
                                                              {
                                                                v1233 = GetProcessHeap();
                                                                HeapFree(v1233, 0, i11);
                                                                *((_QWORD *)v1223 + 5) = 0LL;
                                                              }
                                                              v1234 = GetProcessHeap();
                                                              HeapFree(v1234, 0, v1223);
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v1230 = -1073741801;
                                                          }
                                                          v1235 = v1514;
                                                          i11 = v755;
                                                          lpMem = v752;
                                                          dwBytes = (SIZE_T)v1150;
                                                          v1236 = GetProcessHeap();
                                                          HeapFree(v1236, 0, (LPVOID)v1510);
                                                          v1237 = v1445;
                                                          if ( v1445 )
                                                          {
                                                            i11 = (LPVOID)*((_QWORD *)v1445 + 1);
                                                            if ( i11 )
                                                            {
                                                              v1238 = GetProcessHeap();
                                                              HeapFree(v1238, 0, i11);
                                                              v1237 = v1445;
                                                              *((_QWORD *)v1445 + 1) = 0LL;
                                                            }
                                                            i11 = (LPVOID)*((_QWORD *)v1237 + 3);
                                                            if ( i11 )
                                                            {
                                                              v1239 = GetProcessHeap();
                                                              HeapFree(v1239, 0, i11);
                                                              v1237 = v1445;
                                                              *((_QWORD *)v1445 + 3) = 0LL;
                                                            }
                                                            i11 = (LPVOID)*((_QWORD *)v1237 + 5);
                                                            if ( i11 )
                                                            {
                                                              v1240 = GetProcessHeap();
                                                              HeapFree(v1240, 0, i11);
                                                              *((_QWORD *)v1445 + 5) = 0LL;
                                                            }
                                                            v1241 = GetProcessHeap();
                                                            HeapFree(v1241, 0, v1445);
                                                            dwBytes = (SIZE_T)v1150;
                                                            lpMem = v752;
                                                            i11 = v755;
                                                            v1514 = v1235;
                                                          }
                                                          v1164 = v1230 | 0x10000000;
                                                          v1445 = v1235;
                                                          if ( v1164 < 0 )
                                                            goto LABEL_1521;
                                                          v1242 = *v1150;
                                                          v1475 = 0;
                                                          LODWORD(hMem) = 4;
                                                          v1243 = RtlUIntAdd(4u, v1242, (int *)&hMem);
                                                          if ( v1243 < 0 )
                                                            goto LABEL_1517;
                                                          v1243 = RtlUIntAdd((unsigned int)hMem, 4, (int *)&hMem);
                                                          if ( v1243 < 0 )
                                                            goto LABEL_1517;
                                                          v1243 = RtlUIntAdd((unsigned int)hMem, v1150[4], (int *)&hMem);
                                                          if ( v1243 < 0 )
                                                            goto LABEL_1517;
                                                          v1243 = RtlUIntAdd((unsigned int)hMem, 4, (int *)&hMem);
                                                          if ( v1243 < 0 )
                                                            goto LABEL_1517;
                                                          v1243 = RtlUIntAdd((unsigned int)hMem, v1150[8], (int *)&hMem);
                                                          if ( v1243 < 0 )
                                                            goto LABEL_1517;
                                                          v1475 = (int)hMem;
                                                          v1244 = (unsigned int)hMem;
                                                          v1245 = GetProcessHeap();
                                                          v1246 = HeapAlloc(v1245, 8u, v1244);
                                                          v735 = 0LL;
                                                          v1247 = v1246;
                                                          if ( !v1246 )
                                                          {
                                                            v1164 = -805306345;
                                                            goto LABEL_1522;
                                                          }
                                                          *v1246 = *v1150;
                                                          v1447 = v1246;
                                                          v1243 = RtlULongLongAdd(
                                                                    (unsigned __int64)v1246,
                                                                    4LL,
                                                                    (__int64 *)&v1447);
                                                          v1249 = v1248;
                                                          if ( v1243 < 0 )
                                                            goto LABEL_1775;
                                                          memcpy_0(v1447, *((const void **)v1150 + 1), *v1150);
                                                          v1243 = RtlULongLongAdd(
                                                                    (unsigned __int64)v1447,
                                                                    *v1150,
                                                                    (__int64 *)&v1447);
                                                          v1249 = v1247;
                                                          if ( v1243 < 0 )
                                                            goto LABEL_1775;
                                                          v1250 = v1447;
                                                          *(_DWORD *)v1447 = v1150[4];
                                                          v1243 = RtlULongLongAdd(
                                                                    (unsigned __int64)v1250,
                                                                    4LL,
                                                                    (__int64 *)&v1447);
                                                          v1249 = v1247;
                                                          if ( v1243 < 0 )
                                                            goto LABEL_1775;
                                                          memcpy_0(v1447, *((const void **)v1150 + 3), v1150[4]);
                                                          v1243 = RtlULongLongAdd(
                                                                    (unsigned __int64)v1447,
                                                                    v1150[4],
                                                                    (__int64 *)&v1447);
                                                          v1249 = v1247;
                                                          if ( v1243 < 0
                                                            || (v1251 = v1447,
                                                                *(_DWORD *)v1447 = v1150[8],
                                                                v1243 = RtlULongLongAdd(
                                                                          (unsigned __int64)v1251,
                                                                          4LL,
                                                                          (__int64 *)&v1447),
                                                                v1249 = v1247,
                                                                v1243 < 0)
                                                            || (memcpy_0(v1447, *((const void **)v1150 + 5), v1150[8]),
                                                                v1243 = RtlULongLongAdd(
                                                                          (unsigned __int64)v1447,
                                                                          v1150[8],
                                                                          (__int64 *)&v1447),
                                                                v1249 = v1247,
                                                                v1243 < 0) )
                                                          {
LABEL_1775:
                                                            if ( v1249 )
                                                            {
                                                              v1252 = GetProcessHeap();
                                                              HeapFree(v1252, 0, v1247);
                                                            }
                                                          }
                                                          else
                                                          {
                                                            LODWORD(v1444) = v1475;
                                                            v1457 = v1247;
                                                          }
LABEL_1517:
                                                          v1164 = v1243 | 0x10000000;
                                                          if ( v1164 < 0 )
                                                            goto LABEL_1521;
                                                          v1476 = 8;
                                                          v1253 = RtlUIntAdd(8u, (int)Src, (int *)&v1476);
                                                          v1164 = v1253 | 0x10000000;
                                                          if ( v1253 < 0 )
                                                            goto LABEL_1591;
                                                          v1255 = (v1476 + 7) & 0xFFFFFFF8;
                                                          if ( v1255 < v1476 )
                                                          {
                                                            v1164 = -1073741675;
                                                            goto LABEL_1521;
                                                          }
                                                          v1477 = (v1476 + 7) & 0xFFFFFFF8;
                                                          v1457 = v1254;
                                                          v1164 = RtlUIntAdd(v1255, 8, (int *)&v1477);
                                                          if ( v1164 < 0 )
                                                          {
LABEL_1567:
                                                            v1256 = v1286;
                                                            v735 = 0LL;
                                                            goto LABEL_1523;
                                                          }
                                                          v1457 = v1285;
                                                          LODWORD(v1444) = v1287;
                                                          if ( !v1500[1] || (v1457 = v1285, LODWORD(v1500[0]) <= 1) )
                                                          {
                                                            v1164 = -1073741811;
                                                            goto LABEL_1567;
                                                          }
                                                          v1288 = (_DWORD *)v1500[1];
                                                          v1445 = (LPVOID)v1500[1];
                                                          dwBytes = (SIZE_T)v1150;
                                                          lpMem = v752;
                                                          i11 = v755;
                                                          v1514 = v1286;
                                                          while ( 1 )
                                                          {
                                                            LODWORD(hMem) = *v1288;
                                                            v1289 = RtlULongLongAdd(
                                                                      (unsigned __int64)v1288,
                                                                      4LL,
                                                                      (__int64 *)&v1445);
                                                            v1164 = v1289;
                                                            if ( v1291 )
                                                              break;
                                                            if ( v1289 < 0 )
                                                              goto LABEL_1521;
                                                            v1164 = RtlULongLongAdd(
                                                                      (unsigned __int64)v1445,
                                                                      (unsigned int)hMem,
                                                                      (__int64 *)&v1445);
                                                            if ( v1164 < 0 )
                                                              goto LABEL_1521;
                                                            v1288 = v1445;
                                                          }
                                                          if ( v1289 < 0 )
                                                            goto LABEL_1521;
                                                          v1457 = v1290;
                                                          if ( !v1500[1] || (v1457 = v1290, LODWORD(v1500[0]) <= 2) )
                                                          {
                                                            v1164 = -1073741811;
                                                            goto LABEL_1521;
                                                          }
                                                          v1292 = (_DWORD *)v1500[1];
                                                          v1293 = 0;
                                                          v1445 = (LPVOID)v1500[1];
                                                          while ( v1293 < 2 )
                                                          {
                                                            LODWORD(v1452) = *v1292;
                                                            v1164 = RtlULongLongAdd(
                                                                      (unsigned __int64)v1292,
                                                                      4LL,
                                                                      (__int64 *)&v1445);
                                                            if ( v1164 < 0 )
                                                              goto LABEL_1521;
                                                            v1164 = RtlULongLongAdd(
                                                                      (unsigned __int64)v1445,
                                                                      (unsigned int)v1452,
                                                                      (__int64 *)&v1445);
                                                            if ( v1164 < 0 )
                                                              goto LABEL_1521;
                                                            v1292 = v1445;
                                                            v1293 = v1294 + 1;
                                                          }
                                                          v1164 = RtlULongLongAdd(
                                                                    (unsigned __int64)v1292,
                                                                    4LL,
                                                                    (__int64 *)&v1445);
                                                          if ( v1164 < 0 )
                                                            goto LABEL_1521;
                                                          v1457 = v1295;
                                                          LODWORD(v1452) = 4;
                                                          v1164 = RtlUIntAdd(4u, v1477, (int *)&v1452);
                                                          if ( v1164 < 0
                                                            || (v1164 = RtlUIntAdd(v1452, v1296, (int *)&v1452),
                                                                v1164 < 0)
                                                            || (v1164 = RtlUIntAdd(v1452, (int)hMem, (int *)&v1452),
                                                                v1164 < 0)
                                                            || (v1164 = RtlUIntAdd(v1452, 4, (int *)&v1452), v1164 < 0)
                                                            || (v1164 = RtlUIntAdd(v1452, v1297, (int *)&v1452),
                                                                v1164 < 0) )
                                                          {
LABEL_1591:
                                                            v735 = 0LL;
                                                            if ( v1164 >= 0 )
                                                            {
                                                              v1300 = v1450;
                                                              goto LABEL_1593;
                                                            }
                                                            goto LABEL_1522;
                                                          }
                                                          v1300 = v1452;
                                                          v1457 = v1298;
                                                          if ( (unsigned int)v1452 > 0x400000 )
                                                          {
                                                            v1164 = -2147418113;
                                                            goto LABEL_1521;
                                                          }
                                                          LODWORD(v1444) = v1299;
LABEL_1593:
                                                          v1301 = GetProcessHeap();
                                                          v1302 = (DirectUI *)HeapAlloc(v1301, 8u, v1300);
                                                          v1303 = v1453;
                                                          if ( v1302 )
                                                            v1303 = v1302;
                                                          v1453 = v1303;
                                                          v1164 = v1302 != 0LL ? 0x10000000 : -805306345;
                                                          if ( !v1302 )
                                                            goto LABEL_1521;
                                                          v1493 = 0LL;
                                                          v1508 = 0LL;
                                                          v1509 = 0LL;
                                                          if ( !v1457 || !v1303 )
                                                          {
                                                            v1164 = -2147024809;
                                                            goto LABEL_1521;
                                                          }
                                                          *(_QWORD *)&v1508 = v1457;
                                                          LODWORD(v1509) = v1444;
                                                          *((_QWORD *)&v1508 + 1) = v1303;
                                                          *(_QWORD *)((char *)&v1509 + 4) = v1300;
                                                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1493)
                                                            && (v1305 = GetProcAddress(
                                                                          v1493,
                                                                          "NtQuerySystemInformation")) != 0LL )
                                                          {
                                                            v1306 = ((__int64 (__fastcall *)(__int64, __int128 *))v1305)(
                                                                      134LL,
                                                                      &v1508);
                                                            v1164 = v1306 | 0x10000000;
                                                            if ( v1306 >= 0 )
                                                            {
                                                              v1300 = DWORD1(v1509);
                                                              goto LABEL_1611;
                                                            }
                                                            v735 = 0LL;
                                                          }
                                                          else
                                                          {
                                                            v1304 = GetLastError();
                                                            v735 = 0LL;
                                                            v1164 = v1304;
                                                            if ( v1304 > 0 )
                                                              v1164 = (unsigned __int16)v1304 | 0x80070000;
                                                            if ( v1164 >= 0 )
                                                              v1164 = -2147467259;
                                                          }
                                                          if ( v1164 == -805306333 )
                                                          {
                                                            v1164 = -2147024774;
                                                            goto LABEL_1522;
                                                          }
                                                          if ( v1164 < 0 )
                                                            goto LABEL_1522;
LABEL_1611:
                                                          v1445 = 0LL;
                                                          LODWORD(hMem) = 0;
                                                          v1511 = (SIZE_T)v1453;
                                                          if ( v1300 < 4 )
                                                            goto LABEL_1612;
                                                          LODWORD(v1452) = *(_DWORD *)v1453;
                                                          v1307 = RtlULongLongAdd(
                                                                    (unsigned __int64)v1453,
                                                                    4LL,
                                                                    (__int64 *)&v1511);
                                                          v735 = 0LL;
                                                          v1308 = v1307;
                                                          if ( v1307 >= 0 )
                                                          {
                                                            v1308 = RtlUIntAdd(0, 4, (int *)&hMem);
                                                            if ( v1308 >= 0 )
                                                            {
                                                              if ( v1300 - (unsigned int)hMem < (unsigned int)v1309 )
                                                                goto LABEL_1616;
                                                              v1510 = v1511;
                                                              v1308 = RtlULongLongAdd(v1511, v1309, (__int64 *)&v1511);
                                                              if ( v1308 >= 0 )
                                                              {
                                                                v1308 = RtlUIntAdd(
                                                                          (unsigned int)hMem,
                                                                          v1310,
                                                                          (int *)&hMem);
                                                                if ( v1308 >= 0 )
                                                                {
                                                                  if ( v1300 - (unsigned int)hMem < 4 )
                                                                    goto LABEL_1616;
                                                                  LODWORD(Src) = *(_DWORD *)v1511;
                                                                  v1308 = RtlULongLongAdd(v1511, 4LL, (__int64 *)&v1511);
                                                                  if ( v1308 < 0 )
                                                                    goto LABEL_1664;
                                                                  v1308 = RtlUIntAdd(
                                                                            (unsigned int)hMem,
                                                                            4,
                                                                            (int *)&hMem);
                                                                  if ( v1308 < 0 )
                                                                    goto LABEL_1664;
                                                                  if ( v1300 - (unsigned int)hMem < v1311 )
                                                                    goto LABEL_1616;
                                                                  v1513 = v1511;
                                                                  v1308 = RtlULongLongAdd(
                                                                            v1511,
                                                                            v1311,
                                                                            (__int64 *)&v1511);
                                                                  if ( v1308 < 0 )
                                                                    goto LABEL_1664;
                                                                  v1308 = RtlUIntAdd(
                                                                            (unsigned int)hMem,
                                                                            v1312,
                                                                            (int *)&hMem);
                                                                  if ( v1308 < 0 )
                                                                    goto LABEL_1664;
                                                                  if ( v1300 - (unsigned int)hMem < 4 )
                                                                  {
LABEL_1616:
                                                                    v1164 = -805306306;
                                                                    goto LABEL_1522;
                                                                  }
                                                                  LODWORD(v1440) = *(_DWORD *)v1511;
                                                                  v1308 = RtlULongLongAdd(v1511, 4LL, (__int64 *)&v1511);
                                                                  if ( v1308 >= 0 )
                                                                  {
                                                                    v1308 = RtlUIntAdd(
                                                                              (unsigned int)hMem,
                                                                              4,
                                                                              (int *)&hMem);
                                                                    if ( v1308 >= 0 )
                                                                    {
                                                                      if ( v1300 - (unsigned int)hMem < v1313 )
                                                                        goto LABEL_1612;
                                                                      v1308 = RtlUIntAdd(
                                                                                (unsigned int)hMem,
                                                                                v1313,
                                                                                (int *)&hMem);
                                                                      if ( v1308 >= 0 )
                                                                      {
                                                                        if ( v1300 == (_DWORD)hMem
                                                                          && (unsigned int)(v1316 + v1314 + v1315)
                                                                           + 12LL == v1300 )
                                                                        {
                                                                          v1317 = GetProcessHeap();
                                                                          v1318 = HeapAlloc(v1317, 8u, 0x30uLL);
                                                                          v735 = 0LL;
                                                                          v1319 = (size_t)v1318;
                                                                          if ( !v1318 )
                                                                          {
                                                                            v1308 = -1073741801;
                                                                            goto LABEL_1655;
                                                                          }
                                                                          v1308 = 0;
                                                                          if ( v1510 )
                                                                          {
                                                                            v1320 = (unsigned int)v1452;
                                                                            *(_DWORD *)v1319 = v1452;
                                                                            v1321 = v1320;
                                                                            v1446 = v1320;
                                                                            v1322 = GetProcessHeap();
                                                                            v1323 = HeapAlloc(v1322, 8u, v1321);
                                                                            if ( v1323 )
                                                                            {
                                                                              *(_QWORD *)(v1319 + 8) = v1323;
                                                                              v1308 = 0;
                                                                              memcpy_0(
                                                                                v1323,
                                                                                (const void *)v1510,
                                                                                v1446);
                                                                              v735 = 0LL;
                                                                              dwBytes = (SIZE_T)v1150;
                                                                              lpMem = v752;
                                                                              i11 = v755;
                                                                              goto LABEL_1637;
                                                                            }
LABEL_1644:
                                                                            v1308 = -1073741801;
                                                                            v1446 = *(_QWORD *)(v1319 + 8);
                                                                            if ( v1446 )
                                                                            {
                                                                              v1332 = GetProcessHeap();
                                                                              HeapFree(v1332, 0, (LPVOID)v1446);
                                                                              *(_QWORD *)(v1319 + 8) = 0LL;
                                                                            }
                                                                            v1446 = *(_QWORD *)(v1319 + 24);
                                                                            if ( v1446 )
                                                                            {
                                                                              v1333 = GetProcessHeap();
                                                                              HeapFree(v1333, 0, (LPVOID)v1446);
                                                                              *(_QWORD *)(v1319 + 24) = 0LL;
                                                                            }
                                                                            v1446 = *(_QWORD *)(v1319 + 40);
                                                                            if ( v1446 )
                                                                            {
                                                                              v1334 = GetProcessHeap();
                                                                              HeapFree(v1334, 0, (LPVOID)v1446);
                                                                              *(_QWORD *)(v1319 + 40) = 0LL;
                                                                            }
                                                                            v1335 = GetProcessHeap();
                                                                            HeapFree(v1335, 0, (LPVOID)v1319);
                                                                            v735 = 0LL;
LABEL_1655:
                                                                            v1338 = v1445;
                                                                            v1337 = 0LL;
                                                                            v1446 = 0LL;
                                                                            if ( v1445 )
                                                                            {
                                                                              v1446 = *((_QWORD *)v1445 + 1);
                                                                              if ( v1446 )
                                                                              {
                                                                                v1339 = GetProcessHeap();
                                                                                HeapFree(v1339, 0, (LPVOID)v1446);
                                                                                v1338[1] = 0LL;
                                                                              }
                                                                              v1446 = v1338[3];
                                                                              if ( v1446 )
                                                                              {
                                                                                v1340 = GetProcessHeap();
                                                                                HeapFree(v1340, 0, (LPVOID)v1446);
                                                                                v1338[3] = 0LL;
                                                                              }
                                                                              v1446 = v1338[5];
                                                                              if ( v1446 )
                                                                              {
                                                                                v1341 = GetProcessHeap();
                                                                                HeapFree(v1341, 0, (LPVOID)v1446);
                                                                                v1338[5] = 0LL;
                                                                              }
                                                                              v1342 = GetProcessHeap();
                                                                              HeapFree(v1342, 0, v1338);
                                                                              v735 = 0LL;
                                                                              v1337 = 0LL;
                                                                              v1446 = 0LL;
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            *(_DWORD *)v1318 = 0;
                                                                            v1318[1] = 0LL;
LABEL_1637:
                                                                            v1446 = v1319;
                                                                            if ( v1513 )
                                                                            {
                                                                              v1324 = (unsigned int)Src;
                                                                              *(_DWORD *)(v1319 + 16) = (_DWORD)Src;
                                                                              v1325 = v1324;
                                                                              v1446 = v1324;
                                                                              v1326 = GetProcessHeap();
                                                                              v1327 = HeapAlloc(v1326, 8u, v1325);
                                                                              if ( !v1327 )
                                                                                goto LABEL_1644;
                                                                              *(_QWORD *)(v1319 + 24) = v1327;
                                                                              v1308 = 0;
                                                                              memcpy_0(
                                                                                v1327,
                                                                                (const void *)v1513,
                                                                                v1446);
                                                                              v735 = 0LL;
                                                                              v1446 = v1319;
                                                                              v1328 = v1514;
                                                                              dwBytes = (SIZE_T)v1150;
                                                                              lpMem = v752;
                                                                              i11 = v755;
                                                                            }
                                                                            else
                                                                            {
                                                                              *(_DWORD *)(v1319 + 16) = 0;
                                                                              *(_QWORD *)(v1319 + 24) = 0LL;
                                                                              v1328 = v1514;
                                                                            }
                                                                            if ( v1511 )
                                                                            {
                                                                              v1329 = v1440;
                                                                              v1510 = (unsigned int)v1440;
                                                                              *(_DWORD *)(v1446 + 32) = v1440;
                                                                              v1330 = GetProcessHeap();
                                                                              v1331 = HeapAlloc(v1330, 8u, v1329);
                                                                              if ( !v1331 )
                                                                              {
                                                                                v1319 = v1446;
                                                                                goto LABEL_1644;
                                                                              }
                                                                              *(_QWORD *)(v1446 + 40) = v1331;
                                                                              v1308 = 0;
                                                                              memcpy_0(
                                                                                v1331,
                                                                                (const void *)v1511,
                                                                                v1510);
                                                                              v735 = 0LL;
                                                                              v1336 = v1446;
                                                                              dwBytes = (SIZE_T)v1150;
                                                                              lpMem = v752;
                                                                              i11 = v755;
                                                                              v1514 = v1328;
                                                                            }
                                                                            else
                                                                            {
                                                                              v1336 = v1446;
                                                                              *(_DWORD *)(v1446 + 32) = 0;
                                                                              *(_QWORD *)(v1336 + 40) = 0LL;
                                                                            }
                                                                            v1337 = (unsigned int *)v1336;
                                                                            v1446 = v1336;
                                                                          }
LABEL_1665:
                                                                          v1164 = v1308 | 0x10000000;
                                                                          if ( v1164 < 0 )
                                                                            goto LABEL_1522;
                                                                          if ( !v1337
                                                                            || (v1343 = (unsigned __int8 *)*((_QWORD *)v1337 + 1),
                                                                                (v1445 = v1343) == 0LL)
                                                                            || *v1337 == (_DWORD)v735 )
                                                                          {
                                                                            v1164 = -805306355;
                                                                            goto LABEL_1522;
                                                                          }
                                                                          v1511 = *v1337 - 8LL;
                                                                          v1344 = v1511;
                                                                          v1345 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1511);
                                                                          v735 = 0LL;
                                                                          v1449 = v1345;
                                                                          v1346 = v1345;
                                                                          if ( !v1345 )
                                                                            goto LABEL_1695;
                                                                          v1347 = 0;
                                                                          v1510 = 0x7F1137FAB69605ELL;
                                                                          v1513 = (size_t)v1343;
                                                                          v1348 = v1343;
                                                                          v1447 = v1345;
                                                                          v1349 = v1344 & 7;
                                                                          if ( (v1344 & 7) != 0 )
                                                                          {
                                                                            v1462 = 0;
                                                                            v1350 = 0;
                                                                            v1351 = v1514;
                                                                            v1352 = 0;
                                                                            v1353 = v1446;
                                                                            do
                                                                            {
                                                                              v1354 = *v1348;
                                                                              if ( v1352 >= 4 )
                                                                                v1462 |= v1354 << v1463;
                                                                              else
                                                                                v1350 |= v1354 << (v1463 - 32);
                                                                              ++v1352;
                                                                              v1463 -= 8;
                                                                              v1348 = (unsigned __int8 *)++v1513;
                                                                            }
                                                                            while ( (int)v1352 < (int)v1349 );
                                                                            LODWORD(hMem) = v1350;
                                                                            v1355 = v1350 ^ 0x92F65A5;
                                                                            v1356 = v1350 ^ 0x92F65A5;
                                                                            v1357 = v1462 ^ 0x699A899C;
                                                                            v1358 = (int)hMem;
                                                                            v1359 = 0;
                                                                            v1360 = v1462 ^ 0x699A899C;
                                                                            v1361 = (DirectUI *)v1447;
                                                                            do
                                                                            {
                                                                              v1514 = v1351;
                                                                              v1513 = (size_t)v1348;
                                                                              if ( v1359 >= 4 )
                                                                              {
                                                                                v1360 = (v1360 << 8) | HIBYTE(v1360);
                                                                                v1362 = v1360;
                                                                              }
                                                                              else
                                                                              {
                                                                                v1356 = (v1356 << 8) | HIBYTE(v1356);
                                                                                v1362 = v1356;
                                                                              }
                                                                              *(_BYTE *)v1361 = v1362;
                                                                              v1351 = v1514;
                                                                              ++v1359;
                                                                              v1361 = (DirectUI *)((char *)v1361 + 1);
                                                                              v1348 = (unsigned __int8 *)v1513;
                                                                            }
                                                                            while ( v1359 < (int)v1349 );
                                                                            v23 = v1443;
                                                                            v1345 = v1361;
                                                                            v1347 = 0;
                                                                            v1346 = v1449;
                                                                            LODWORD(hMem) = v1358;
                                                                            v1344 = v1511;
                                                                            v1446 = v1353;
                                                                            dwBytes = (SIZE_T)v1150;
                                                                            i11 = v755;
                                                                            lpMem = v752;
                                                                            if ( v1349 <= 4 )
                                                                            {
                                                                              v1363 = 0;
                                                                              if ( v1349 < 4 )
                                                                                v1355 = v1355 >> (8 * (4 - v1349)) << (8 * (4 - v1349));
                                                                            }
                                                                            else
                                                                            {
                                                                              v1363 = v1357 >> (8 * (8 - v1349)) << (8 * (8 - v1349));
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            LODWORD(hMem) = 0;
                                                                            v1363 = 0;
                                                                            v1355 = 0;
                                                                          }
                                                                          v1447 = (LPVOID)(v1344 >> 3);
                                                                          if ( v1344 >> 3 )
                                                                          {
                                                                            v1364 = HIDWORD(v1510);
                                                                            v1365 = (char *)v1345 + 7;
                                                                            v1366 = HIDWORD(v1510) ^ 0xAB69605E;
                                                                            v1367 = (int)hMem;
                                                                            v1368 = (unsigned __int8 *)(v1513 + 2);
                                                                            v1369 = (char *)v1447;
                                                                            LODWORD(Src) = WORD1(v1510);
                                                                            v1370 = WORD2(v1510);
                                                                            LODWORD(v1440) = 24670;
                                                                            LODWORD(v1452) = WORD2(v1510);
                                                                            do
                                                                            {
                                                                              v1371 = *(v1368 - 1) | (*(v1368 - 2) << 8);
                                                                              v1372 = v1368[2] << 8;
                                                                              v1373 = *v1368;
                                                                              v1368 += 8;
                                                                              v1374 = *(v1368 - 7) | ((v1373 | (v1371 << 8)) << 8);
                                                                              v1375 = v1374 ^ v1355;
                                                                              v1376 = *(v1368 - 3) | ((*(v1368 - 4) | ((*(v1368 - 5) | v1372) << 8)) << 8);
                                                                              v1377 = v1375 ^ v1364 ^ 0xAB69605E ^ v1376 ^ v1363;
                                                                              v1378 = (__ROR4__(v1377, 22)
                                                                                     + v1370
                                                                                     * __ROR4__(v1377 + 1419157410, 27)) ^ v1375;
                                                                              v1379 = (WORD1(v1510)
                                                                                     * __ROR4__(v1364 + v1378, 9)
                                                                                     - __ROR4__(v1378, 30)) ^ v1377;
                                                                              v1380 = (v1440 * (v1379 - v1370)
                                                                                     - (v1379 >> 13)) ^ v1378;
                                                                              v1381 = (HIWORD(v1510)
                                                                                     * __ROR4__(
                                                                                         v1380 ^ WORD1(v1510),
                                                                                         26)
                                                                                     - __ROR4__(v1380, 30)) ^ v1379;
                                                                              v1382 = (v1364 - (v1381 ^ 0xAB69605E)) ^ v1380;
                                                                              v1383 = ((_DWORD)Src * (v1382 ^ v1370)) ^ __ROR4__(v1382, 6) ^ v1381;
                                                                              v1384 = (__ROR4__(v1383, 30)
                                                                                     + v1440
                                                                                     * __ROR4__(v1364 + v1383, 15)) ^ v1382;
                                                                              v1385 = (HIWORD(v1510)
                                                                                     * __ROR4__(v1384 + 1419157410, 14)
                                                                                     - __ROR4__(v1384, 24)) ^ v1383;
                                                                              v1386 = __ROR4__(v1385, 10) ^ (v1370 * __ROR4__(v1385 ^ 0xAB69605E, 12)) ^ v1384;
                                                                              v1387 = (v1386 >> 10) ^ (WORD1(v1510) * (v1386 ^ HIWORD(v1510))) ^ v1385;
                                                                              v1388 = (HIWORD(v1510)
                                                                                     * (v1440 + __ROR4__(~v1387, 5))) ^ v1386;
                                                                              v1389 = (v1388 - HIWORD(v1510)) ^ 0xAB69605E ^ v1387;
                                                                              v1390 = ((v1389 >> 2)
                                                                                     + v1370
                                                                                     * __ROR4__(
                                                                                         v1389 ^ HIWORD(v1510),
                                                                                         30)) ^ v1388;
                                                                              v1391 = (__ROR4__(v1390, 25)
                                                                                     + WORD1(v1510)
                                                                                     * __ROR4__(v1390 - v1364, 6)) ^ v1389;
                                                                              v1392 = (v1440 * (v1391 ^ v1370)
                                                                                     + __ROR4__(v1391, 9)) ^ v1390;
                                                                              v1393 = (__ROR4__(v1392, 25)
                                                                                     + HIWORD(v1510)
                                                                                     * __ROR4__(
                                                                                         v1392 ^ WORD1(v1510),
                                                                                         27)) ^ v1391;
                                                                              v1394 = v1393 ^ v1392 ^ v1366;
                                                                              v1395 = (v1452
                                                                                     * (__ROR4__(v1394, 3) - WORD1(v1510))) ^ v1393;
                                                                              v1396 = (v1440
                                                                                     * __ROR4__(v1395 - v1364, 1)
                                                                                     - __ROR4__(v1395, 6)) ^ v1394;
                                                                              v1397 = (__ROR4__(v1396, 18)
                                                                                     + HIWORD(v1510)
                                                                                     * __ROR4__(v1396 - 1419157410, 29)) ^ v1395;
                                                                              v1398 = (v1452
                                                                                     * __ROR4__(v1397 - 1419157410, 17)
                                                                                     - __ROR4__(v1397, 14)) ^ v1396;
                                                                              v1399 = (v1398 >> 3) ^ (WORD1(v1510) * (v1398 ^ v1440)) ^ v1397;
                                                                              v1400 = v1399 ^ v1364;
                                                                              v1401 = v1399;
                                                                              v1402 = v1462 ^ v1399;
                                                                              LODWORD(hMem) = v1402;
                                                                              v1462 = v1376;
                                                                              v1355 = v1367 ^ v1398 ^ __ROR4__(v1401, 30) ^ (v1440 * __ROR4__(v1400, 28));
                                                                              *(v1365 - 4) = v1355;
                                                                              *v1365 = v1402;
                                                                              v1365 += 8;
                                                                              v1367 = v1374;
                                                                              *(v1365 - 13) = (unsigned __int64)v1355 >> 8;
                                                                              *(v1365 - 9) = BYTE1(v1402);
                                                                              v1403 = (((v1402 >> 8) | (v1402 << 24)) >> 8) | (((v1402 >> 8) | (v1402 << 24)) << 24);
                                                                              v1370 = v1452;
                                                                              *(v1365 - 14) = (unsigned __int16)((unsigned __int64)v1355 >> 8) >> 8;
                                                                              *(v1365 - 10) = (unsigned __int16)(v1402 >> 8) >> 8;
                                                                              *(v1365 - 15) = __ROR4__(
                                                                                                ((((unsigned __int64)v1355 >> 8) | (v1355 << 24)) >> 8) | ((((unsigned __int64)v1355 >> 8) | (v1355 << 24)) << 24),
                                                                                                8);
                                                                              v1363 = (unsigned int)hMem;
                                                                              *(v1365 - 11) = __ROR4__(v1403, 8);
                                                                              --v1369;
                                                                            }
                                                                            while ( v1369 );
                                                                            v1347 = 0;
                                                                            v23 = v1443;
                                                                            v752 = lpMem;
                                                                            v755 = i11;
                                                                            v1150 = (unsigned int *)dwBytes;
                                                                            v1346 = v1449;
                                                                            v1344 = v1511;
                                                                          }
                                                                          for ( i10 = 0LL; i10 < v1344; ++i10 )
                                                                            v1347 ^= *((_BYTE *)v1346 + i10);
                                                                          lpMem = v1514;
                                                                          v1405 = v1446;
                                                                          i11 = v1457;
                                                                          if ( v1347 != *(_QWORD *)((char *)v1445 + v1511) )
                                                                          {
                                                                            DirectUI::HFree(v1346, v1445);
                                                                            v735 = 0LL;
LABEL_1695:
                                                                            v1164 = -805306367;
                                                                            v1449 = 0LL;
LABEL_1522:
                                                                            v1256 = v1514;
LABEL_1523:
                                                                            if ( v1256 )
                                                                            {
LABEL_1524:
                                                                              v1257 = GetProcessHeap();
                                                                              HeapFree(v1257, 0, v1256);
                                                                              v735 = 0LL;
                                                                            }
                                                                            if ( v1150 )
                                                                            {
                                                                              v1258 = (void *)*((_QWORD *)v1150 + 1);
                                                                              if ( v1258 )
                                                                              {
                                                                                v1259 = GetProcessHeap();
                                                                                HeapFree(v1259, 0, v1258);
                                                                                *((_QWORD *)v1150 + 1) = 0LL;
                                                                              }
                                                                              v1260 = (void *)*((_QWORD *)v1150 + 3);
                                                                              if ( v1260 )
                                                                              {
                                                                                v1261 = GetProcessHeap();
                                                                                HeapFree(v1261, 0, v1260);
                                                                                *((_QWORD *)v1150 + 3) = 0LL;
                                                                              }
                                                                              v1262 = (void *)*((_QWORD *)v1150 + 5);
                                                                              if ( v1262 )
                                                                              {
                                                                                v1263 = GetProcessHeap();
                                                                                HeapFree(v1263, 0, v1262);
                                                                                *((_QWORD *)v1150 + 5) = 0LL;
                                                                              }
                                                                              v1264 = GetProcessHeap();
                                                                              HeapFree(v1264, 0, v1150);
                                                                              v735 = 0LL;
                                                                            }
                                                                            v1265 = v1457;
                                                                            if ( v1457 )
                                                                            {
                                                                              v1266 = GetProcessHeap();
                                                                              HeapFree(v1266, 0, v1265);
                                                                              v735 = 0LL;
                                                                            }
                                                                            v1267 = v1453;
                                                                            if ( v1453 )
                                                                            {
                                                                              v1268 = GetProcessHeap();
                                                                              HeapFree(v1268, 0, v1267);
                                                                              v735 = 0LL;
                                                                            }
                                                                            v1269 = (_QWORD *)v1446;
                                                                            if ( v1446 )
                                                                            {
                                                                              v1270 = *(void **)(v1446 + 8);
                                                                              if ( v1270 )
                                                                              {
                                                                                v1271 = GetProcessHeap();
                                                                                HeapFree(v1271, 0, v1270);
                                                                                v1269[1] = 0LL;
                                                                              }
                                                                              v1272 = (void *)v1269[3];
                                                                              if ( v1272 )
                                                                              {
                                                                                v1273 = GetProcessHeap();
                                                                                HeapFree(v1273, 0, v1272);
                                                                                v1269[3] = 0LL;
                                                                              }
                                                                              v1274 = (void *)v1269[5];
                                                                              if ( v1274 )
                                                                              {
                                                                                v1275 = GetProcessHeap();
                                                                                HeapFree(v1275, 0, v1274);
                                                                                v1269[5] = 0LL;
                                                                              }
                                                                              v1276 = GetProcessHeap();
                                                                              HeapFree(v1276, 0, v1269);
                                                                              v735 = 0LL;
                                                                            }
                                                                            v1277 = v1449;
                                                                            if ( v1449 )
                                                                            {
                                                                              v1278 = GetProcessHeap();
                                                                              HeapFree(v1278, 0, v1277);
                                                                              v735 = 0LL;
                                                                            }
                                                                            if ( v1164 >= 0 )
                                                                            {
                                                                              if ( LODWORD(v1501[0]) )
                                                                              {
                                                                                v1279 = v1501[1];
                                                                                if ( v1501[1] )
                                                                                {
                                                                                  i11 = v1501[1];
                                                                                  if ( (int)RtlULongLongAdd(
                                                                                              (unsigned __int64)v1501[1],
                                                                                              4LL,
                                                                                              (__int64 *)&i11) >= 0 )
                                                                                  {
                                                                                    v1282 = i11;
                                                                                    if ( *v1279 == (_DWORD)v735 )
                                                                                      v1282 = v735;
                                                                                    if ( *v1279 == (_DWORD)v1281
                                                                                      && *v1282 >= (int)v735
                                                                                      && v1279
                                                                                      && v1280 > 1 )
                                                                                    {
                                                                                      for ( i11 = v1279; ; v1279 = i11 )
                                                                                      {
                                                                                        v1283 = RtlULongLongAdd(
                                                                                                  (unsigned __int64)v1279,
                                                                                                  v1281,
                                                                                                  (__int64 *)&i11);
                                                                                        if ( v1284
                                                                                          || v1283 < 0
                                                                                          || (int)RtlULongLongAdd(
                                                                                                    (unsigned __int64)i11,
                                                                                                    (unsigned int)*v1279,
                                                                                                    (__int64 *)&i11) < 0 )
                                                                                        {
                                                                                          break;
                                                                                        }
                                                                                      }
                                                                                    }
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
LABEL_1738:
                                                                            v1423 = (void *)v1500[1];
                                                                            HIDWORD(v1500[0]) = (_DWORD)v735;
                                                                            LODWORD(v1500[0]) = (_DWORD)v735;
                                                                            if ( v1500[1] )
                                                                            {
                                                                              v1424 = GetProcessHeap();
                                                                              HeapFree(v1424, 0, v1423);
                                                                              v735 = 0LL;
                                                                              v1500[1] = 0LL;
                                                                            }
                                                                            v1425 = v1501[1];
                                                                            HIDWORD(v1501[0]) = (_DWORD)v735;
                                                                            LODWORD(v1501[0]) = (_DWORD)v735;
                                                                            if ( v1501[1] )
                                                                            {
                                                                              v1426 = GetProcessHeap();
                                                                              HeapFree(v1426, 0, v1425);
                                                                              v735 = 0LL;
                                                                              v1501[1] = 0LL;
                                                                            }
                                                                            if ( v755 )
                                                                            {
                                                                              v1427 = GetProcessHeap();
                                                                              HeapFree(v1427, 0, v755);
                                                                              v735 = 0LL;
                                                                            }
                                                                            if ( v752 )
                                                                            {
                                                                              v1428 = GetProcessHeap();
                                                                              HeapFree(v1428, 0, v752);
                                                                              v735 = 0LL;
                                                                            }
LABEL_1746:
                                                                            v732 = v1471;
                                                                            v1429 = v735;
                                                                            v733 = (int *)mm;
LABEL_1748:
                                                                            LODWORD(v18) = v1479;
                                                                            if ( v1429 )
                                                                            {
                                                                              LocalFree(v1429);
                                                                              LODWORD(v735) = 0;
                                                                            }
LABEL_1750:
                                                                            if ( v23 >= 0 && v732 == 4 )
                                                                              v1430 = *v733;
                                                                            else
                                                                              v1430 = v1480;
                                                                            if ( v733 )
                                                                            {
                                                                              LocalFree(v733);
                                                                              LODWORD(v735) = 0;
                                                                            }
                                                                            v1431 = VolumeFlags;
                                                                            if ( (VolumeFlags & 0x20000) != 0 )
                                                                            {
                                                                              v1432 = SHRestricted(REST_NOENCRYPTION);
                                                                              v1433 = v1485;
                                                                              LODWORD(v735) = 0;
                                                                              if ( !v1432 )
                                                                              {
                                                                                if ( (_DWORD)v18 )
                                                                                  *((_BYTE *)v1485 + 40) = 1;
                                                                                if ( v1430 )
                                                                                  *((_BYTE *)v1433 + 41) = 1;
                                                                              }
                                                                            }
                                                                            else
                                                                            {
                                                                              v1433 = v1485;
                                                                            }
                                                                            *((_BYTE *)v1433 + 42) = (_BYTE)v735;
                                                                            if ( *((_BYTE *)v1433 + 40) != (_BYTE)v735
                                                                              || *((_BYTE *)v1433 + 41) != (_BYTE)v735
                                                                              || *(_DWORD *)(*((_QWORD *)v1433 + 161)
                                                                                           + 660LL) != (_DWORD)v735 )
                                                                            {
                                                                              *((_BYTE *)v1433 + 42) = 1;
                                                                            }
                                                                            if ( (v1431 & 0x40) != 0 )
                                                                              *((_DWORD *)v1433 + 11) = 1;
                                                                            return 0LL;
                                                                          }
                                                                          v1445 = v1346;
                                                                          LODWORD(hMem) = 0;
                                                                          if ( (unsigned int)v1511 < 4 )
                                                                          {
                                                                            v1256 = lpMem;
                                                                            goto LABEL_1732;
                                                                          }
                                                                          LODWORD(v1452) = *(_DWORD *)v1346;
                                                                          v1406 = RtlULongLongAdd(
                                                                                    (unsigned __int64)v1346,
                                                                                    4LL,
                                                                                    (__int64 *)&v1445);
                                                                          v1256 = lpMem;
                                                                          v1407 = v1406;
                                                                          v1457 = i11;
                                                                          v1449 = v1408;
                                                                          v1446 = v1409;
                                                                          if ( v1406 >= 0 )
                                                                          {
                                                                            v1407 = RtlUIntAdd(0, 4, (int *)&hMem);
                                                                            v1457 = i11;
                                                                            v1449 = v1346;
                                                                            v1446 = v1405;
                                                                            if ( v1407 >= 0 )
                                                                            {
                                                                              if ( (unsigned int)(v1511 - (_DWORD)hMem) < 4 )
                                                                              {
                                                                                v1457 = i11;
                                                                                goto LABEL_1733;
                                                                              }
                                                                              LODWORD(Src) = *(_DWORD *)v1445;
                                                                              v1407 = RtlULongLongAdd(
                                                                                        (unsigned __int64)v1445,
                                                                                        4LL,
                                                                                        (__int64 *)&v1445);
                                                                              v1449 = v1410;
                                                                              v1457 = i11;
                                                                              v1446 = v1411;
                                                                              if ( v1407 >= 0 )
                                                                              {
                                                                                v1407 = RtlUIntAdd(
                                                                                          (unsigned int)hMem,
                                                                                          4,
                                                                                          (int *)&hMem);
                                                                                v1449 = v1346;
                                                                                v1457 = i11;
                                                                                v1446 = v1405;
                                                                                if ( v1407 >= 0 )
                                                                                {
                                                                                  if ( (int)v1511 - (int)hMem < (unsigned int)Src )
                                                                                    goto LABEL_1732;
                                                                                  v1407 = RtlUIntAdd(
                                                                                            (unsigned int)hMem,
                                                                                            (int)Src,
                                                                                            (int *)&hMem);
                                                                                  v1449 = v1346;
                                                                                  v1457 = i11;
                                                                                  v1446 = v1405;
                                                                                  if ( v1407 >= 0 )
                                                                                  {
                                                                                    if ( (char *)v1346
                                                                                       + (unsigned int)v1511 >= (char *)v1445 + (unsigned int)Src
                                                                                      && (unsigned __int64)(unsigned int)v1511
                                                                                       + (DirectUI *)((char *)v1346 - (unsigned int)Src)
                                                                                       - (DirectUI *)v1445 < 8 )
                                                                                    {
                                                                                      v1511 = 0LL;
                                                                                      v1407 = 0;
                                                                                      v1510 = 0LL;
                                                                                      v1513 = 0LL;
                                                                                      v1447 = 0LL;
                                                                                      LODWORD(hMem) = 0;
                                                                                      v1449 = v1346;
                                                                                      v1446 = v1405;
                                                                                      v1457 = i11;
                                                                                      if ( !v1445 )
                                                                                        goto LABEL_1720;
                                                                                      v1515 = v1445;
                                                                                      v1407 = RtlULongLongAdd(
                                                                                                (unsigned __int64)v1445,
                                                                                                (unsigned int)Src,
                                                                                                (__int64 *)&v1510);
                                                                                      v1449 = v1413;
                                                                                      v1446 = v1412;
                                                                                      v1457 = i11;
                                                                                      if ( v1407 >= 0 )
                                                                                      {
                                                                                        v735 = 0LL;
                                                                                        v1449 = v1413;
                                                                                        v1414 = v1510;
                                                                                        v1446 = v1412;
                                                                                        v1415 = v1515;
                                                                                        v1457 = i11;
                                                                                        while ( (unsigned __int64)v1415 < v1414 )
                                                                                        {
                                                                                          v1407 = RtlULongLongAdd(
                                                                                                    (unsigned __int64)v1415,
                                                                                                    4LL,
                                                                                                    (__int64 *)&v1513);
                                                                                          if ( v1407 < 0 )
                                                                                            goto LABEL_1729;
                                                                                          if ( v1513 > v1417 )
                                                                                            goto LABEL_1718;
                                                                                          v1418 = *v1416;
                                                                                          LODWORD(v1440) = (_DWORD)v735;
                                                                                          v1407 = RtlUIntAdd(
                                                                                                    4u,
                                                                                                    v1418,
                                                                                                    (int *)&v1440);
                                                                                          if ( v1407 < 0 )
                                                                                            goto LABEL_1735;
                                                                                          v1407 = RtlULongLongAdd(
                                                                                                    v1419,
                                                                                                    (unsigned int)v1440,
                                                                                                    (__int64 *)&v1447);
                                                                                          if ( v1407 < 0 )
                                                                                            goto LABEL_1729;
                                                                                          v1415 = v1447;
                                                                                          if ( (unsigned __int64)v1447 > v1414 )
                                                                                            goto LABEL_1718;
                                                                                          LODWORD(hMem) = (_DWORD)hMem + 1;
                                                                                        }
                                                                                        if ( v1415 != (LPVOID)v1414 )
                                                                                        {
LABEL_1718:
                                                                                          v1407 = -1073741811;
                                                                                          goto LABEL_1735;
                                                                                        }
LABEL_1720:
                                                                                        v1420 = (unsigned int)Src;
                                                                                        if ( (_DWORD)Src )
                                                                                        {
                                                                                          v1421 = GetProcessHeap();
                                                                                          v1422 = HeapAlloc(
                                                                                                    v1421,
                                                                                                    8u,
                                                                                                    (unsigned int)v1420);
                                                                                          v1511 = (SIZE_T)v1422;
                                                                                          if ( v1422 )
                                                                                          {
                                                                                            v1407 = 0;
                                                                                            goto LABEL_1726;
                                                                                          }
                                                                                          v1407 = -1073741801;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v1422 = (void *)v1511;
LABEL_1726:
                                                                                          if ( v1445 )
                                                                                            memcpy_0(
                                                                                              v1422,
                                                                                              v1445,
                                                                                              v1420);
                                                                                          v1501[1] = (LPVOID)v1511;
                                                                                          v1501[0] = (LPVOID)__PAIR64__(v1420, (unsigned int)hMem);
                                                                                        }
                                                                                      }
LABEL_1729:
                                                                                      v735 = 0LL;
                                                                                      if ( v1407 >= 0
                                                                                        && (_DWORD)v1452 != LODWORD(v1501[0]) )
                                                                                      {
                                                                                        v1407 = -1073741762;
                                                                                      }
LABEL_1735:
                                                                                      v1164 = v1407 | 0x10000000;
                                                                                      goto LABEL_1523;
                                                                                    }
LABEL_1732:
                                                                                    v1457 = i11;
LABEL_1733:
                                                                                    v1407 = -1073741762;
                                                                                    v1446 = v1405;
                                                                                    v1449 = v1346;
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
                                                                          }
                                                                          v735 = 0LL;
                                                                          goto LABEL_1735;
                                                                        }
LABEL_1612:
                                                                        v1164 = -805306306;
LABEL_1521:
                                                                        v735 = 0LL;
                                                                        goto LABEL_1522;
                                                                      }
                                                                    }
                                                                  }
                                                                  v735 = 0LL;
                                                                }
                                                              }
                                                            }
                                                          }
LABEL_1664:
                                                          v1337 = (unsigned int *)v1446;
                                                          goto LABEL_1665;
                                                        }
                                                        v567 = i11;
                                                        v357 = v717;
LABEL_833:
                                                        v708 = mm;
                                                        v1514 = v712;
LABEL_826:
                                                        v1453 = v707;
                                                        v709 = -1073741762;
                                                        v1446 = (size_t)v652;
                                                        lpMem = v567;
                                                        dwBytes = v708;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                              v547 = 0LL;
                                              goto LABEL_828;
                                            }
                                          }
LABEL_702:
                                          v450 = -1073741811;
                                        }
LABEL_659:
                                        v567 = lpMem;
                                        goto LABEL_660;
                                      }
                                    }
LABEL_658:
                                    v547 = 0LL;
                                    goto LABEL_659;
                                  }
                                }
LABEL_617:
                                v523 = mm;
                                v524 = -1073741801;
                                i11 = *(LPVOID *)(mm + 8);
                                if ( i11 )
                                {
                                  v525 = GetProcessHeap();
                                  HeapFree(v525, 0, i11);
                                  v523 = mm;
                                  *(_QWORD *)(mm + 8) = 0LL;
                                }
                                i11 = *(LPVOID *)(v523 + 24);
                                if ( i11 )
                                {
                                  v526 = GetProcessHeap();
                                  HeapFree(v526, 0, i11);
                                  v523 = mm;
                                  *(_QWORD *)(mm + 24) = 0LL;
                                }
                                i11 = *(LPVOID *)(v523 + 40);
                                if ( i11 )
                                {
                                  v527 = GetProcessHeap();
                                  HeapFree(v527, 0, i11);
                                  *(_QWORD *)(mm + 40) = 0LL;
                                }
                                v528 = GetProcessHeap();
                                HeapFree(v528, 0, (LPVOID)mm);
                              }
                              else
                              {
                                v524 = -1073741801;
                              }
                              v530 = v1514;
                              goto LABEL_627;
                            }
LABEL_47:
                            v24 = -1073741789;
                            goto LABEL_443;
                          }
                          v24 = -1073741675;
LABEL_513:
                          LODWORD(v1451) = v24;
                          goto LABEL_444;
                        }
                      }
                    }
                  }
                }
                goto LABEL_442;
              }
              v184 = *(unsigned int *)v179;
              v179 = -1LL;
              v185 = v183 + v184;
              v1452 = v180;
              v1446 = v75;
              v1447 = v182;
              if ( v185 >= v183 )
                v179 = v185;
              v24 = v185 < v183 ? 0xC0000095 : 0;
              LODWORD(v1451) = v24;
              if ( v185 < v183 )
                goto LABEL_256;
              v181 = v1440 + 1;
            }
            LODWORD(v1440) = *(_DWORD *)v179;
            v24 = RtlULongLongAdd(v179, 4LL, (__int64 *)&i11);
            LODWORD(v1451) = v24;
            if ( v24 < 0 )
              goto LABEL_256;
            v182 = v1447;
            if ( !cchMax[1] || LODWORD(cchMax[0]) <= 2 )
            {
LABEL_212:
              v24 = -1073741811;
              goto LABEL_349;
            }
            v186 = cchMax[1];
            v187 = v1452;
            for ( i12 = 0; ; i12 = v1444 + 1 )
            {
              LODWORD(v1444) = i12;
              if ( i12 >= 2 )
                break;
              v189 = v186 + 4;
              v1446 = v75;
              v1452 = v187;
              if ( v186 + 4 < v186 )
              {
                v24 = -1073741675;
                goto LABEL_288;
              }
              v190 = *(unsigned int *)v186;
              v186 = -1LL;
              v191 = v189 + v190;
              v1447 = v182;
              if ( v191 >= v189 )
                v186 = v191;
              v24 = v191 < v189 ? 0xC0000095 : 0;
              LODWORD(v1451) = v24;
              if ( v191 < v189 )
              {
                v1446 = v75;
                goto LABEL_256;
              }
            }
            LODWORD(v1444) = *(_DWORD *)v186;
            v24 = RtlULongLongAdd(v186, 4LL, (__int64 *)&i11);
            LODWORD(v1451) = v24;
            if ( v24 < 0 )
              goto LABEL_256;
            LODWORD(v1443) = 4;
            LODWORD(v1451) = RtlUIntAdd(4u, v192, (int *)&v1443);
            v24 = v1451;
            if ( (v1451 & 0x80000000) != 0LL )
              goto LABEL_256;
            v24 = RtlUIntAdd(v1443, v193, (int *)&v1443);
            LODWORD(v1451) = v24;
            if ( v24 < 0 )
              goto LABEL_256;
            v24 = RtlUIntAdd(v1443, v1440, (int *)&v1443);
            LODWORD(v1451) = v24;
            if ( v24 < 0 )
              goto LABEL_256;
            v24 = RtlUIntAdd(v1443, 4, (int *)&v1443);
            LODWORD(v1451) = v24;
            if ( v24 < 0 )
              goto LABEL_256;
            v24 = RtlUIntAdd(v1443, v1444, (int *)&v1443);
            LODWORD(v1451) = v24;
            if ( v24 < 0 )
              goto LABEL_256;
            v1447 = v194;
            if ( (unsigned int)v1443 > 0x400000 )
            {
              v24 = -2147418113;
              goto LABEL_349;
            }
            LODWORD(Size) = v1443;
            v195 = v1443;
            v196 = GetProcessHeap();
            v197 = HeapAlloc(v196, 8u, v195);
            v1513 = (size_t)v197;
            v24 = v197 != 0LL ? 0x10000000 : -805306345;
            LODWORD(v1451) = v24;
            if ( !v197 )
            {
LABEL_255:
              v75 = v1446;
              goto LABEL_256;
            }
            phModule = 0LL;
            v1502 = 0LL;
            v1503 = 0LL;
            if ( !v1447 )
            {
              v24 = -2147024809;
              goto LABEL_254;
            }
            LODWORD(v1503) = v1450;
            *(_QWORD *)((char *)&v1503 + 4) = (unsigned int)Size;
            *(_QWORD *)&v1502 = v1447;
            *((_QWORD *)&v1502 + 1) = v197;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (v199 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v200 = ((__int64 (__fastcall *)(__int64, __int128 *))v199)(134LL, &v1502);
              v24 = v200 | 0x10000000;
              LODWORD(v1451) = v200 | 0x10000000;
              if ( v200 >= 0 )
              {
                v201 = DWORD1(v1503);
                LODWORD(Size) = DWORD1(v1503);
                goto LABEL_282;
              }
            }
            else
            {
              v24 = GetLastError();
              LODWORD(v1451) = v24;
              v198 = v24 < 0;
              if ( v24 > 0 )
              {
                v24 = (unsigned __int16)v24 | 0x80070000;
                LODWORD(v1451) = v24;
                v198 = v24 < 0;
              }
              if ( !v198 )
              {
                v24 = -2147467259;
                LODWORD(v1451) = -2147467259;
              }
            }
            if ( v24 == -805306333 )
            {
              v24 = -2147024774;
              goto LABEL_254;
            }
            if ( v24 < 0 )
              goto LABEL_255;
            v201 = Size;
LABEL_282:
            i11 = 0LL;
            if ( v201 < 4 )
            {
              v24 = -805306306;
              goto LABEL_254;
            }
            v75 = v1446;
            v216 = *(unsigned int *)v1513;
            LODWORD(Src) = *(_DWORD *)v1513;
            lpMem = (LPVOID)(v1513 + 4);
            if ( v1513 + 4 < v1513 )
            {
              v24 = -805306219;
              goto LABEL_349;
            }
            v182 = v1447;
            v180 = v1452;
            v1514 = v1447;
            dwBytes = v1446;
            v1457 = v26;
            v1453 = v18;
            v1450 = v1452;
            v1459 = (void *)v1513;
            LODWORD(v1440) = 4;
            if ( v201 - 4 < (unsigned int)v216 )
            {
              v24 = -805306306;
              goto LABEL_287;
            }
            v1444 = (SIZE_T)lpMem + v216;
            if ( (char *)lpMem + v216 < lpMem )
            {
              v24 = -805306219;
              goto LABEL_287;
            }
            v1451 = (SIZE_T)lpMem + v216;
            v217 = RtlUIntAdd(4u, v216, (int *)&v1440);
            v219 = v1450;
            v220 = v217;
            v1452 = v1450;
            v1513 = v221;
            v1449 = v18;
            v1445 = v26;
            v222 = v75;
            v1446 = v75;
            v1447 = v218;
            if ( v217 < 0 )
              goto LABEL_345;
            if ( (unsigned int)(Size - v1440) < 4 )
            {
LABEL_292:
              v1513 = (size_t)v1459;
              v1452 = v219;
LABEL_293:
              v24 = -805306306;
              v1446 = v222;
              LODWORD(v1451) = -805306306;
              v1447 = v218;
              goto LABEL_256;
            }
            v223 = v1444;
            LODWORD(v1444) = *(_DWORD *)v1444;
            v220 = RtlULongLongAdd(v223, 4LL, (__int64 *)&v1451);
            v1446 = v224;
            v1513 = (size_t)v1459;
            v1452 = v1450;
            v1449 = v18;
            v1445 = v26;
            v1447 = v225;
            if ( v220 < 0 )
              goto LABEL_345;
            v226 = RtlUIntAdd(v1440, 4, (int *)&v1440);
            v227 = v1450;
            v220 = v226;
            v1513 = (size_t)v1459;
            v1452 = v1450;
            v1449 = v18;
            v1445 = v26;
            v1446 = v222;
            v1447 = v218;
            if ( v226 < 0 )
              goto LABEL_345;
            if ( (int)Size - (int)v1440 < (unsigned int)v1444 )
            {
LABEL_297:
              v1452 = v227;
LABEL_298:
              v1513 = (size_t)v1459;
LABEL_299:
              v75 = v222;
              goto LABEL_293;
            }
            mm = v1451;
            v220 = RtlULongLongAdd(v1451, (unsigned int)v1444, (__int64 *)&v1451);
            v1446 = v228;
            v1513 = (size_t)v1459;
            v75 = v228;
            v1452 = v1450;
            v1449 = v18;
            v1445 = v26;
            v1447 = v229;
            if ( v220 < 0 )
              goto LABEL_345;
            v230 = RtlUIntAdd(v1440, v1444, (int *)&v1440);
            v219 = v1450;
            v220 = v230;
            v1513 = (size_t)v1459;
            v1452 = v1450;
            v1449 = v18;
            v1445 = v26;
            v1446 = v222;
            v1447 = v218;
            if ( v230 < 0 )
              goto LABEL_345;
            if ( (unsigned int)(Size - v1440) < 4 )
              goto LABEL_292;
            LODWORD(v1443) = *(_DWORD *)v1451;
            v220 = RtlULongLongAdd(v1451, 4LL, (__int64 *)&v1451);
            v1449 = v18;
            v1513 = (size_t)v1459;
            v1452 = v1450;
            v1445 = v26;
            v1446 = v231;
            v1447 = v232;
            if ( v220 < 0 )
              goto LABEL_345;
            v233 = RtlUIntAdd(v1440, 4, (int *)&v1440);
            v227 = v1450;
            v220 = v233;
            v1513 = (size_t)v1459;
            v1452 = v1450;
            v1449 = v18;
            v1445 = v26;
            v1446 = v222;
            v1447 = v218;
            if ( v233 < 0 )
              goto LABEL_345;
            if ( (int)Size - (int)v1440 < (unsigned int)v1443 )
              goto LABEL_297;
            v220 = RtlUIntAdd(v1440, v1443, (int *)&v1440);
            v234 = v26;
            v1513 = (size_t)v1459;
            v1452 = v1450;
            v1449 = v18;
            v75 = v222;
            v1445 = v26;
            v1446 = v222;
            v1447 = v218;
            if ( v220 < 0 )
            {
LABEL_345:
              v258 = (unsigned int *)v1510;
LABEL_346:
              v24 = v220 | 0x10000000;
              LODWORD(v1451) = v24;
              if ( v24 < 0 )
                goto LABEL_255;
              if ( v258 )
              {
                mm = *((_QWORD *)v258 + 1);
                if ( mm )
                {
                  if ( *v258 )
                  {
                    i11 = (LPVOID)(*v258 - 8LL);
                    v263 = (char)i11;
                    v265 = DirectUI::HAlloc((DirectUI *)i11);
                    lpMem = v265;
                    if ( !v265 )
                    {
LABEL_377:
                      v1511 = 0LL;
                      v24 = -805306367;
                      goto LABEL_254;
                    }
                    v266 = (unsigned __int8 *)mm;
                    v1453 = (DirectUI *)(v263 & 7);
                    LOBYTE(v264) = 0;
                    v1514 = (void *)0x7F1137FAB69605ELL;
                    v267 = v265;
                    dwBytes = mm;
                    v1457 = v265;
                    LODWORD(v1444) = 0;
                    if ( (v263 & 7) != 0 )
                    {
                      LODWORD(Src) = 0;
                      LODWORD(v1440) = 0;
                      v268 = v1446;
                      v269 = v1452;
                      v270 = v1513;
                      v271 = v1510;
                      v272 = 0;
                      LODWORD(v1443) = 56;
                      do
                      {
                        LODWORD(v1440) = *v266;
                        if ( (unsigned int)v1444 >= 4 )
                        {
                          LODWORD(v1440) = (_DWORD)v1440 << v1443;
                          LODWORD(Src) = v1440 | (unsigned int)Src;
                        }
                        else
                        {
                          LODWORD(v1440) = (_DWORD)v1440 << (v1443 - 32);
                          v272 |= v1440;
                        }
                        LODWORD(v1444) = v1444 + 1;
                        v266 = (unsigned __int8 *)(dwBytes + 1);
                        LODWORD(v1443) = v1443 - 8;
                        ++dwBytes;
                      }
                      while ( (int)v1444 < (int)v1453 );
                      v264 = (unsigned int)Src;
                      v273 = (int)v1453;
                      v274 = v272 ^ 0x92F65A5;
                      dwBytes = (SIZE_T)v266;
                      v275 = v272;
                      v276 = (SIZE_T)v266;
                      v277 = (unsigned int)Src ^ 0x699A899C;
                      LODWORD(Src) = v272 ^ 0x92F65A5;
                      LODWORD(v1444) = v277;
                      v278 = v277;
                      LODWORD(v1440) = v277;
                      LODWORD(v1443) = 0;
                      do
                      {
                        v1446 = v268;
                        if ( (int)v1443 >= 4 )
                        {
                          v279 = ((_DWORD)v1440 << 8) | ((unsigned __int64)(unsigned int)v1440 >> 24);
                          LODWORD(v1440) = v279;
                        }
                        else
                        {
                          v279 = ((_DWORD)Src << 8) | ((unsigned __int64)(unsigned int)Src >> 24);
                          LODWORD(Src) = v279;
                        }
                        v280 = (char *)v1457 + 1;
                        *(_BYTE *)v1457 = v279;
                        v281 = v280;
                        v1457 = v280;
                        v20 = v1484;
                        v282 = (int)v1443 + 1 < v273;
                        LODWORD(v1443) = v1443 + 1;
                        v268 = v1446;
                      }
                      while ( v282 );
                      LODWORD(v1440) = v275;
                      LODWORD(v1444) = v278;
                      v23 = -2147024882;
                      LODWORD(Src) = v264;
                      LOBYTE(v264) = (_BYTE)v1484;
                      dwBytes = v276;
                      v265 = lpMem;
                      v1510 = v271;
                      v267 = v281;
                      v1513 = v270;
                      v283 = v1440;
                      v1452 = v269;
                      v1449 = v18;
                      v1445 = v26;
                      if ( (unsigned int)v1453 <= 4 )
                      {
                        LODWORD(v1444) = 0;
                        if ( (unsigned int)v1453 < 4 )
                          v274 = v274 >> (8 * (4 - (_BYTE)v1453)) << (8 * (4 - (_BYTE)v1453));
                      }
                      else
                      {
                        LODWORD(v1444) = v278 >> (8 * (8 - (_BYTE)v1453)) << (8 * (8 - (_BYTE)v1453));
                      }
                    }
                    else
                    {
                      LODWORD(Src) = -1;
                      v283 = 0;
                      v274 = 0;
                    }
                    v1457 = (LPVOID)((unsigned __int64)i11 >> 3);
                    if ( (unsigned __int64)i11 >> 3 )
                    {
                      v284 = (char *)v267 + 7;
                      v285 = HIDWORD(v1514);
                      v286 = v1444;
                      v287 = (unsigned __int8 *)(dwBytes + 2);
                      v288 = (int)Src;
                      v289 = (char *)v1457;
                      LODWORD(v1443) = WORD1(v1514);
                      v290 = WORD2(v1514);
                      LODWORD(v1450) = 24670;
                      LODWORD(v1440) = WORD2(v1514);
                      do
                      {
                        v291 = *(v287 - 1) | (*(v287 - 2) << 8);
                        v292 = v287[2] << 8;
                        v293 = *v287;
                        v287 += 8;
                        v294 = *(v287 - 7) | ((v293 | (v291 << 8)) << 8);
                        v295 = v294 ^ v274;
                        v296 = *(v287 - 3) | ((*(v287 - 4) | ((*(v287 - 5) | v292) << 8)) << 8);
                        v297 = v285 ^ v295 ^ v296 ^ v286 ^ 0xAB69605E;
                        v298 = (__ROR4__(v297, 22) + v290 * __ROR4__(v297 + 1419157410, 27)) ^ v295;
                        v299 = (WORD1(v1514) * __ROR4__(v298 + v285, 9) - __ROR4__(v298, 30)) ^ v297;
                        v300 = (v1450 * (v299 - v1440) - (v299 >> 13)) ^ v298;
                        v301 = (HIWORD(v1514) * __ROR4__(WORD1(v1514) ^ v300, 26) - __ROR4__(v300, 30)) ^ v299;
                        v302 = (v285 - (v301 ^ 0xAB69605E)) ^ v300;
                        v303 = (v1443 * (v302 ^ v1440)) ^ __ROR4__(v302, 6) ^ v301;
                        v304 = (__ROR4__(v303, 30) + v1450 * __ROR4__(v285 + v303, 15)) ^ v302;
                        v305 = (HIWORD(v1514) * __ROR4__(v304 + 1419157410, 14) - __ROR4__(v304, 24)) ^ v303;
                        v306 = __ROR4__(v305, 10) ^ (v1440 * __ROR4__(v305 ^ 0xAB69605E, 12)) ^ v304;
                        v307 = (v306 >> 10) ^ (WORD1(v1514) * (v306 ^ HIWORD(v1514))) ^ v305;
                        v308 = (HIWORD(v1514) * (v1450 + __ROR4__(~v307, 5))) ^ v306;
                        v309 = v307 ^ (v308 - HIWORD(v1514)) ^ 0xAB69605E;
                        v310 = ((v309 >> 2) + v1440 * __ROR4__(HIWORD(v1514) ^ v309, 30)) ^ v308;
                        v311 = (__ROR4__(v310, 25) + WORD1(v1514) * __ROR4__(v310 - v285, 6)) ^ v309;
                        v312 = (v1450 * (v1440 ^ v311) + __ROR4__(v311, 9)) ^ v310;
                        v313 = (__ROR4__(v312, 25) + HIWORD(v1514) * __ROR4__(WORD1(v1514) ^ v312, 27)) ^ v311;
                        v314 = v285 ^ v312 ^ v313 ^ 0xAB69605E;
                        v315 = (v1440 * (__ROR4__(v314, 3) - WORD1(v1514))) ^ v313;
                        v316 = (v1450 * __ROR4__(v315 - v285, 1) - __ROR4__(v315, 6)) ^ v314;
                        v317 = (__ROR4__(v316, 18) + HIWORD(v1514) * __ROR4__(v316 - 1419157410, 29)) ^ v315;
                        v318 = (v1440 * __ROR4__(v317 - 1419157410, 17) - __ROR4__(v317, 14)) ^ v316;
                        v319 = (v318 >> 3) ^ (WORD1(v1514) * (v1450 ^ v318)) ^ v317;
                        v320 = __ROR4__(v319, 30);
                        v321 = __ROR4__(v285 ^ v319, 28);
                        v286 = v288 ^ v319;
                        v288 = v296;
                        v274 = v283 ^ v318 ^ v320 ^ (v1450 * v321);
                        *(v284 - 4) = v274;
                        *v284 = v286;
                        v284 += 8;
                        *(v284 - 13) = (unsigned __int64)v274 >> 8;
                        *(v284 - 9) = BYTE1(v286);
                        v290 = v1440;
                        *(v284 - 14) = (unsigned __int16)((unsigned __int64)v274 >> 8) >> 8;
                        *(v284 - 10) = (unsigned __int16)(v286 >> 8) >> 8;
                        *(v284 - 15) = __ROR4__(
                                         ((((unsigned __int64)v274 >> 8) | (v274 << 24)) >> 8) | ((((unsigned __int64)v274 >> 8) | (v274 << 24)) << 24),
                                         8);
                        v283 = v294;
                        *(v284 - 11) = __ROR4__(
                                         (((v286 >> 8) | (v286 << 24)) >> 8) | (((v286 >> 8) | (v286 << 24)) << 24),
                                         8);
                        --v289;
                      }
                      while ( v289 );
                      v264 = 0LL;
                      v20 = v1484;
                      v23 = -2147024882;
                      v26 = v1445;
                      v18 = v1449;
                      v265 = lpMem;
                    }
                    v322 = 0LL;
                    if ( i11 )
                    {
                      do
                        LOBYTE(v264) = *((_BYTE *)v265 + v322++) ^ v264;
                      while ( v322 < (unsigned __int64)i11 );
                    }
                    v1453 = (DirectUI *)v1452;
                    v1514 = (void *)v1446;
                    lpMem = v1447;
                    v1449 = (DirectUI *)v1513;
                    if ( (unsigned __int8)v264 != *(_QWORD *)((char *)i11 + mm) )
                    {
                      DirectUI::HFree((DirectUI *)v265, (void *)v264);
                      goto LABEL_377;
                    }
                    mm = (size_t)v265;
                    LODWORD(Src) = 0;
                    if ( (unsigned int)i11 < 4 )
                    {
                      v75 = (size_t)v1514;
                      v1452 = (SIZE_T)v1453;
                      v323 = v1447;
LABEL_380:
                      v1511 = (SIZE_T)v265;
                      v324 = -1073741762;
                      v1446 = v75;
                      v1447 = v323;
LABEL_419:
                      v24 = v324 | 0x10000000;
                      goto LABEL_349;
                    }
                    LODWORD(v1440) = *v265;
                    v324 = RtlULongLongAdd((unsigned __int64)v265, 4LL, (__int64 *)&mm);
                    v1511 = v325;
                    v327 = v326;
                    v75 = (size_t)v1514;
                    v1513 = v327;
                    v1452 = (SIZE_T)v1453;
                    v1447 = lpMem;
                    v1510 = v328;
                    v1446 = (size_t)v1514;
                    if ( v324 < 0 )
                      goto LABEL_419;
                    v324 = RtlUIntAdd(0, 4, (int *)&Src);
                    v1447 = lpMem;
                    v1511 = (SIZE_T)v265;
                    v1510 = v329;
                    v1513 = (size_t)v1449;
                    v1452 = (SIZE_T)v1453;
                    v1446 = v75;
                    if ( v324 < 0 )
                      goto LABEL_419;
                    if ( (unsigned int)((_DWORD)i11 - (_DWORD)Src) < 4 )
                    {
                      v1513 = (size_t)v1449;
                      v1452 = (SIZE_T)v1453;
LABEL_385:
                      v323 = lpMem;
                      v1510 = v329;
                      goto LABEL_380;
                    }
                    LODWORD(v1444) = *(_DWORD *)mm;
                    v324 = RtlULongLongAdd(mm, 4LL, (__int64 *)&mm);
                    v1511 = v330;
                    v1513 = (size_t)v1449;
                    v1452 = (SIZE_T)v1453;
                    v1447 = lpMem;
                    v1510 = v331;
                    v1446 = v75;
                    if ( v324 < 0 )
                      goto LABEL_419;
                    v324 = RtlUIntAdd((unsigned int)Src, 4, (int *)&Src);
                    v1447 = lpMem;
                    v1511 = (SIZE_T)v265;
                    v1510 = v329;
                    v1513 = (size_t)v1449;
                    v1452 = (SIZE_T)v1453;
                    v1446 = v75;
                    if ( v324 < 0 )
                      goto LABEL_419;
                    if ( (int)i11 - (int)Src < (unsigned int)v1444 )
                    {
                      v1513 = (size_t)v1449;
                      v1452 = (SIZE_T)v1453;
LABEL_390:
                      v75 = (size_t)v1514;
                      goto LABEL_385;
                    }
                    v324 = RtlUIntAdd((unsigned int)Src, v1444, (int *)&Src);
                    v75 = (size_t)v1514;
                    v1447 = lpMem;
                    v1511 = (SIZE_T)v265;
                    v1510 = v329;
                    v1513 = (size_t)v1449;
                    v1452 = (SIZE_T)v1453;
                    v1446 = (size_t)v1514;
                    if ( v324 < 0 )
                      goto LABEL_419;
                    v332 = (unsigned int)i11;
                    i11 = (LPVOID)(unsigned int)v1444;
                    if ( (unsigned __int64)v265 + v332 < (unsigned int)v1444 + mm
                      || (unsigned __int64)v265 + v332 - mm - (unsigned int)v1444 >= 8 )
                    {
                      v1513 = (size_t)v1449;
                      v1452 = (SIZE_T)v1453;
                      goto LABEL_390;
                    }
                    v1511 = (SIZE_T)v265;
                    v1445 = 0LL;
                    v324 = 0;
                    v1443 = 0LL;
                    v1450 = 0LL;
                    v1451 = 0LL;
                    LODWORD(Src) = 0;
                    v1446 = (size_t)v1514;
                    v1447 = lpMem;
                    v1510 = v329;
                    v1513 = (size_t)v1449;
                    v1452 = (SIZE_T)v1453;
                    if ( mm )
                    {
                      v1457 = (LPVOID)mm;
                      v324 = RtlULongLongAdd(mm, (__int64)i11, (__int64 *)&v1443);
                      v1447 = lpMem;
                      v1513 = (size_t)v1449;
                      v1511 = v334;
                      v1510 = v333;
                      v1452 = (SIZE_T)v1453;
                      v1446 = (size_t)v1514;
                      if ( v324 < 0 )
                      {
LABEL_418:
                        v75 = v1446;
                        goto LABEL_419;
                      }
                      v1513 = (size_t)v1449;
                      v75 = (size_t)v1514;
                      v1511 = v334;
                      v335 = v1443;
                      v1510 = v333;
                      v336 = (unsigned __int64)v1457;
                      v1447 = lpMem;
                      v1452 = (SIZE_T)v1453;
                      v1446 = (size_t)v1514;
                      while ( v336 < v335 )
                      {
                        v324 = RtlULongLongAdd(v336, 4LL, (__int64 *)&v1450);
                        if ( v324 < 0 )
                          goto LABEL_418;
                        if ( v1450 > v338 )
                          goto LABEL_404;
                        v339 = *v337;
                        LODWORD(v1443) = 0;
                        v324 = RtlUIntAdd(4u, v339, (int *)&v1443);
                        if ( v324 < 0 )
                          goto LABEL_419;
                        v324 = RtlULongLongAdd(v340, (unsigned int)v1443, (__int64 *)&v1451);
                        if ( v324 < 0 )
                          goto LABEL_418;
                        v336 = v1451;
                        if ( v1451 > v335 )
                          goto LABEL_404;
                        LODWORD(Src) = (_DWORD)Src + 1;
                      }
                      if ( v336 != v335 )
                      {
LABEL_404:
                        v324 = -1073741811;
                        goto LABEL_419;
                      }
                    }
                    v341 = v1444;
                    if ( (_DWORD)v1444 )
                    {
                      v342 = v1444;
                      v343 = GetProcessHeap();
                      v344 = HeapAlloc(v343, 8u, v342);
                      v1445 = v344;
                      if ( !v344 )
                      {
                        v324 = -1073741801;
                        goto LABEL_414;
                      }
                      v341 = v1444;
                      v324 = 0;
                    }
                    else
                    {
                      v344 = v1445;
                    }
                    if ( mm )
                      memcpy_0(v344, (const void *)mm, v341);
                    *((_QWORD *)&v1495 + 1) = v1445;
                    *(_QWORD *)&v1495 = __PAIR64__(v1444, (unsigned int)Src);
LABEL_414:
                    if ( v324 >= 0 )
                    {
                      v75 = v1446;
                      if ( (_DWORD)v1440 != (_DWORD)v1495 )
                        v324 = -1073741762;
                      goto LABEL_419;
                    }
                    goto LABEL_418;
                  }
                }
              }
              v24 = -805306355;
LABEL_349:
              LODWORD(v1451) = v24;
              goto LABEL_256;
            }
            if ( (_DWORD)Size != (_DWORD)v1440 )
            {
              v1452 = v1450;
              goto LABEL_298;
            }
            v235 = (unsigned int)Src;
            if ( (unsigned int)(v1443 + (_DWORD)Src + v1444) + 12LL != (unsigned int)Size )
            {
              v26 = v234;
              v1513 = (size_t)v1459;
              v1452 = v1450;
              goto LABEL_299;
            }
            v236 = GetProcessHeap();
            v237 = HeapAlloc(v236, 8u, 0x30uLL);
            v1510 = (size_t)v237;
            if ( !v237 )
            {
              v26 = v1457;
              v220 = -1073741801;
              v1513 = (size_t)v1459;
              v1452 = v1450;
              v75 = dwBytes;
              v1446 = dwBytes;
              v1447 = v1514;
              v1449 = v18;
              v1445 = v1457;
LABEL_334:
              v257 = (size_t *)i11;
LABEL_335:
              if ( v220 < 0 )
              {
                v1510 = 0LL;
                v258 = 0LL;
                if ( v257 )
                {
                  mm = v257[1];
                  if ( mm )
                  {
                    v259 = GetProcessHeap();
                    HeapFree(v259, 0, (LPVOID)mm);
                    v257 = (size_t *)i11;
                    *((_QWORD *)i11 + 1) = 0LL;
                  }
                  mm = v257[3];
                  if ( mm )
                  {
                    v260 = GetProcessHeap();
                    HeapFree(v260, 0, (LPVOID)mm);
                    v257 = (size_t *)i11;
                    *((_QWORD *)i11 + 3) = 0LL;
                  }
                  mm = v257[5];
                  if ( mm )
                  {
                    v261 = GetProcessHeap();
                    HeapFree(v261, 0, (LPVOID)mm);
                    *((_QWORD *)i11 + 5) = 0LL;
                  }
                  v262 = GetProcessHeap();
                  HeapFree(v262, 0, i11);
                  v75 = v1446;
                  v258 = 0LL;
                  v1510 = 0LL;
                }
              }
              else
              {
                v258 = (unsigned int *)v257;
                v1510 = (size_t)v257;
              }
              goto LABEL_346;
            }
            v238 = lpMem;
            v220 = 0;
            if ( lpMem )
            {
              *(_DWORD *)v237 = v235;
              v239 = GetProcessHeap();
              v240 = HeapAlloc(v239, 8u, v235);
              if ( !v240 )
              {
                v18 = v1453;
                v26 = v1457;
                v1513 = (size_t)v1459;
                v1452 = v1450;
                v1446 = dwBytes;
                v1447 = v1514;
                v1449 = v1453;
                v1445 = v1457;
LABEL_323:
                v251 = v1510;
                v220 = -1073741801;
                mm = *(_QWORD *)(v1510 + 8);
                if ( mm )
                {
                  v252 = GetProcessHeap();
                  HeapFree(v252, 0, (LPVOID)mm);
                  v251 = v1510;
                  *(_QWORD *)(v1510 + 8) = 0LL;
                }
                mm = *(_QWORD *)(v251 + 24);
                if ( mm )
                {
                  v253 = GetProcessHeap();
                  HeapFree(v253, 0, (LPVOID)mm);
                  v251 = v1510;
                  *(_QWORD *)(v1510 + 24) = 0LL;
                }
                mm = *(_QWORD *)(v251 + 40);
                if ( mm )
                {
                  v254 = GetProcessHeap();
                  HeapFree(v254, 0, (LPVOID)mm);
                  *(_QWORD *)(v1510 + 40) = 0LL;
                }
                v255 = GetProcessHeap();
                HeapFree(v255, 0, (LPVOID)v1510);
                v75 = v1446;
                goto LABEL_334;
              }
              v241 = v1510;
              *(_QWORD *)(v1510 + 8) = v240;
              memcpy_0(*(void **)(v241 + 8), v238, v235);
              v237 = (_QWORD *)v1510;
            }
            else
            {
              *(_DWORD *)v237 = 0;
              v237[1] = 0LL;
            }
            v26 = v1457;
            v18 = v1453;
            v1513 = (size_t)v1459;
            v1452 = v1450;
            v1446 = dwBytes;
            v1447 = v1514;
            v1510 = (size_t)v237;
            v1445 = v1457;
            v1449 = v1453;
            if ( mm )
            {
              v242 = (unsigned int)v1444;
              *((_DWORD *)v237 + 4) = v1444;
              v243 = v242;
              lpMem = (LPVOID)v242;
              v244 = GetProcessHeap();
              v245 = HeapAlloc(v244, 8u, v243);
              if ( !v245 )
                goto LABEL_323;
              v246 = v1510;
              *(_QWORD *)(v1510 + 24) = v245;
              v220 = 0;
              memcpy_0(*(void **)(v246 + 24), (const void *)mm, (size_t)lpMem);
              v237 = (_QWORD *)v1510;
              v1449 = v18;
              v1445 = v26;
            }
            else
            {
              *((_DWORD *)v237 + 4) = 0;
              v237[3] = 0LL;
            }
            if ( v1451 )
            {
              v247 = (unsigned int)v1443;
              *((_DWORD *)v237 + 8) = v1443;
              v248 = v247;
              mm = v247;
              v249 = GetProcessHeap();
              v250 = HeapAlloc(v249, 8u, v248);
              if ( !v250 )
                goto LABEL_323;
              v256 = v1510;
              *(_QWORD *)(v1510 + 40) = v250;
              v220 = 0;
              memcpy_0(*(void **)(v256 + 40), (const void *)v1451, mm);
              v237 = (_QWORD *)v1510;
              v1449 = v18;
              v1445 = v26;
            }
            else
            {
              *((_DWORD *)v237 + 8) = 0;
              v237[5] = 0LL;
            }
            v75 = v1446;
            v257 = v237;
            i11 = v237;
            goto LABEL_335;
          }
          LODWORD(v1459) = 0;
          v85 = 0;
          v86 = 56;
          v87 = 0;
          do
          {
            v88 = *v83;
            if ( v87 >= 4 )
            {
              v89 = (unsigned int)v1459;
              v85 |= v88 << v86;
            }
            else
            {
              v89 = (v88 << (v86 - 32)) | (unsigned int)v1459;
              LODWORD(v1459) = v89;
            }
            ++v83;
            ++v87;
            v86 -= 8;
          }
          while ( (int)v87 < v84 );
          LODWORD(v1451) = v85;
          v90 = v85;
          v91 = v89 ^ 0xB17A307A;
          v92 = v85 ^ 0x42F6B18D;
          v93 = v89 ^ 0xB17A307A;
          v94 = v92;
          v95 = 0;
          LODWORD(v1443) = 0;
          v96 = Src;
          v23 = -2147024882;
          do
          {
            LODWORD(v1459) = v89;
            if ( v95 >= 4 )
            {
              v94 = (v94 << 8) | HIBYTE(v94);
              v97 = v94;
            }
            else
            {
              v93 = (v93 << 8) | HIBYTE(v93);
              v97 = v93;
            }
            Src = v96 + 1;
            *v96 = v97;
            v96 = Src;
            v95 = v1443 + 1;
            v89 = (unsigned int)v1459;
            LODWORD(v1443) = v95;
          }
          while ( v95 < v84 );
          v20 = v1484;
          v80 = (char *)Src;
          v78 = (unsigned __int64)v1457;
          LODWORD(v1451) = v90;
          v77 = v1435;
          v1446 = (size_t)v73;
          v1449 = v18;
          v1445 = v26;
          LODWORD(v1443) = v91;
          if ( (unsigned int)v84 <= 4 )
          {
            v82 = 0;
            if ( (unsigned int)v84 >= 4 )
            {
LABEL_161:
              v81 = (int)v1459;
              goto LABEL_162;
            }
            LODWORD(v1443) = v91 >> (8 * (4 - v84)) << (8 * (4 - v84));
          }
          else
          {
            v82 = v92 >> (8 * (8 - v84)) << (8 * (8 - v84));
          }
          v80 = (char *)Src;
          goto LABEL_161;
        }
LABEL_442:
        v24 = -1073741675;
        goto LABEL_443;
      }
      v61 = (_DWORD *)cchMax[1];
      while ( v58 < LODWORD(cchMax[0]) )
      {
        v62 = *v61 + 4;
        if ( *v61 >= 0xFFFFFFFC || (_DWORD *)((char *)v61 + v62) < v61 )
        {
          v24 = -1073741675;
          goto LABEL_107;
        }
        v61 = (_DWORD *)((char *)v61 + v62);
        ++v58;
      }
      if ( v61 + 1 < v61 )
      {
        v24 = -1073741675;
      }
      else
      {
        v24 = 0;
        LODWORD(v1451) = 0;
        if ( (unsigned __int64)v61 + v60 + 4 <= cchMax[1] + HIDWORD(cchMax[0]) )
        {
          *v61 = v60;
          memcpy_0(v61 + 1, L"feclient-EfsEnabled", (unsigned int)v60);
          ++LODWORD(cchMax[0]);
          goto LABEL_108;
        }
        v24 = -1073741789;
      }
    }
    else
    {
      v24 = -1073741811;
    }
LABEL_107:
    LODWORD(v1451) = v24;
    goto LABEL_108;
  }
  return 0LL;
}
