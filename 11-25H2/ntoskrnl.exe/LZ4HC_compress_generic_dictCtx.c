/*
 * XREFs of LZ4HC_compress_generic_dictCtx
 * Callers:
 *     LZ4HC_compress_generic
 * Callees:
 *     isStateCompatible
 *     LZ4HC_compress_optimal
 *     LZ4HC_countPattern
 *     LZ4HC_getCLevelParams
 *     LZ4HC_reverseCountPattern
 *     LZ4HC_rotatePattern
 *     LZ4HC_setExternalDict
 *     LZ4MID_compress
 *     memmove
 *     memset_0
 */

__int64 __fastcall LZ4HC_compress_generic_dictCtx(
        _QWORD *a1,
        const __m128i *Src,
        __int8 *a3,
        int *a4,
        int a5,
        int a6,
        int a7)
{
  const __m128i *v8; // r13
  __int64 v9; // r11
  unsigned __int64 v11; // rax
  unsigned int v12; // r13d
  __int64 v13; // rax
  int v14; // eax
  int v15; // r9d
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  int v20; // r12d
  __int8 *v21; // rdi
  const __m128i *v22; // r10
  const __m128i *v23; // r11
  unsigned __int64 v24; // r9
  __int8 *v25; // rbx
  __int64 v26; // rdx
  _QWORD *v27; // rsi
  unsigned int v28; // ebx
  __int64 v29; // r13
  unsigned int v30; // ecx
  unsigned __int64 v31; // r14
  unsigned int v32; // r8d
  unsigned int v33; // r12d
  int v34; // r9d
  unsigned int v35; // r10d
  _DWORD *v36; // r9
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // r10
  unsigned int v40; // r11d
  int v41; // r15d
  _DWORD *v42; // rdx
  _QWORD *v43; // r9
  _QWORD *v44; // rdx
  _QWORD *v45; // rcx
  unsigned int v48; // ecx
  signed int v51; // ecx
  _DWORD *v52; // rdx
  _QWORD *v53; // r8
  _QWORD *v54; // r10
  _QWORD *v55; // rdx
  _QWORD *v56; // rcx
  unsigned int v59; // ecx
  signed int v62; // ebx
  _QWORD *v63; // r9
  _QWORD *v64; // rdx
  _QWORD *v65; // rcx
  unsigned int v69; // ecx
  unsigned int v71; // r14d
  unsigned int v72; // r8d
  unsigned int v73; // ecx
  int v74; // r9d
  int v75; // r15d
  unsigned __int64 v76; // rbx
  unsigned __int64 v77; // r11
  unsigned __int64 v78; // rsi
  __int64 v79; // r11
  unsigned int v80; // r8d
  __int64 v81; // rcx
  unsigned __int64 v82; // rdx
  unsigned int v83; // eax
  int v84; // r8d
  unsigned int v85; // r11d
  __int64 v86; // rcx
  int v87; // eax
  int v88; // r11d
  unsigned int v89; // eax
  unsigned __int64 v90; // rcx
  unsigned int v91; // esi
  unsigned __int64 v92; // rdx
  __int16 v93; // r8
  const __m128i *v94; // rcx
  unsigned __int64 v95; // r14
  int v96; // edx
  char *v97; // r11
  unsigned __int64 v98; // rax
  unsigned int *v99; // r14
  __int64 v100; // rsi
  _QWORD *v101; // rcx
  unsigned int v102; // ebx
  __int64 v103; // r12
  unsigned int v104; // r11d
  unsigned __int64 v105; // rdx
  unsigned int v106; // r9d
  int v107; // r10d
  unsigned int v108; // r14d
  int v109; // r15d
  _DWORD *v110; // r8
  unsigned __int64 v111; // rdx
  unsigned __int64 v112; // rcx
  const __m128i *v113; // r9
  unsigned int v114; // r13d
  _QWORD *v115; // rdi
  __int64 v116; // r8
  __int64 v117; // rax
  const __m128i *v118; // r9
  _DWORD *v119; // rbx
  int v120; // r14d
  __int64 v121; // r11
  int v122; // ecx
  int v123; // edx
  __int32 *v124; // r8
  signed __int64 v125; // r10
  __int64 v126; // r8
  __int8 *v127; // rcx
  signed __int64 v128; // r9
  _QWORD *v129; // rdx
  _QWORD *v130; // r10
  _QWORD *v131; // rcx
  unsigned int v133; // eax
  unsigned int v135; // ecx
  int v138; // ecx
  __int64 v139; // rax
  __int64 v140; // r14
  _DWORD *v141; // rsi
  _QWORD *v142; // rdx
  _QWORD *v143; // r9
  _QWORD *v144; // r11
  _QWORD *v145; // rcx
  unsigned int v148; // ecx
  signed int v151; // ebx
  _QWORD *v152; // r10
  _QWORD *v153; // rdx
  _QWORD *v154; // rcx
  unsigned int v158; // ecx
  int v160; // edx
  __int64 v161; // r11
  unsigned __int64 v162; // r10
  int v163; // ecx
  int v164; // r8d
  __int32 *v165; // r9
  signed __int64 v166; // rsi
  __int64 v167; // r9
  __int64 v168; // r10
  __int8 *v169; // rcx
  int v170; // ebx
  unsigned int v171; // eax
  unsigned int v172; // esi
  unsigned __int64 v173; // r11
  unsigned int v174; // r9d
  bool v175; // cf
  int v176; // ebx
  __int16 v177; // si
  int v178; // r15d
  unsigned __int64 v179; // rbx
  __int64 v180; // r11
  unsigned __int64 v181; // r14
  unsigned int v182; // r8d
  __int64 v183; // rcx
  unsigned __int64 v184; // r13
  unsigned __int64 v185; // rdx
  unsigned int v186; // eax
  int v187; // r8d
  unsigned int v188; // r11d
  __int64 v189; // rcx
  int v190; // eax
  int v191; // r11d
  unsigned __int64 v192; // rcx
  unsigned int v193; // esi
  unsigned __int64 v194; // rdx
  unsigned int v195; // ecx
  int v196; // r8d
  int v197; // ecx
  unsigned __int64 v198; // r8
  unsigned int *v199; // r8
  __int64 v200; // rsi
  __int64 v201; // r10
  unsigned int v202; // ebx
  _QWORD *v203; // r12
  unsigned int v204; // ecx
  unsigned __int64 v205; // rdx
  unsigned __int64 v206; // rcx
  int v207; // r11d
  unsigned int v208; // r14d
  int v209; // r15d
  unsigned int v210; // r10d
  unsigned int v211; // r9d
  _DWORD *v212; // r8
  _QWORD *v213; // r13
  unsigned __int64 v214; // rdx
  unsigned __int64 v215; // rcx
  unsigned int v216; // r13d
  unsigned int v217; // edi
  __int64 v218; // r8
  int v219; // r11d
  __int64 v220; // rax
  const __m128i *v221; // r9
  _DWORD *v222; // rbx
  int v223; // r14d
  __int64 v224; // r11
  int v225; // ecx
  int v226; // edx
  _DWORD *v227; // r8
  signed __int64 v228; // r10
  __int64 v229; // r8
  __int64 v230; // r9
  _BYTE *v231; // rcx
  _QWORD *v232; // rdx
  unsigned __int64 v233; // rbx
  _QWORD *v234; // r10
  _QWORD *v235; // rcx
  unsigned int v237; // eax
  unsigned int v239; // ecx
  int v242; // ecx
  __int64 v243; // rax
  __int64 v244; // r14
  _DWORD *v245; // rsi
  _QWORD *v246; // rdx
  _QWORD *v247; // r9
  _QWORD *v248; // r11
  _QWORD *v249; // rcx
  unsigned int v252; // ecx
  signed int v255; // ebx
  _QWORD *v256; // r10
  _QWORD *v257; // rdx
  _QWORD *v258; // rcx
  unsigned int v262; // ecx
  int v264; // edx
  __int64 v265; // r11
  unsigned __int64 v266; // r10
  int v267; // ecx
  int v268; // r8d
  unsigned int *v269; // r9
  char *v270; // rsi
  __int64 v271; // r9
  __int64 v272; // r10
  __int8 *v273; // rcx
  int v274; // ebx
  unsigned int v275; // eax
  unsigned int v276; // esi
  unsigned int v277; // r9d
  int v278; // r11d
  __int16 v279; // dx
  int v280; // r15d
  unsigned __int64 v281; // rbx
  unsigned __int64 v282; // r11
  __int64 v283; // r11
  unsigned __int64 v284; // r14
  unsigned int v285; // r8d
  __int64 v286; // rcx
  unsigned __int64 v287; // r13
  unsigned __int64 v288; // rdx
  unsigned int v289; // eax
  int v290; // r8d
  unsigned int v291; // r11d
  __int64 v292; // rcx
  int v293; // eax
  int v294; // r11d
  unsigned __int64 v295; // rcx
  unsigned int v296; // esi
  unsigned __int64 v297; // rdx
  unsigned int v298; // ecx
  __int64 v299; // r9
  const __m128i *v300; // r15
  int v301; // ecx
  __int8 *v302; // r12
  __int64 v303; // rsi
  __int8 *v304; // r15
  __int8 *v305; // r13
  __m128i *v306; // rdi
  unsigned __int64 v307; // r14
  unsigned __int128 v308; // rax
  __m128i *v309; // r8
  const __m128i *v310; // rcx
  __int64 v311; // rax
  signed __int64 v312; // rdx
  __m128i v313; // xmm0
  __m128i v314; // xmm1
  signed __int64 v315; // rcx
  unsigned __int64 v316; // rcx
  __int8 v317; // al
  unsigned __int64 v318; // rcx
  unsigned __int64 v319; // rdx
  _BYTE *v320; // rdi
  int v321; // ecx
  const __m128i *v322; // rcx
  const __m128i *v323; // rbx
  __int8 *v324; // r13
  __int8 *v325; // r10
  __int64 v326; // rsi
  __m128i *v327; // rdi
  unsigned __int64 v328; // r14
  unsigned __int128 v329; // rax
  __m128i *v330; // r8
  const __m128i *v331; // rcx
  __int64 v332; // rax
  signed __int64 v333; // rdx
  __m128i v334; // xmm0
  __m128i v335; // xmm1
  signed __int64 v336; // rcx
  unsigned __int64 v337; // rcx
  __int8 v338; // al
  unsigned __int64 v339; // rcx
  unsigned __int64 v340; // rdx
  _BYTE *v341; // rdi
  int v342; // r14d
  __int8 *v343; // r15
  __int8 *v344; // r13
  unsigned __int64 v345; // rsi
  __m128i *v346; // rdi
  unsigned __int64 v347; // r14
  unsigned __int128 v348; // rax
  __m128i *v349; // rsi
  const __m128i *v350; // rcx
  __int64 v351; // rax
  signed __int64 v352; // rdx
  __m128i v353; // xmm0
  __m128i v354; // xmm1
  signed __int64 v355; // rcx
  __int8 *v356; // rsi
  unsigned __int64 v357; // rcx
  __int8 v358; // al
  unsigned __int64 v359; // rcx
  unsigned __int64 v360; // rdx
  _BYTE *v361; // rsi
  const __m128i *v362; // r10
  int v363; // r9d
  unsigned __int64 v364; // rdi
  __int8 *v365; // r13
  __int8 *v366; // r8
  const __m128i *v367; // r14
  __m128i *v368; // rsi
  unsigned __int64 v369; // r15
  unsigned __int128 v370; // rax
  __m128i *v371; // rdi
  __int64 v372; // rax
  signed __int64 v373; // rcx
  __m128i v374; // xmm0
  __m128i v375; // xmm1
  signed __int64 v376; // r14
  __int16 v377; // si
  unsigned __int64 v378; // rcx
  char v379; // al
  unsigned __int64 v380; // rcx
  unsigned __int64 v381; // rdx
  _BYTE *v382; // rdi
  const __m128i *v383; // rax
  unsigned __int64 v384; // rsi
  int v385; // r10d
  __int8 *v386; // r15
  __int8 *v387; // r13
  __int64 v388; // rsi
  __m128i *v389; // rdi
  unsigned __int64 v390; // r14
  unsigned __int128 v391; // rax
  __m128i *v392; // r8
  const __m128i *v393; // rcx
  __int64 v394; // rax
  signed __int64 v395; // rdx
  __m128i v396; // xmm0
  __m128i v397; // xmm1
  signed __int64 v398; // rcx
  unsigned __int64 v399; // rcx
  unsigned __int64 v400; // r10
  __int8 v401; // al
  unsigned __int64 v402; // rcx
  unsigned __int64 v403; // rdx
  _BYTE *v404; // rdi
  __int16 v405; // r13
  __int64 v406; // r14
  unsigned __int64 v407; // r8
  __int64 v408; // r15
  __m128i *v409; // rsi
  unsigned __int64 v410; // rdi
  unsigned __int128 v411; // rax
  __m128i *v412; // rdi
  __int64 v413; // rax
  signed __int64 v414; // rcx
  __m128i v415; // xmm0
  __m128i v416; // xmm1
  signed __int64 v417; // r11
  __int8 v418; // al
  unsigned __int64 v419; // rcx
  unsigned __int64 v420; // rdx
  _BYTE *v421; // rdi
  int v422; // edi
  size_t v423; // rbx
  __int8 *v424; // r8
  int v425; // r14d
  size_t v426; // rsi
  _BYTE *v427; // rdi
  unsigned __int128 v428; // rax
  int v429; // edi
  unsigned int v431; // r12d
  const void *v432; // rbx
  __int64 v433; // rax
  __int64 v434; // rax
  __int64 v435; // r8
  int v436; // r9d
  int v437; // eax
  __int64 v438; // rdx
  unsigned int *v439; // r10
  const __m128i *v440; // r11
  __int8 *v441; // rbx
  __int8 *v442; // rdi
  unsigned __int64 v443; // rsi
  __int64 v444; // rdx
  _QWORD *v445; // r12
  unsigned int v446; // r15d
  __int64 v447; // r13
  unsigned int v448; // r14d
  unsigned __int64 v449; // rbx
  unsigned int v450; // r9d
  int v451; // r8d
  unsigned int v452; // r10d
  _DWORD *v453; // r8
  unsigned __int64 v454; // rdx
  unsigned __int64 v455; // rcx
  char *v456; // r10
  unsigned int v457; // r11d
  int v458; // esi
  _DWORD *v459; // rdx
  _QWORD *v460; // r9
  _QWORD *v461; // rdx
  _QWORD *v462; // rcx
  unsigned int v465; // ecx
  signed int v468; // ecx
  _DWORD *v469; // rdx
  char *v470; // r8
  char *v471; // r10
  _QWORD *v472; // rdx
  char *v473; // rcx
  unsigned int v476; // ecx
  signed int v479; // ebx
  char *v480; // r9
  _QWORD *v481; // rdx
  char *v482; // rcx
  unsigned int v486; // ecx
  unsigned int v488; // r14d
  unsigned __int64 v489; // rsi
  int v490; // r15d
  unsigned __int64 v491; // rbx
  unsigned __int64 v492; // r11
  unsigned __int64 v493; // rsi
  __int64 v494; // r11
  unsigned int v495; // eax
  unsigned __int64 v496; // rdx
  unsigned int v497; // eax
  unsigned int v498; // r11d
  int v499; // eax
  int v500; // eax
  int v501; // r11d
  unsigned int v502; // eax
  unsigned __int64 v503; // rcx
  unsigned int v504; // esi
  unsigned __int64 v505; // rdx
  unsigned int v506; // ecx
  int v507; // r9d
  __int16 v508; // r8
  char *v509; // rcx
  unsigned __int64 v510; // r14
  int v511; // edx
  unsigned __int64 v512; // r11
  char *v513; // rax
  __int64 v514; // rdx
  _QWORD *v515; // rcx
  unsigned int v516; // r14d
  __int64 v517; // r8
  unsigned int v518; // r11d
  unsigned __int64 v519; // rbx
  unsigned int v520; // esi
  int v521; // r10d
  int v522; // r15d
  int v523; // r12d
  unsigned int v524; // r9d
  _DWORD *v525; // r8
  _QWORD *v526; // r13
  unsigned __int64 v527; // rdx
  unsigned __int64 v528; // rcx
  unsigned int v529; // r13d
  __int64 v530; // r9
  int v531; // r12d
  __int64 v532; // rax
  char *v533; // r10
  _DWORD *v534; // rbx
  int v535; // r14d
  __int64 v536; // r11
  int v537; // ecx
  int v538; // edx
  _DWORD *v539; // r8
  signed __int64 v540; // r10
  __int64 v541; // r8
  _BYTE *v542; // rcx
  _QWORD *v543; // rdx
  char *v544; // rbx
  _QWORD *v545; // r10
  _QWORD *v546; // rcx
  unsigned int v548; // eax
  unsigned int v550; // ecx
  int v553; // ecx
  __int64 v554; // rax
  __int64 v555; // r15
  _DWORD *v556; // r14
  char *v557; // r11
  _QWORD *v558; // rdx
  char *v559; // r9
  char *v560; // rcx
  unsigned int v563; // ecx
  signed int v566; // esi
  char *v567; // r10
  _QWORD *v568; // rdx
  char *v569; // rcx
  unsigned int v573; // ecx
  int v575; // edx
  unsigned __int64 v576; // r11
  unsigned __int64 v577; // rbx
  char *v578; // r10
  int v579; // ecx
  int v580; // r8d
  _DWORD *v581; // r9
  signed __int64 v582; // r11
  __int64 v583; // r9
  char *v584; // r10
  _BYTE *v585; // rcx
  int v586; // esi
  unsigned int v587; // eax
  unsigned int v588; // r14d
  unsigned __int64 v589; // r11
  unsigned int v590; // r10d
  int v591; // ebx
  __int16 v592; // si
  int v593; // r15d
  int v594; // r15d
  unsigned __int64 v595; // rbx
  unsigned __int64 v596; // rsi
  __int64 v597; // r11
  unsigned int v598; // eax
  unsigned __int64 v599; // rdx
  unsigned int v600; // eax
  unsigned int v601; // r11d
  int v602; // eax
  int v603; // eax
  int v604; // r11d
  unsigned __int64 v605; // rcx
  unsigned int v606; // esi
  unsigned __int64 v607; // rdx
  unsigned int v608; // ecx
  unsigned __int64 v609; // r12
  int v610; // r8d
  int v611; // ecx
  unsigned __int64 v612; // r8
  unsigned int *v613; // r9
  __int64 v614; // r14
  _QWORD *v615; // rcx
  unsigned int v616; // esi
  __int64 v617; // r12
  unsigned int v618; // r11d
  unsigned int v619; // ebx
  unsigned __int64 v620; // rdx
  int v621; // r10d
  unsigned int v622; // r9d
  _DWORD *v623; // r8
  unsigned __int64 v624; // rdx
  unsigned __int64 v625; // rcx
  _DWORD *v626; // r9
  unsigned int v627; // r13d
  _QWORD *v628; // rdi
  __int64 v629; // r8
  __int64 v630; // rax
  char *v631; // r9
  _DWORD *v632; // rsi
  int v633; // r14d
  __int64 v634; // r11
  int v635; // ecx
  int v636; // edx
  _DWORD *v637; // r8
  signed __int64 v638; // r10
  __int64 v639; // r8
  char *v640; // rcx
  char *v641; // r9
  _QWORD *v642; // rdx
  unsigned __int64 v643; // rsi
  _QWORD *v644; // r10
  _QWORD *v645; // rcx
  unsigned int v647; // eax
  unsigned int v649; // ecx
  int v652; // ecx
  __int64 v653; // rax
  __int64 v654; // r14
  _DWORD *v655; // rsi
  _QWORD *v656; // rdx
  _QWORD *v657; // r9
  _QWORD *v658; // r11
  _QWORD *v659; // rcx
  unsigned int v662; // ecx
  signed int v665; // ebx
  _QWORD *v666; // r10
  _QWORD *v667; // rdx
  _QWORD *v668; // rcx
  unsigned int v672; // ecx
  int v674; // edx
  __int64 v675; // r11
  unsigned __int64 v676; // r10
  int v677; // ecx
  int v678; // r8d
  _DWORD *v679; // r9
  signed __int64 v680; // rsi
  __int64 v681; // r9
  unsigned __int64 v682; // r10
  char *v683; // rcx
  int v684; // ebx
  unsigned int v685; // eax
  unsigned int v686; // r14d
  unsigned int v687; // r9d
  unsigned int v688; // ecx
  int v689; // r11d
  __int16 v690; // dx
  int v691; // r15d
  unsigned __int64 v692; // rbx
  unsigned __int64 v693; // r11
  unsigned __int64 v694; // rsi
  __int64 v695; // r11
  unsigned int v696; // eax
  unsigned __int64 v697; // rdx
  unsigned int v698; // eax
  unsigned int v699; // r11d
  int v700; // eax
  int v701; // eax
  int v702; // r11d
  unsigned __int64 v703; // rcx
  unsigned int v704; // esi
  unsigned __int64 v705; // rdx
  __int64 v706; // r9
  unsigned __int64 v707; // r15
  int v708; // ecx
  __int8 *v709; // r12
  __int64 v710; // rsi
  __int8 *v711; // r15
  __int8 *v712; // r13
  __m128i *v713; // rdi
  unsigned __int64 v714; // r14
  unsigned __int128 v715; // rax
  __m128i *v716; // r8
  const __m128i *v717; // rcx
  __int64 v718; // rax
  signed __int64 v719; // rdx
  __m128i v720; // xmm0
  __m128i v721; // xmm1
  signed __int64 v722; // rcx
  unsigned __int64 v723; // rcx
  __int8 v724; // al
  unsigned __int64 v725; // rcx
  unsigned __int64 v726; // rdx
  _BYTE *v727; // rdi
  const __m128i *v728; // r10
  int v729; // ecx
  char *v730; // rcx
  const __m128i *v731; // rbx
  __int8 *v732; // r13
  __int8 *v733; // r10
  __int64 v734; // rsi
  __m128i *v735; // rdi
  unsigned __int64 v736; // r14
  unsigned __int128 v737; // rax
  __m128i *v738; // r8
  const __m128i *v739; // rcx
  __int64 v740; // rax
  signed __int64 v741; // rdx
  __m128i v742; // xmm0
  __m128i v743; // xmm1
  signed __int64 v744; // rcx
  unsigned __int64 v745; // rcx
  __int8 v746; // al
  unsigned __int64 v747; // rcx
  unsigned __int64 v748; // rdx
  _BYTE *v749; // rdi
  int v750; // r14d
  __int8 *v751; // r15
  __int8 *v752; // r13
  unsigned __int64 v753; // rsi
  __m128i *v754; // rdi
  unsigned __int64 v755; // r14
  unsigned __int128 v756; // rax
  __m128i *v757; // rsi
  const __m128i *v758; // rcx
  __int64 v759; // rax
  signed __int64 v760; // rdx
  __m128i v761; // xmm0
  __m128i v762; // xmm1
  signed __int64 v763; // rcx
  __int8 *v764; // rsi
  unsigned __int64 v765; // rcx
  __int8 v766; // al
  unsigned __int64 v767; // rcx
  unsigned __int64 v768; // rdx
  _BYTE *v769; // rsi
  const __m128i *v770; // r10
  int v771; // r9d
  unsigned __int64 v772; // rdi
  __int8 *v773; // r13
  __int8 *v774; // r8
  const __m128i *v775; // r14
  __m128i *v776; // rsi
  unsigned __int64 v777; // r15
  unsigned __int128 v778; // rax
  __m128i *v779; // rdi
  __int64 v780; // rax
  signed __int64 v781; // rcx
  __m128i v782; // xmm0
  __m128i v783; // xmm1
  signed __int64 v784; // r14
  __int16 v785; // si
  unsigned __int64 v786; // rcx
  char v787; // al
  unsigned __int64 v788; // rcx
  unsigned __int64 v789; // rdx
  _BYTE *v790; // rdi
  __m128i *v791; // rax
  char *v792; // rsi
  int v793; // r10d
  __int8 *v794; // r15
  __int8 *v795; // r13
  __int64 v796; // rsi
  __m128i *v797; // rdi
  unsigned __int64 v798; // r14
  unsigned __int128 v799; // rax
  __m128i *v800; // r8
  const __m128i *v801; // rcx
  __int64 v802; // rax
  signed __int64 v803; // rdx
  __m128i v804; // xmm0
  __m128i v805; // xmm1
  signed __int64 v806; // rcx
  unsigned __int64 v807; // rcx
  __int8 v808; // al
  unsigned __int64 v809; // rcx
  unsigned __int64 v810; // rdx
  _BYTE *v811; // rdi
  size_t v812; // rbx
  __int8 *v813; // r8
  __int16 v814; // r13
  __int64 v815; // r14
  unsigned __int64 v816; // r8
  __int64 v817; // r15
  __m128i *v818; // rsi
  unsigned __int64 v819; // rdi
  unsigned __int128 v820; // rax
  __m128i *v821; // rdi
  __int64 v822; // rax
  signed __int64 v823; // rcx
  __m128i v824; // xmm0
  __m128i v825; // xmm1
  signed __int64 v826; // r11
  __int8 v827; // al
  unsigned __int64 v828; // rcx
  unsigned __int64 v829; // rdx
  _BYTE *v830; // rdi
  int v831; // edi
  int v832; // r14d
  size_t v833; // rsi
  _BYTE *v834; // rdi
  unsigned __int128 v835; // rax
  int v836; // edi
  int v837; // ebx
  __int64 v838; // rax
  __int64 CLevelParams; // rax
  __int64 v840; // r8
  __int8 *v841; // r10
  int v842; // eax
  __int64 v843; // rdx
  __int8 *v844; // rcx
  __int8 *v845; // rdi
  __int8 *v846; // r15
  unsigned __int64 v847; // r10
  unsigned int *v848; // r9
  const __m128i *v849; // r11
  __int64 v850; // rcx
  _QWORD *v851; // r15
  __int64 v852; // r13
  unsigned int v853; // r14d
  unsigned int v854; // esi
  unsigned __int64 v855; // r11
  unsigned int v856; // r10d
  int v857; // r8d
  int v858; // edx
  unsigned int v859; // r9d
  _DWORD *v860; // r8
  unsigned __int64 v861; // rdx
  unsigned __int64 v862; // rcx
  __m128i *v863; // r9
  unsigned __int64 v864; // rax
  unsigned int v865; // r14d
  int v866; // r12d
  __m128i *v867; // r11
  _DWORD *v868; // rdx
  _QWORD *v869; // r10
  _QWORD *v870; // rdx
  _QWORD *v871; // rcx
  unsigned int v874; // ecx
  signed int v877; // ecx
  _DWORD *v878; // rdx
  _QWORD *v879; // r8
  _QWORD *v880; // rsi
  _QWORD *v881; // rcx
  _QWORD *v882; // rdx
  unsigned int v885; // ecx
  signed int v888; // r11d
  _QWORD *v889; // r9
  _QWORD *v890; // rdx
  _QWORD *v891; // rcx
  unsigned int v895; // ecx
  unsigned int v897; // r15d
  int v898; // ecx
  int v899; // r12d
  __int64 v900; // r13
  __int64 v901; // r12
  unsigned int v902; // r14d
  __int64 v903; // r15
  int v904; // r11d
  __int16 v905; // r10
  _DWORD *v906; // rdx
  _QWORD *v907; // rbx
  _QWORD *v908; // rcx
  unsigned __int64 v909; // r8
  _QWORD *v910; // rdx
  int v912; // r12d
  unsigned __int64 v913; // rsi
  unsigned __int64 v914; // r11
  __int64 v915; // r11
  unsigned __int64 v916; // r14
  unsigned int v917; // eax
  unsigned __int64 v918; // rdx
  unsigned int v919; // eax
  unsigned int v920; // r8d
  char *v921; // r10
  unsigned int v922; // r11d
  int v923; // eax
  int v924; // eax
  int v925; // r11d
  unsigned int v926; // edx
  unsigned __int64 v927; // rcx
  unsigned __int64 v928; // r8
  unsigned int v929; // ecx
  unsigned int v931; // ecx
  signed int v934; // ecx
  int v935; // ecx
  int v936; // r14d
  char *v937; // r10
  int v938; // edx
  __int16 v939; // r8
  char *v940; // rcx
  unsigned __int64 v941; // rsi
  unsigned __int64 v942; // r11
  __m128i *v943; // rax
  unsigned int *v944; // r13
  unsigned __int64 v945; // rbx
  __int64 v946; // r8
  _QWORD *v947; // r15
  unsigned int v948; // ecx
  unsigned __int64 v949; // rdx
  int v950; // r11d
  unsigned int v951; // r9d
  unsigned int v952; // r10d
  int v953; // esi
  _DWORD *v954; // r8
  unsigned __int64 v955; // rdx
  unsigned __int64 v956; // rcx
  __int64 v957; // r10
  unsigned int v958; // r11d
  unsigned __int64 v959; // r9
  unsigned int v960; // r13d
  int v961; // ecx
  int v962; // r11d
  __int64 v963; // rax
  unsigned int v964; // r9d
  _DWORD *v965; // rbx
  int v966; // r14d
  __int64 v967; // r11
  int v968; // ecx
  int v969; // edx
  _DWORD *v970; // r8
  __int64 v971; // r10
  __int64 v972; // r8
  _BYTE *v973; // rcx
  _QWORD *v974; // rdx
  _QWORD *v975; // r10
  _QWORD *v976; // rcx
  unsigned int v978; // eax
  unsigned int v980; // ecx
  int v983; // ecx
  __int64 v984; // rax
  __int64 v985; // r15
  _DWORD *v986; // r14
  _QWORD *v987; // rdx
  char *v988; // r11
  char *v989; // rbx
  char *v990; // rcx
  unsigned int v993; // ecx
  char *v996; // r8
  signed int v997; // esi
  char *v998; // r10
  _QWORD *v999; // rdx
  char *v1000; // rcx
  unsigned int v1004; // ecx
  int v1006; // r10d
  unsigned __int64 v1007; // r11
  unsigned __int64 v1008; // rbx
  __m128i *v1009; // r9
  int v1010; // edx
  int v1011; // ecx
  _DWORD *v1012; // r9
  __int64 v1013; // r11
  char *v1014; // r9
  _BYTE *v1015; // rcx
  int v1016; // esi
  unsigned int v1017; // eax
  unsigned int v1018; // r14d
  int v1019; // edx
  __int64 v1020; // rcx
  __int64 v1021; // r12
  unsigned int v1022; // r13d
  int v1023; // r11d
  __int16 v1024; // r15
  __int64 v1025; // rdi
  int v1026; // esi
  unsigned __int64 v1027; // r11
  __int64 v1028; // r11
  unsigned __int64 v1029; // r13
  unsigned int v1030; // eax
  unsigned __int64 v1031; // rdx
  unsigned int v1032; // eax
  unsigned int v1033; // r8d
  unsigned int v1034; // r11d
  bool v1035; // zf
  int v1036; // eax
  int v1037; // eax
  int v1038; // r11d
  unsigned int v1039; // eax
  unsigned int v1040; // edx
  unsigned __int64 v1041; // rcx
  unsigned __int64 v1042; // r8
  unsigned int v1043; // ecx
  int v1044; // eax
  _DWORD *v1045; // rbx
  _QWORD *v1046; // rdx
  unsigned __int64 v1047; // r8
  _QWORD *v1048; // r11
  _QWORD *v1049; // rcx
  unsigned int v1052; // ecx
  __int64 v1055; // r8
  unsigned int v1056; // esi
  int v1057; // edx
  int v1058; // ecx
  int v1059; // r9d
  char *v1060; // r10
  signed __int64 v1061; // rbx
  __int64 v1062; // r9
  _BYTE *v1063; // rcx
  int v1064; // esi
  int v1065; // ecx
  __int16 v1066; // r15
  unsigned int v1067; // eax
  unsigned __int64 v1068; // r13
  int v1069; // r8d
  int v1070; // ecx
  unsigned __int64 v1071; // r8
  unsigned int *v1072; // r8
  unsigned __int64 v1073; // rbx
  __int64 v1074; // rdx
  _QWORD *v1075; // r15
  unsigned int v1076; // r13d
  unsigned int v1077; // r11d
  unsigned __int64 v1078; // rsi
  __int64 v1079; // r10
  unsigned int v1080; // eax
  int v1081; // r14d
  int v1082; // r8d
  _QWORD *v1083; // rcx
  unsigned int v1084; // r9d
  _DWORD *v1085; // r8
  unsigned __int64 v1086; // rdx
  unsigned __int64 v1087; // rcx
  unsigned __int64 v1088; // rax
  unsigned int v1089; // r13d
  int v1090; // ecx
  int v1091; // r11d
  __int64 v1092; // rax
  unsigned int v1093; // r9d
  _DWORD *v1094; // rbx
  int v1095; // r14d
  __int64 v1096; // r11
  int v1097; // ecx
  int v1098; // edx
  _DWORD *v1099; // r8
  signed __int64 v1100; // r10
  __int64 v1101; // r8
  _BYTE *v1102; // rcx
  _QWORD *v1103; // rdx
  _QWORD *v1104; // r10
  _QWORD *v1105; // rcx
  unsigned int v1107; // eax
  unsigned int v1109; // ecx
  int v1112; // ecx
  __int64 v1113; // rax
  __int64 v1114; // r15
  _DWORD *v1115; // r14
  _QWORD *v1116; // rdx
  _QWORD *v1117; // r11
  _QWORD *v1118; // rbx
  _QWORD *v1119; // rcx
  unsigned int v1122; // ecx
  unsigned int *v1125; // rdx
  signed int v1126; // esi
  _QWORD *v1127; // r10
  _QWORD *v1128; // rdx
  _QWORD *v1129; // rcx
  unsigned int v1133; // ecx
  int v1135; // r8d
  char *v1136; // r10
  __int64 v1137; // rbx
  unsigned __int64 v1138; // r11
  int v1139; // ecx
  int v1140; // edx
  _DWORD *v1141; // r9
  signed __int64 v1142; // r11
  __int64 v1143; // r9
  char *v1144; // r10
  _BYTE *v1145; // rcx
  int v1146; // esi
  unsigned int v1147; // eax
  unsigned int v1148; // r15d
  unsigned int v1149; // ecx
  int v1150; // r8d
  __int64 v1151; // rbx
  __int64 v1152; // rdx
  __int64 v1153; // rcx
  int v1154; // r13d
  __int16 v1155; // r12
  unsigned int v1156; // edi
  int v1157; // eax
  _DWORD *v1158; // r14
  _QWORD *v1159; // rdx
  unsigned __int64 v1160; // r8
  _QWORD *v1161; // r11
  _QWORD *v1162; // rcx
  unsigned __int64 v1164; // r11
  unsigned __int64 v1165; // rsi
  __int64 v1166; // r11
  unsigned int v1167; // eax
  unsigned __int64 v1168; // r13
  unsigned __int64 v1169; // rdx
  unsigned int v1170; // eax
  unsigned int v1171; // r8d
  char *v1172; // r9
  unsigned int v1173; // r11d
  int v1174; // eax
  int v1175; // eax
  int v1176; // r11d
  unsigned int v1177; // eax
  unsigned __int64 v1178; // rcx
  unsigned __int64 v1179; // rdx
  unsigned int v1181; // ecx
  unsigned int v1184; // esi
  int v1185; // edx
  __int64 v1186; // r8
  int v1187; // ecx
  int v1188; // r9d
  _DWORD *v1189; // r10
  signed __int64 v1190; // rbx
  __int64 v1191; // r9
  _BYTE *v1192; // rcx
  int v1193; // esi
  int v1194; // ecx
  int v1195; // r11d
  __int16 v1196; // dx
  unsigned int v1197; // eax
  __int64 v1198; // r9
  unsigned __int64 v1199; // r15
  int v1200; // ecx
  int v1201; // r14d
  __int8 *v1202; // r12
  __int64 v1203; // rsi
  __int8 *v1204; // r15
  __int8 *v1205; // r13
  __m128i *v1206; // rdi
  unsigned __int64 v1207; // r14
  unsigned __int128 v1208; // rax
  __m128i *v1209; // r8
  const __m128i *v1210; // rcx
  __int64 v1211; // rax
  signed __int64 v1212; // rdx
  __m128i v1213; // xmm0
  __m128i v1214; // xmm1
  signed __int64 v1215; // rcx
  unsigned __int64 v1216; // rcx
  __int8 v1217; // al
  unsigned __int64 v1218; // rcx
  unsigned __int64 v1219; // rdx
  _BYTE *v1220; // rdi
  int v1221; // ecx
  char *v1222; // rcx
  int v1223; // r14d
  __int64 v1224; // rsi
  __int8 *v1225; // r13
  __int8 *v1226; // r10
  __m128i *v1227; // rdi
  unsigned __int64 v1228; // r14
  unsigned __int128 v1229; // rax
  __m128i *v1230; // r8
  const __m128i *v1231; // rcx
  __int64 v1232; // rax
  signed __int64 v1233; // rdx
  __m128i v1234; // xmm0
  __m128i v1235; // xmm1
  signed __int64 v1236; // rcx
  unsigned __int64 v1237; // rcx
  __int8 v1238; // al
  unsigned __int64 v1239; // rcx
  unsigned __int64 v1240; // rdx
  _BYTE *v1241; // rdi
  int v1242; // r14d
  __int8 *v1243; // r15
  __int8 *v1244; // r13
  unsigned __int64 v1245; // rsi
  __m128i *v1246; // rdi
  unsigned __int64 v1247; // r14
  unsigned __int128 v1248; // rax
  __m128i *v1249; // rsi
  const __m128i *v1250; // rcx
  __int64 v1251; // rax
  signed __int64 v1252; // rdx
  __m128i v1253; // xmm0
  __m128i v1254; // xmm1
  signed __int64 v1255; // rcx
  __int8 *v1256; // rsi
  unsigned __int64 v1257; // rcx
  __int8 v1258; // al
  unsigned __int64 v1259; // rcx
  unsigned __int64 v1260; // rdx
  _BYTE *v1261; // rsi
  const __m128i *v1262; // r10
  unsigned __int64 v1263; // rdi
  __int8 *v1264; // r13
  __int8 *v1265; // r8
  const __m128i *v1266; // r14
  __m128i *v1267; // rsi
  int v1268; // r10d
  unsigned __int64 v1269; // r15
  unsigned __int128 v1270; // rax
  __m128i *v1271; // rdi
  __int64 v1272; // rax
  signed __int64 v1273; // rcx
  __m128i v1274; // xmm0
  __m128i v1275; // xmm1
  signed __int64 v1276; // r14
  __int16 v1277; // r15
  unsigned __int64 v1278; // rcx
  char v1279; // al
  unsigned __int64 v1280; // rcx
  unsigned __int64 v1281; // rdx
  _BYTE *v1282; // rdi
  __m128i *v1283; // rax
  int v1284; // r9d
  __int8 *v1285; // r15
  __int8 *v1286; // r13
  __int64 v1287; // rsi
  __m128i *v1288; // rdi
  unsigned __int64 v1289; // r14
  unsigned __int128 v1290; // rax
  __m128i *v1291; // r8
  const __m128i *v1292; // rcx
  __int64 v1293; // rax
  signed __int64 v1294; // rdx
  __m128i v1295; // xmm0
  __m128i v1296; // xmm1
  signed __int64 v1297; // rcx
  unsigned __int64 v1298; // rcx
  __int8 v1299; // al
  unsigned __int64 v1300; // rcx
  unsigned __int64 v1301; // rdx
  _BYTE *v1302; // rdi
  size_t v1303; // r15
  __int8 *v1304; // r8
  int v1305; // r9d
  __int16 v1306; // r13
  __int64 v1307; // r14
  unsigned __int64 v1308; // r8
  __int64 v1309; // r15
  __m128i *v1310; // rsi
  unsigned __int64 v1311; // rdi
  unsigned __int128 v1312; // rax
  __m128i *v1313; // rdi
  __int64 v1314; // rax
  signed __int64 v1315; // rcx
  __m128i v1316; // xmm0
  __m128i v1317; // xmm1
  signed __int64 v1318; // r11
  __int8 v1319; // al
  unsigned __int64 v1320; // rcx
  unsigned __int64 v1321; // rdx
  _BYTE *v1322; // rdi
  int v1323; // r15d
  int v1324; // r14d
  size_t v1325; // rsi
  _BYTE *v1326; // rdi
  unsigned __int128 v1327; // rax
  int v1328; // edi
  int v1329; // [rsp+68h] [rbp-A0h]
  int v1330; // [rsp+68h] [rbp-A0h]
  int v1331; // [rsp+68h] [rbp-A0h]
  int v1332; // [rsp+6Ch] [rbp-9Ch]
  int v1333; // [rsp+6Ch] [rbp-9Ch]
  __int16 v1334; // [rsp+6Ch] [rbp-9Ch]
  int v1335; // [rsp+6Ch] [rbp-9Ch]
  unsigned int v1336; // [rsp+6Ch] [rbp-9Ch]
  unsigned int v1337; // [rsp+6Ch] [rbp-9Ch]
  unsigned int v1338; // [rsp+6Ch] [rbp-9Ch]
  int v1339; // [rsp+6Ch] [rbp-9Ch]
  unsigned int v1340; // [rsp+6Ch] [rbp-9Ch]
  int v1341; // [rsp+70h] [rbp-98h]
  int v1342; // [rsp+70h] [rbp-98h]
  int v1343; // [rsp+70h] [rbp-98h]
  int v1344; // [rsp+74h] [rbp-94h]
  int v1345; // [rsp+74h] [rbp-94h]
  unsigned int v1346; // [rsp+74h] [rbp-94h]
  int v1347; // [rsp+74h] [rbp-94h]
  __int16 v1348; // [rsp+74h] [rbp-94h]
  __int16 v1349; // [rsp+78h] [rbp-90h]
  __int16 v1350; // [rsp+78h] [rbp-90h]
  __int16 v1351; // [rsp+78h] [rbp-90h]
  const __m128i *v1352; // [rsp+80h] [rbp-88h]
  const __m128i *v1353; // [rsp+80h] [rbp-88h]
  char *v1354; // [rsp+80h] [rbp-88h]
  __m128i *v1355; // [rsp+80h] [rbp-88h]
  unsigned int v1356; // [rsp+88h] [rbp-80h]
  unsigned int v1357; // [rsp+88h] [rbp-80h]
  int v1358; // [rsp+88h] [rbp-80h]
  unsigned int v1359; // [rsp+88h] [rbp-80h]
  int v1360; // [rsp+88h] [rbp-80h]
  int v1361; // [rsp+8Ch] [rbp-7Ch]
  __int16 v1362; // [rsp+8Ch] [rbp-7Ch]
  unsigned int v1363; // [rsp+8Ch] [rbp-7Ch]
  int v1364; // [rsp+8Ch] [rbp-7Ch]
  unsigned int v1365; // [rsp+8Ch] [rbp-7Ch]
  __int16 v1366; // [rsp+90h] [rbp-78h]
  int v1367; // [rsp+90h] [rbp-78h]
  unsigned int v1368; // [rsp+90h] [rbp-78h]
  int v1369; // [rsp+90h] [rbp-78h]
  unsigned int v1370; // [rsp+94h] [rbp-74h]
  unsigned int v1371; // [rsp+94h] [rbp-74h]
  unsigned int v1372; // [rsp+94h] [rbp-74h]
  __int16 v1373; // [rsp+94h] [rbp-74h]
  int v1374; // [rsp+94h] [rbp-74h]
  int v1375; // [rsp+94h] [rbp-74h]
  __int16 v1376; // [rsp+94h] [rbp-74h]
  __int16 v1377; // [rsp+98h] [rbp-70h]
  int v1378; // [rsp+98h] [rbp-70h]
  int v1379; // [rsp+98h] [rbp-70h]
  __int16 v1380; // [rsp+98h] [rbp-70h]
  __int16 v1381; // [rsp+98h] [rbp-70h]
  unsigned int v1382; // [rsp+98h] [rbp-70h]
  unsigned int v1383; // [rsp+98h] [rbp-70h]
  int v1384; // [rsp+98h] [rbp-70h]
  int v1385; // [rsp+98h] [rbp-70h]
  unsigned int v1386; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v1387; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v1388; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v1389; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v1390; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v1391; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v1392; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v1393; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v1394; // [rsp+9Ch] [rbp-6Ch]
  unsigned __int64 v1395; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v1396; // [rsp+A0h] [rbp-68h]
  char *v1397; // [rsp+A0h] [rbp-68h]
  char *v1398; // [rsp+A0h] [rbp-68h]
  const __m128i *v1399; // [rsp+A8h] [rbp-60h]
  char *v1400; // [rsp+A8h] [rbp-60h]
  char *v1401; // [rsp+A8h] [rbp-60h]
  __int64 v1402; // [rsp+A8h] [rbp-60h]
  int v1403; // [rsp+B0h] [rbp-58h]
  int v1404; // [rsp+B0h] [rbp-58h]
  unsigned int v1405; // [rsp+B0h] [rbp-58h]
  __int16 i; // [rsp+B0h] [rbp-58h]
  int v1407; // [rsp+B0h] [rbp-58h]
  unsigned int v1408; // [rsp+B0h] [rbp-58h]
  int v1409; // [rsp+B0h] [rbp-58h]
  int v1410; // [rsp+B0h] [rbp-58h]
  const __m128i *v1411; // [rsp+B8h] [rbp-50h]
  char *v1412; // [rsp+B8h] [rbp-50h]
  _DWORD *v1413; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v1414; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v1415; // [rsp+C0h] [rbp-48h]
  const __m128i *v1416; // [rsp+C0h] [rbp-48h]
  const __m128i *v1417; // [rsp+C0h] [rbp-48h]
  _QWORD *v1418; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v1419; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v1420; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v1421; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v1422; // [rsp+C8h] [rbp-40h]
  char *v1423; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v1424; // [rsp+C8h] [rbp-40h]
  _QWORD *v1425; // [rsp+C8h] [rbp-40h]
  __int16 v1426; // [rsp+D0h] [rbp-38h]
  unsigned int v1427; // [rsp+D0h] [rbp-38h]
  int v1428; // [rsp+D0h] [rbp-38h]
  int v1429; // [rsp+D0h] [rbp-38h]
  int v1430; // [rsp+D0h] [rbp-38h]
  int v1431; // [rsp+D0h] [rbp-38h]
  unsigned int v1432; // [rsp+D0h] [rbp-38h]
  __int16 v1433; // [rsp+D4h] [rbp-34h]
  int v1434; // [rsp+D4h] [rbp-34h]
  int v1435; // [rsp+D4h] [rbp-34h]
  __int16 v1436; // [rsp+D4h] [rbp-34h]
  int v1437; // [rsp+D4h] [rbp-34h]
  int v1438; // [rsp+D4h] [rbp-34h]
  int v1439; // [rsp+D4h] [rbp-34h]
  unsigned int v1440; // [rsp+D4h] [rbp-34h]
  unsigned int v1441; // [rsp+D4h] [rbp-34h]
  int v1442; // [rsp+D8h] [rbp-30h]
  int v1443; // [rsp+D8h] [rbp-30h]
  __int16 v1444; // [rsp+D8h] [rbp-30h]
  unsigned int v1445; // [rsp+D8h] [rbp-30h]
  int v1446; // [rsp+D8h] [rbp-30h]
  int v1447; // [rsp+D8h] [rbp-30h]
  __int16 v1448; // [rsp+D8h] [rbp-30h]
  int v1449; // [rsp+D8h] [rbp-30h]
  unsigned __int64 v1450; // [rsp+E0h] [rbp-28h]
  unsigned int *v1451; // [rsp+E0h] [rbp-28h]
  unsigned __int64 v1452; // [rsp+E0h] [rbp-28h]
  unsigned __int64 v1453; // [rsp+E0h] [rbp-28h]
  __int8 *v1454; // [rsp+E8h] [rbp-20h]
  __int8 *v1455; // [rsp+E8h] [rbp-20h]
  unsigned __int64 v1456; // [rsp+E8h] [rbp-20h]
  __int64 v1457; // [rsp+E8h] [rbp-20h]
  unsigned __int64 v1458; // [rsp+E8h] [rbp-20h]
  unsigned __int64 v1459; // [rsp+F0h] [rbp-18h]
  __int64 v1460; // [rsp+F0h] [rbp-18h]
  __int64 v1461; // [rsp+F0h] [rbp-18h]
  unsigned __int64 v1462; // [rsp+F0h] [rbp-18h]
  __int64 v1463; // [rsp+F0h] [rbp-18h]
  __int64 v1464; // [rsp+F0h] [rbp-18h]
  unsigned __int64 v1465; // [rsp+F0h] [rbp-18h]
  char *v1466; // [rsp+F8h] [rbp-10h]
  unsigned __int64 v1467; // [rsp+F8h] [rbp-10h]
  unsigned __int64 v1468; // [rsp+F8h] [rbp-10h]
  _QWORD *v1469; // [rsp+F8h] [rbp-10h]
  __int64 v1470; // [rsp+F8h] [rbp-10h]
  unsigned __int64 v1471; // [rsp+100h] [rbp-8h]
  unsigned __int64 v1472; // [rsp+100h] [rbp-8h]
  unsigned __int64 v1473; // [rsp+100h] [rbp-8h]
  unsigned __int64 v1474; // [rsp+100h] [rbp-8h]
  unsigned __int64 v1475; // [rsp+100h] [rbp-8h]
  unsigned __int64 v1476; // [rsp+100h] [rbp-8h]
  unsigned __int64 v1477; // [rsp+100h] [rbp-8h]
  unsigned __int64 v1478; // [rsp+100h] [rbp-8h]
  __m128i *v1479; // [rsp+100h] [rbp-8h]
  __int8 *v1480; // [rsp+108h] [rbp+0h]
  size_t v1481; // [rsp+108h] [rbp+0h]
  __int8 *v1482; // [rsp+108h] [rbp+0h]
  size_t v1483; // [rsp+108h] [rbp+0h]
  __int8 *v1484; // [rsp+108h] [rbp+0h]
  char *v1485; // [rsp+110h] [rbp+8h]
  unsigned int *v1486; // [rsp+110h] [rbp+8h]
  const __m128i *v1487; // [rsp+118h] [rbp+10h]
  const __m128i *v1488; // [rsp+118h] [rbp+10h]
  __m128i *v1489; // [rsp+118h] [rbp+10h]
  unsigned __int64 v1490; // [rsp+118h] [rbp+10h]
  unsigned __int64 v1491; // [rsp+118h] [rbp+10h]
  unsigned __int64 v1492; // [rsp+118h] [rbp+10h]
  const __m128i *v1493; // [rsp+120h] [rbp+18h]
  _QWORD *v1494; // [rsp+120h] [rbp+18h]
  __m128i *v1495; // [rsp+120h] [rbp+18h]
  __int64 v1496; // [rsp+120h] [rbp+18h]
  __int64 v1497; // [rsp+120h] [rbp+18h]
  unsigned __int64 v1498; // [rsp+128h] [rbp+20h]
  unsigned __int64 v1499; // [rsp+128h] [rbp+20h]
  unsigned __int64 v1500; // [rsp+128h] [rbp+20h]
  unsigned __int64 v1501; // [rsp+128h] [rbp+20h]
  char *v1502; // [rsp+128h] [rbp+20h]
  unsigned __int64 v1503; // [rsp+128h] [rbp+20h]
  unsigned __int64 v1504; // [rsp+130h] [rbp+28h]
  char *v1505; // [rsp+130h] [rbp+28h]
  __int64 v1506; // [rsp+130h] [rbp+28h]
  _QWORD *v1507; // [rsp+138h] [rbp+30h]
  _QWORD *v1508; // [rsp+138h] [rbp+30h]
  __int8 *v1509; // [rsp+138h] [rbp+30h]
  __int64 v1510; // [rsp+140h] [rbp+38h]
  unsigned __int64 v1511; // [rsp+140h] [rbp+38h]
  __int64 v1512; // [rsp+140h] [rbp+38h]
  unsigned __int64 v1513; // [rsp+140h] [rbp+38h]
  __int64 v1514; // [rsp+150h] [rbp+48h]
  __m128i *v1515; // [rsp+150h] [rbp+48h]
  __int64 v1516; // [rsp+150h] [rbp+48h]
  unsigned __int64 v1517; // [rsp+150h] [rbp+48h]
  __int64 v1518; // [rsp+160h] [rbp+58h]
  char v1519[16]; // [rsp+170h] [rbp+68h] BYREF
  char v1520[88]; // [rsp+180h] [rbp+78h] BYREF

  v8 = Src;
  v9 = a1[0x8000];
  v11 = v9 + (unsigned int)(*((_DWORD *)a1 + 65542) - *((_DWORD *)a1 + 65543)) - a1[32769];
  if ( v11 >= 0x10000 )
  {
    v12 = 0;
    a1[32773] = 0LL;
    if ( a7 == 2 && a5 < 1 )
    {
      return v12;
    }
    v13 = *a4;
    if ( (unsigned int)v13 > 0x7E000000 )
    {
      return v12;
    }
    a1[0x8000] = v9 + v13;
    v14 = 9;
    if ( a6 >= 1 )
    {
      v14 = a6;
    }
    v15 = 0;
    if ( v14 > 12 )
    {
      v14 = 12;
    }
    LOBYTE(v15) = *((_BYTE *)a1 + 262182) != 0;
    v16 = 3LL * v14;
    v17 = *((unsigned int *)&qword_1400365C0[1] + 3 * v14);
    v1514 = *(__int64 *)((char *)qword_1400365C0 + 4 * v16);
    if ( !(_DWORD)v1514 )
    {
      v18 = LZ4MID_compress((__int64)a1, Src, a3, a4, a5, a7, 0);
LABEL_704:
      v422 = v18;
      goto LABEL_705;
    }
    if ( (_DWORD)v1514 != 1 )
    {
      v18 = LZ4HC_compress_optimal(
              (__int64)a1,
              (unsigned __int64)Src,
              a3,
              a4,
              a5,
              SHIDWORD(v1514),
              v17,
              a7,
              a6 >= 12,
              0,
              v15);
      goto LABEL_704;
    }
    v19 = *a4;
    v20 = HIDWORD(*(unsigned __int64 *)((char *)qword_1400365C0 + 4 * v16));
    v21 = a3;
    v1454 = a3;
    v1352 = 0LL;
    v1450 = 0LL;
    v22 = Src;
    v1399 = Src;
    v23 = Src;
    v1411 = Src;
    v24 = (unsigned __int64)&a3[a5 - 5];
    v25 = &Src->m128i_i8[v19];
    if ( a7 != 2 )
    {
      v24 = (unsigned __int64)&a3[a5];
    }
    v1480 = &Src->m128i_i8[v19];
    v1395 = (unsigned __int64)(v25 - 5);
    v1466 = v25 - 12;
    v1415 = v24;
    *a4 = 0;
    if ( (int)v19 < 13 || Src > (const __m128i *)(v25 - 12) )
    {
      goto LABEL_690;
    }
    while ( 2 )
    {
      v1329 = 3;
      v26 = *((unsigned int *)a1 + 65543);
      v27 = (_QWORD *)a1[32769];
      v28 = v26;
      v29 = *((unsigned int *)a1 + 65542);
      v30 = v29 + (_DWORD)v22 - (_DWORD)v27;
      v1418 = v27;
      v1433 = v29 + (_WORD)v22 - (_WORD)v27;
      v1386 = *((_DWORD *)a1 + 65543);
      if ( (int)v26 + 0x10000 <= v30 )
      {
        v28 = v30 - 0xFFFF;
      }
      v31 = a1[32770];
      v32 = *((_DWORD *)a1 + 65544);
      v1442 = v20;
      v33 = v22->m128i_i32[0];
      v34 = 0;
      v1370 = v28;
      v35 = v29 + (_DWORD)v22 - (_DWORD)v27;
      v1459 = v31;
      v1471 = v29 + v31 - v26;
      v1332 = 0;
      v1498 = 0LL;
      v1349 = 0;
      if ( v32 < v35 )
      {
        v36 = (_DWORD *)((char *)v27 + v32 - v29);
        do
        {
          v37 = (unsigned __int64)(unsigned int)(-1640531535 * *v36) >> 17;
          v38 = v32 - *((_DWORD *)a1 + v37);
          if ( v38 > 0xFFFF )
          {
            LOWORD(v38) = -1;
          }
          v36 = (_DWORD *)((char *)v36 + 1);
          *((_WORD *)a1 + (unsigned __int16)v32 + 0x10000) = v38;
          *((_DWORD *)a1 + v37) = v32++;
        }
        while ( v32 < v35 );
        LODWORD(v26) = v1386;
        v34 = 0;
      }
      *((_DWORD *)a1 + 65544) = v35;
      v39 = (unsigned __int64)v1399;
      v40 = *((_DWORD *)a1 + ((unsigned __int64)(unsigned int)(-1640531535 * v1399->m128i_i32[0]) >> 17));
      if ( v40 >= v28 )
      {
        while ( 1 )
        {
          v41 = v34;
          if ( v1442 <= 0 )
          {
LABEL_106:
            v21 = v1454;
            break;
          }
          --v1442;
          if ( v40 < (unsigned int)v29 )
          {
            v52 = (_DWORD *)(v31 + v40 - (unsigned int)v26);
            if ( v40 <= (int)v29 - 4 && *v52 == v33 )
            {
              v53 = (_QWORD *)(v39 + (unsigned int)v29 - v40);
              if ( (unsigned __int64)v53 > v1395 )
              {
                v53 = (_QWORD *)v1395;
              }
              v54 = (_QWORD *)(v39 + 4);
              v55 = v52 + 1;
              v56 = v54;
              if ( v54 >= (_QWORD *)((char *)v53 - 7) )
              {
                while ( v56 < (_QWORD *)((char *)v53 - 7) )
                {
                  if ( *v55 != *v56 )
                  {
                    __asm { tzcnt   rax, r9 }
                    v59 = ((unsigned int)_RAX >> 3) - (_DWORD)v54 + (_DWORD)v56;
                    goto LABEL_73;
                  }
                  ++v56;
LABEL_61:
                  ++v55;
                }
                if ( v56 < (_QWORD *)((char *)v53 - 3) && *(_DWORD *)v55 == *(_DWORD *)v56 )
                {
                  v56 = (_QWORD *)((char *)v56 + 4);
                  v55 = (_QWORD *)((char *)v55 + 4);
                }
                if ( v56 < (_QWORD *)((char *)v53 - 1) && *(_WORD *)v55 == *(_WORD *)v56 )
                {
                  v56 = (_QWORD *)((char *)v56 + 2);
                  v55 = (_QWORD *)((char *)v55 + 2);
                }
                if ( v56 < v53 && *(_BYTE *)v55 == *(_BYTE *)v56 )
                {
                  LODWORD(v56) = (_DWORD)v56 + 1;
                }
                v59 = (_DWORD)v56 - (_DWORD)v54;
              }
              else
              {
                if ( *v55 == *v54 )
                {
                  v56 = v54 + 1;
                  goto LABEL_61;
                }
                __asm { tzcnt   rcx, r9 }
                v59 = (unsigned int)_RCX >> 3;
              }
LABEL_73:
              v39 = (unsigned __int64)v1399;
              v62 = v59 + 4;
              v63 = (__int64 *)((char *)v1399->m128i_i64 + (int)(v59 + 4));
              if ( v63 == v53 && (unsigned __int64)v53 < v1395 )
              {
                v64 = v27;
                v65 = (__int64 *)((char *)v1399->m128i_i64 + v62);
                if ( (unsigned __int64)v63 >= v1395 - 7 )
                {
                  goto LABEL_78;
                }
                if ( *v63 != *v27 )
                {
                  __asm { tzcnt   rcx, rcx }
                  v69 = (unsigned int)_RCX >> 3;
                }
                else
                {
                  v65 = v63 + 1;
                  v64 = v27 + 1;
LABEL_78:
                  while ( (unsigned __int64)v65 < v1395 - 7 )
                  {
                    if ( *v64 != *v65 )
                    {
                      __asm { tzcnt   rax, r8 }
                      v69 = ((unsigned int)_RAX >> 3) - (_DWORD)v63 + (_DWORD)v65;
                      goto LABEL_93;
                    }
                    ++v65;
                    ++v64;
                  }
                  if ( (unsigned __int64)v65 < v1395 - 3 && *(_DWORD *)v64 == *(_DWORD *)v65 )
                  {
                    v65 = (_QWORD *)((char *)v65 + 4);
                    v64 = (_QWORD *)((char *)v64 + 4);
                  }
                  if ( (unsigned __int64)v65 < v1395 - 1 && *(_WORD *)v64 == *(_WORD *)v65 )
                  {
                    v65 = (_QWORD *)((char *)v65 + 2);
                    v64 = (_QWORD *)((char *)v64 + 2);
                  }
                  if ( (unsigned __int64)v65 < v1395 && *(_BYTE *)v64 == *(_BYTE *)v65 )
                  {
                    LODWORD(v65) = (_DWORD)v65 + 1;
                  }
                  v69 = (_DWORD)v65 - (_DWORD)v63;
                }
LABEL_93:
                v39 = (unsigned __int64)v1399;
                v62 += v69;
              }
              v34 = v1332;
              if ( v62 > v1329 )
              {
                v1329 = v62;
                v1349 = v1433 - v40;
              }
            }
          }
          else
          {
            v42 = (_DWORD *)((char *)v27 + v40 - (unsigned int)v29);
            if ( *(_WORD *)(v1329 + v39 - 1) == *(_WORD *)((char *)v42 + v1329 - 1) && *v42 == v33 )
            {
              v43 = (_QWORD *)(v39 + 4);
              v44 = v42 + 1;
              v45 = (_QWORD *)(v39 + 4);
              if ( v39 + 4 >= v1395 - 7 )
              {
                while ( (unsigned __int64)v45 < v1395 - 7 )
                {
                  if ( *v44 != *v45 )
                  {
                    __asm { tzcnt   rax, r8 }
                    v48 = ((unsigned int)_RAX >> 3) - (_DWORD)v43 + (_DWORD)v45;
                    goto LABEL_48;
                  }
                  ++v45;
LABEL_36:
                  ++v44;
                }
                if ( (unsigned __int64)v45 < v1395 - 3 && *(_DWORD *)v44 == *(_DWORD *)v45 )
                {
                  v45 = (_QWORD *)((char *)v45 + 4);
                  v44 = (_QWORD *)((char *)v44 + 4);
                }
                if ( (unsigned __int64)v45 < v1395 - 1 && *(_WORD *)v44 == *(_WORD *)v45 )
                {
                  v45 = (_QWORD *)((char *)v45 + 2);
                  v44 = (_QWORD *)((char *)v44 + 2);
                }
                if ( (unsigned __int64)v45 < v1395 && *(_BYTE *)v44 == *(_BYTE *)v45 )
                {
                  LODWORD(v45) = (_DWORD)v45 + 1;
                }
                v48 = (_DWORD)v45 - (_DWORD)v43;
              }
              else
              {
                if ( *v44 == *v43 )
                {
                  v45 = (_QWORD *)(v39 + 12);
                  goto LABEL_36;
                }
                __asm { tzcnt   rcx, r8 }
                v48 = (unsigned int)_RCX >> 3;
              }
LABEL_48:
              v34 = v1332;
              v51 = v48 + 4;
              v39 = (unsigned __int64)v1399;
              if ( v51 > v1329 )
              {
                v1329 = v51;
                v1349 = v1433 - v40;
              }
            }
          }
          if ( SHIDWORD(v1514) <= 128 || *((_WORD *)a1 + (unsigned __int16)v40 + 0x10000) != 1 )
          {
            goto LABEL_102;
          }
          v71 = v40 - 1;
          if ( v34 )
          {
            v1332 = v41;
            if ( v41 != 2 )
            {
              goto LABEL_102;
            }
          }
          else
          {
            if ( (_BYTE)v33 != HIBYTE(v33) || (unsigned __int16)v33 != HIWORD(v33) )
            {
              v1332 = 1;
LABEL_102:
              v72 = v1370;
LABEL_103:
              v73 = *((unsigned __int16 *)a1 + (unsigned __int16)v40 + 0x10000);
              goto LABEL_104;
            }
            v1332 = 2;
            v1498 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v39 + 4), v1395, v33) + 4LL;
          }
          v72 = v1370;
          if ( v71 < v1370 || (unsigned int)v29 - v71 - 1 < 3 )
          {
            goto LABEL_103;
          }
          if ( v71 >= (unsigned int)v29 )
          {
            v75 = 0;
            v76 = (unsigned __int64)v27 + v71 - (unsigned int)v29;
          }
          else
          {
            v75 = 1;
            v76 = v1459 + v71 - v1386;
          }
          if ( *(_DWORD *)v76 != v33 )
          {
            goto LABEL_103;
          }
          v77 = v1395;
          if ( v75 )
          {
            v77 = v1471;
          }
          v78 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v76 + 4), v77, v33) + 4LL;
          if ( v75 )
          {
            if ( v78 + v76 == v79 )
            {
              v80 = v33;
              v81 = 8 * (v78 & 3);
              if ( v81 )
              {
                v80 = __ROL4__(v33, v81);
              }
              v78 += (unsigned int)LZ4HC_countPattern(v1418, v1395, v80);
            }
            v82 = v1459;
          }
          else
          {
            v82 = (unsigned __int64)v1418;
          }
          v83 = LZ4HC_reverseCountPattern(v76, v82, v33);
          v85 = v83;
          if ( !v75 && (_QWORD *)(v76 - v83) == v1418 && v1386 < (unsigned int)v29 )
          {
            v86 = 8LL * (-v83 & 3);
            if ( v86 )
            {
              v84 = __ROL4__(v84, v86);
            }
            v87 = LZ4HC_reverseCountPattern(v1471, v1459, v84);
            v85 = v87 + v88;
          }
          v72 = v1370;
          v89 = v71 - v85;
          v40 = v1370;
          if ( v89 > v1370 )
          {
            v40 = v89;
          }
          v90 = v78 + v71 - v40;
          if ( v90 >= v1498 && v78 <= v1498 )
          {
            v91 = v71 + v78 - v1498;
            v40 = v29;
            if ( (unsigned int)v29 - v91 - 1 >= 3 )
            {
              v40 = v91;
            }
            goto LABEL_147;
          }
          if ( (unsigned int)v29 - v40 - 1 < 3 )
          {
            v40 = v29;
LABEL_147:
            v27 = v1418;
            goto LABEL_105;
          }
          v27 = v1418;
          v92 = v1498;
          v39 = (unsigned __int64)v1399;
          if ( v90 < v1498 )
          {
            v92 = v90;
          }
          if ( v1329 < v92 )
          {
            if ( (unsigned __int64)v1399->m128i_u64 + v29 - v40 - (_QWORD)v1418 > 0xFFFF )
            {
              goto LABEL_106;
            }
            v1329 = v92;
            v1349 = v1433 - v40;
          }
          v73 = *((unsigned __int16 *)a1 + (unsigned __int16)v40 + 0x10000);
          if ( v73 > v40 )
          {
            goto LABEL_106;
          }
LABEL_104:
          v40 -= v73;
LABEL_105:
          LODWORD(v26) = v1386;
          v34 = v1332;
          v31 = v1459;
          v39 = (unsigned __int64)v1399;
          if ( v40 < v72 )
          {
            goto LABEL_106;
          }
        }
      }
      v74 = v1329;
      if ( v1329 < 4 )
      {
        v23 = v1411;
        v22 = (const __m128i *)(v39 + 1);
        v1399 = v22;
        goto LABEL_646;
      }
      v93 = v1349;
      v94 = (const __m128i *)v39;
      v95 = (unsigned __int64)v1352;
      v96 = v1329;
      v1426 = v1349;
LABEL_149:
      v97 = v1466;
      v1333 = v96;
      v1487 = v94;
      while ( 1 )
      {
        v98 = v39 + v74;
        v1493 = (const __m128i *)v98;
        if ( v98 > (unsigned __int64)v97 )
        {
          v177 = 0;
          v176 = 0;
          v1366 = 0;
          v1341 = 0;
        }
        else
        {
          v99 = (unsigned int *)(v98 - 2);
          v1341 = v74;
          v1353 = (const __m128i *)(v98 - 2);
          v100 = *((unsigned int *)a1 + 65543);
          v101 = (_QWORD *)a1[32769];
          v102 = v100;
          v103 = *((unsigned int *)a1 + 65542);
          v1507 = v101;
          v1387 = *((_DWORD *)a1 + 65543);
          v104 = v98 - 2 + *((_DWORD *)a1 + 65542) - (_DWORD)v101;
          v1377 = v98 - 2 + *((_WORD *)a1 + 131084) - (_WORD)v101;
          if ( (int)v100 + 0x10000 <= v104 )
          {
            v102 = v104 - 0xFFFF;
          }
          v105 = a1[32770];
          v106 = *((_DWORD *)a1 + 65544);
          v107 = (_DWORD)v99 - (_DWORD)v1399;
          v108 = *v99;
          v1434 = HIDWORD(v1514);
          v1371 = v102;
          v109 = 0;
          v1419 = v105;
          v1472 = v103 + v105 - v100;
          v1344 = v108;
          v1403 = 0;
          v1499 = 0LL;
          v1366 = 0;
          v1443 = 0;
          if ( v106 < v104 )
          {
            v110 = (_DWORD *)((char *)v101 + v106 - v103);
            do
            {
              v111 = (unsigned __int64)(unsigned int)(-1640531535 * *v110) >> 17;
              v112 = v106 - *((_DWORD *)a1 + v111);
              if ( v112 > 0xFFFF )
              {
                LOWORD(v112) = -1;
              }
              v110 = (_DWORD *)((char *)v110 + 1);
              *((_WORD *)a1 + (unsigned __int16)v106 + 0x10000) = v112;
              *((_DWORD *)a1 + v111) = v106++;
            }
            while ( v106 < v104 );
            v105 = v1419;
            LODWORD(v100) = v1387;
          }
          v113 = (const __m128i *)(v98 - 2);
          *((_DWORD *)a1 + 65544) = v104;
          v114 = *((_DWORD *)a1 + ((unsigned __int64)(unsigned int)(-1640531535 * v1353->m128i_i32[0]) >> 17));
          if ( v114 >= v102 )
          {
            v115 = v1507;
            v116 = v107;
            v1460 = v107;
            while ( 1 )
            {
              if ( v1434 <= 0 )
              {
LABEL_276:
                v21 = v1454;
                break;
              }
              --v1434;
              if ( v114 < (unsigned int)v103 )
              {
                v139 = v114 - (unsigned int)v100;
                v140 = (unsigned int)v139;
                v141 = (_DWORD *)(v105 + v139);
                if ( v114 <= (int)v103 - 4 && *v141 == v1344 )
                {
                  v142 = v141 + 1;
                  v143 = (__int64 *)((char *)v1353->m128i_i64 + (unsigned int)v103 - v114);
                  v144 = (__int64 *)((char *)v1353->m128i_i64 + 4);
                  v145 = (__int64 *)((char *)v1353->m128i_i64 + 4);
                  if ( (unsigned __int64)v143 > v1395 )
                  {
                    v143 = (_QWORD *)v1395;
                  }
                  if ( v144 >= (_QWORD *)((char *)v143 - 7) )
                  {
                    while ( v145 < (_QWORD *)((char *)v143 - 7) )
                    {
                      if ( *v142 != *v145 )
                      {
                        __asm { tzcnt   rax, r8 }
                        v148 = ((unsigned int)_RAX >> 3) - (_DWORD)v144 + (_DWORD)v145;
                        goto LABEL_226;
                      }
                      ++v145;
LABEL_214:
                      ++v142;
                    }
                    if ( v145 < (_QWORD *)((char *)v143 - 3) && *(_DWORD *)v142 == *(_DWORD *)v145 )
                    {
                      v145 = (_QWORD *)((char *)v145 + 4);
                      v142 = (_QWORD *)((char *)v142 + 4);
                    }
                    if ( v145 < (_QWORD *)((char *)v143 - 1) && *(_WORD *)v142 == *(_WORD *)v145 )
                    {
                      v145 = (_QWORD *)((char *)v145 + 2);
                      v142 = (_QWORD *)((char *)v142 + 2);
                    }
                    if ( v145 < v143 && *(_BYTE *)v142 == *(_BYTE *)v145 )
                    {
                      LODWORD(v145) = (_DWORD)v145 + 1;
                    }
                    v148 = (_DWORD)v145 - (_DWORD)v144;
                  }
                  else
                  {
                    if ( *v142 == *v144 )
                    {
                      v145 = (__int64 *)((char *)&v1353->m128i_i64[1] + 4);
                      goto LABEL_214;
                    }
                    __asm { tzcnt   rcx, r8 }
                    v148 = (unsigned int)_RCX >> 3;
                  }
LABEL_226:
                  v151 = v148 + 4;
                  v152 = (__int64 *)((char *)v1353->m128i_i64 + (int)(v148 + 4));
                  if ( v152 == v143 && (unsigned __int64)v143 < v1395 )
                  {
                    v153 = v115;
                    v154 = (__int64 *)((char *)v1353->m128i_i64 + v151);
                    if ( (unsigned __int64)v152 >= v1395 - 7 )
                    {
                      goto LABEL_231;
                    }
                    if ( *v152 != *v115 )
                    {
                      __asm { tzcnt   rcx, rcx }
                      v158 = (unsigned int)_RCX >> 3;
                    }
                    else
                    {
                      v154 = v152 + 1;
                      v153 = v115 + 1;
LABEL_231:
                      while ( (unsigned __int64)v154 < v1395 - 7 )
                      {
                        if ( *v153 != *v154 )
                        {
                          __asm { tzcnt   rax, r8 }
                          v158 = ((unsigned int)_RAX >> 3) - (_DWORD)v152 + (_DWORD)v154;
                          goto LABEL_246;
                        }
                        ++v154;
                        ++v153;
                      }
                      if ( (unsigned __int64)v154 < v1395 - 3 && *(_DWORD *)v153 == *(_DWORD *)v154 )
                      {
                        v154 = (_QWORD *)((char *)v154 + 4);
                        v153 = (_QWORD *)((char *)v153 + 4);
                      }
                      if ( (unsigned __int64)v154 < v1395 - 1 && *(_WORD *)v153 == *(_WORD *)v154 )
                      {
                        v154 = (_QWORD *)((char *)v154 + 2);
                        v153 = (_QWORD *)((char *)v153 + 2);
                      }
                      if ( (unsigned __int64)v154 < v1395 && *(_BYTE *)v153 == *(_BYTE *)v154 )
                      {
                        LODWORD(v154) = (_DWORD)v154 + 1;
                      }
                      v158 = (_DWORD)v154 - (_DWORD)v152;
                    }
LABEL_246:
                    v151 += v158;
                  }
                  v160 = 0;
                  if ( v1460 )
                  {
                    v161 = 0LL;
                    v162 = v1419;
                    if ( (char *)v1399 - (char *)v1353 <= (__int64)(v1419 - (_QWORD)v141) )
                    {
                      v163 = v1419 - (_DWORD)v141;
                    }
                    else
                    {
                      v163 = (_DWORD)v1399 - (_DWORD)v1353;
                    }
                    v164 = -v163;
                    if ( -v163 <= 3 )
                    {
LABEL_256:
                      v167 = v163;
                      if ( v161 > v163 )
                      {
                        v168 = v140 + v162 - v1329 - (_QWORD)v1399;
                        v169 = &v1399[-1].m128i_i8[v161 + 13 + v1329];
                        do
                        {
                          if ( *v169 != v169[v168 + 2] )
                          {
                            break;
                          }
                          --v169;
                          --v160;
                        }
                        while ( (__int64)&v169[3LL - v1329 - (_QWORD)v1399] > v167 );
                        v115 = v1507;
                      }
                    }
                    else
                    {
                      v165 = &v1353[-1].m128i_i32[3];
                      v166 = (char *)v141 - (char *)v1353;
                      while ( *v165 == *(__int32 *)((char *)v165 + v166) )
                      {
                        v160 -= 4;
                        v164 -= 4;
                        v161 -= 4LL;
                        --v165;
                        if ( v164 <= 3 )
                        {
                          v162 = v1419;
                          goto LABEL_256;
                        }
                      }
                      _BitScanReverse(&v171, *v165 ^ *(__int32 *)((char *)v165 + v166));
                      v160 -= (31 - v171) >> 3;
                    }
                  }
                  v108 = v1344;
                  v170 = v151 - v160;
                  v113 = v1353;
                  if ( v170 > v1341 )
                  {
                    v1341 = v170;
                    v1366 = v1377 - v114;
                    v1443 = v160;
                  }
                }
                else
                {
                  v108 = v1344;
                }
              }
              else
              {
                v117 = v114 - (unsigned int)v103;
                v118 = v1399;
                v119 = (_DWORD *)((char *)v115 + v117);
                if ( *(__int16 *)((char *)v1399->m128i_i16 + v1341 - 1) == *(_WORD *)((char *)v115
                                                                                    + v117
                                                                                    - v116
                                                                                    + v1341
                                                                                    - 1)
                  && *v119 == v108 )
                {
                  v120 = 0;
                  if ( v116 )
                  {
                    v121 = 0LL;
                    if ( (char *)v1399 - (char *)v1353 <= -v117 )
                    {
                      v122 = v103 - v114;
                    }
                    else
                    {
                      v122 = (_DWORD)v1399 - (_DWORD)v1353;
                    }
                    v123 = -v122;
                    if ( -v122 <= 3 )
                    {
LABEL_174:
                      v126 = v122;
                      if ( v121 > v122 )
                      {
                        v127 = &v118->m128i_i8[v121 - 3 + v1329];
                        v128 = (char *)v115 - v1329 - (char *)v118 + (unsigned int)v117;
                        do
                        {
                          if ( *v127 != v127[v128 + 2] )
                          {
                            break;
                          }
                          --v127;
                          --v120;
                        }
                        while ( (__int64)&v127[3LL - v1329 - (_QWORD)v1399] > v126 );
                        v115 = v1507;
                      }
                    }
                    else
                    {
                      v124 = &v1353[-1].m128i_i32[3];
                      v125 = (char *)v119 - (char *)v1353;
                      while ( *v124 == *(__int32 *)((char *)v124 + v125) )
                      {
                        v120 -= 4;
                        v123 -= 4;
                        v121 -= 4LL;
                        --v124;
                        if ( v123 <= 3 )
                        {
                          v118 = v1399;
                          goto LABEL_174;
                        }
                      }
                      _BitScanReverse(&v133, *v124 ^ *(__int32 *)((char *)v124 + v125));
                      v120 -= (31 - v133) >> 3;
                    }
                    LOWORD(v104) = v1377;
                  }
                  v129 = v119 + 1;
                  v130 = (__int64 *)((char *)v1353->m128i_i64 + 4);
                  v131 = (__int64 *)((char *)v1353->m128i_i64 + 4);
                  if ( (unsigned __int64)v1353->m128i_u64 + 4 >= v1395 - 7 )
                  {
                    while ( (unsigned __int64)v131 < v1395 - 7 )
                    {
                      if ( *v129 != *v131 )
                      {
                        __asm { tzcnt   rax, r8 }
                        v135 = ((unsigned int)_RAX >> 3) - (_DWORD)v130 + (_DWORD)v131;
                        goto LABEL_200;
                      }
                      ++v131;
LABEL_188:
                      ++v129;
                    }
                    if ( (unsigned __int64)v131 < v1395 - 3 && *(_DWORD *)v129 == *(_DWORD *)v131 )
                    {
                      v131 = (_QWORD *)((char *)v131 + 4);
                      v129 = (_QWORD *)((char *)v129 + 4);
                    }
                    if ( (unsigned __int64)v131 < v1395 - 1 && *(_WORD *)v129 == *(_WORD *)v131 )
                    {
                      v131 = (_QWORD *)((char *)v131 + 2);
                      v129 = (_QWORD *)((char *)v129 + 2);
                    }
                    if ( (unsigned __int64)v131 < v1395 && *(_BYTE *)v129 == *(_BYTE *)v131 )
                    {
                      LODWORD(v131) = (_DWORD)v131 + 1;
                    }
                    v135 = (_DWORD)v131 - (_DWORD)v130;
                  }
                  else
                  {
                    if ( *v129 == *v130 )
                    {
                      v131 = (__int64 *)((char *)&v1353->m128i_i64[1] + 4);
                      goto LABEL_188;
                    }
                    __asm { tzcnt   rcx, r8 }
                    v135 = (unsigned int)_RCX >> 3;
                  }
LABEL_200:
                  v113 = v1353;
                  v138 = v135 - v120 + 4;
                  if ( v138 > v1341 )
                  {
                    v1341 = v138;
                    v1443 = v120;
                    v1366 = v104 - v114;
                  }
                  v108 = v1344;
                }
                else
                {
                  v113 = v1353;
                }
              }
              if ( SHIDWORD(v1514) <= 128 || *((_WORD *)a1 + (unsigned __int16)v114 + 0x10000) != 1 )
              {
                goto LABEL_272;
              }
              v172 = v114 - 1;
              if ( v1403 )
              {
                v1403 = v109;
                if ( v109 != 2 )
                {
                  goto LABEL_272;
                }
                v173 = v1395;
              }
              else
              {
                if ( (_BYTE)v108 != HIBYTE(v108) || (unsigned __int16)v108 != HIWORD(v108) )
                {
                  v1403 = 1;
LABEL_272:
                  v174 = v1371;
LABEL_273:
                  v114 -= *((unsigned __int16 *)a1 + (unsigned __int16)v114 + 0x10000);
LABEL_274:
                  v116 = v1460;
                  goto LABEL_275;
                }
                v1403 = 2;
                v1499 = (unsigned int)LZ4HC_countPattern((__int64 *)((char *)v113->m128i_i64 + 4), v1395, v108) + 4LL;
              }
              v174 = v1371;
              if ( v172 < v1371 || (unsigned int)v103 - v114 < 3 )
              {
                goto LABEL_273;
              }
              if ( v172 >= (unsigned int)v103 )
              {
                v178 = 0;
                v179 = (unsigned __int64)v115 + v172 - (unsigned int)v103;
              }
              else
              {
                v178 = 1;
                v179 = v1419 + v172 - v1387;
              }
              if ( *(_DWORD *)v179 != v108 )
              {
                goto LABEL_273;
              }
              if ( v178 )
              {
                v173 = v1472;
              }
              v181 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v179 + 4), v173, v108) + 4LL;
              if ( v178 )
              {
                if ( v181 + v179 == v180 )
                {
                  v182 = v1344;
                  v183 = 8 * (v181 & 3);
                  if ( v183 )
                  {
                    v182 = __ROL4__(v1344, v183);
                  }
                  v181 += (unsigned int)LZ4HC_countPattern(v115, v1395, v182);
                }
                v184 = v1419;
                v185 = v1419;
              }
              else
              {
                v184 = v1419;
                v185 = (unsigned __int64)v115;
              }
              v186 = LZ4HC_reverseCountPattern(v179, v185, v1344);
              v188 = v186;
              if ( !v178 && (_QWORD *)(v179 - v186) == v115 && v1387 < (unsigned int)v103 )
              {
                v189 = 8LL * (-v186 & 3);
                if ( v189 )
                {
                  v187 = __ROL4__(v187, v189);
                }
                v190 = LZ4HC_reverseCountPattern(v1472, v184, v187);
                v188 = v190 + v191;
              }
              v174 = v1371;
              v114 = v1371;
              if ( v172 - v188 > v1371 )
              {
                v114 = v172 - v188;
              }
              v192 = v181 + v172 - v114;
              if ( v192 >= v1499 && v181 <= v1499 )
              {
                v193 = v181 + v172 - v1499;
                v114 = v103;
                if ( (unsigned int)v103 - v193 - 1 >= 3 )
                {
                  v114 = v193;
                }
                goto LABEL_274;
              }
              v116 = v1460;
              if ( (unsigned int)v103 - v114 - 1 < 3 )
              {
                v114 = v103;
              }
              else if ( !v1460 )
              {
                v194 = v1499;
                if ( v192 < v1499 )
                {
                  v194 = v181 + v172 - v114;
                }
                if ( v1341 < v194 )
                {
                  if ( (unsigned __int64)v1353->m128i_u64 + v103 - v114 - (_QWORD)v115 > 0xFFFF )
                  {
                    goto LABEL_276;
                  }
                  v1341 = v194;
                  v1366 = v1377 - v114;
                }
                v195 = *((unsigned __int16 *)a1 + (unsigned __int16)v114 + 0x10000);
                if ( v195 > v114 )
                {
                  goto LABEL_276;
                }
                v114 -= v195;
              }
LABEL_275:
              v108 = v1344;
              v175 = v114 < v174;
              v113 = v1353;
              LOWORD(v104) = v1377;
              v105 = v1419;
              LODWORD(v100) = v1387;
              v109 = v1403;
              if ( v175 )
              {
                goto LABEL_276;
              }
            }
          }
          v94 = v1487;
          v95 = (unsigned __int64)v1353->m128i_u64 + v1443;
          v96 = v1333;
          v93 = v1426;
          v39 = (unsigned __int64)v1399;
          v176 = v1341;
          v74 = v1329;
          v177 = v1366;
          v97 = v1466;
          v1352 = (const __m128i *)v95;
        }
        if ( v176 <= v74 )
        {
          v23 = v1411;
          v384 = v39;
          v385 = a7;
          v302 = v21;
          v386 = v21;
          v387 = v21;
          v388 = v384 - (_QWORD)v1411;
          v389 = (__m128i *)(v21 + 1);
          if ( a7 && (unsigned __int64)&v389->m128i_u64[1] + v388 + v388 / 0xFFuLL > v1415 )
          {
            goto LABEL_652;
          }
          if ( (unsigned __int64)v388 < 0xF )
          {
            *v386 = 16 * v388;
          }
          else
          {
            v390 = v388 - 15;
            *v386 = -16;
            if ( (unsigned __int64)(v388 - 15) >= 0xFF )
            {
              v391 = v390 * (unsigned __int128)0x8080808080808081uLL;
              BYTE8(v391) = -1;
              memset_0(v389, SDWORD2(v391), v390 / 0xFF);
              v74 = v1329;
              v389 = (__m128i *)((char *)v389 + v390 / 0xFF);
              v23 = v1411;
              v385 = a7;
              v390 %= 0xFFuLL;
            }
            v389->m128i_i8[0] = v390;
            v389 = (__m128i *)((char *)v389 + 1);
          }
          v392 = (__m128i *)((char *)v389 + v388);
          v393 = v23;
          if ( (unsigned __int64)((char *)v389 - (char *)v23 + 31) > 0x3E )
          {
            v394 = v388;
            if ( v388 >= 32 )
            {
              v395 = (char *)v23 - (char *)v389;
              do
              {
                v396 = _mm_loadu_si128(v393);
                v394 -= 32LL;
                v393 += 2;
                v397 = _mm_loadu_si128((__m128i *)((char *)v389 + v395 + 16));
                *v389 = v396;
                v389[1] = v397;
                v389 += 2;
              }
              while ( v394 >= 32 );
            }
          }
          if ( v389 < v392 )
          {
            v398 = (char *)v393 - (char *)v389;
            do
            {
              v389->m128i_i64[0] = *(__int64 *)((char *)v389->m128i_i64 + v398);
              v389 = (__m128i *)((char *)v389 + 8);
            }
            while ( v389 < v392 );
          }
          v21 = &v392->m128i_i8[2];
          v399 = v74 - 4LL;
          v392->m128i_i16[0] = v1349;
          v1454 = &v392->m128i_i8[2];
          if ( v385 )
          {
            v400 = v1415;
            if ( (unsigned __int64)&v21[v399 / 0xFF + 6] > v1415 )
            {
              v322 = v1399;
              v405 = v1349;
              goto LABEL_661;
            }
          }
          v401 = *v387;
          if ( v399 < 0xF )
          {
            *v386 = v399 + v401;
          }
          else
          {
            v402 = v74 - 19LL;
            *v386 = v401 + 15;
            if ( v402 >= 0x1FE )
            {
              v403 = v402 / 0x1FE;
              v402 %= 0x1FEuLL;
              do
              {
                *v21 = -1;
                v404 = v21 + 1;
                *v404 = -1;
                v21 = v404 + 1;
                --v403;
              }
              while ( v403 );
            }
            if ( v402 >= 0xFF )
            {
              LOBYTE(v402) = v402 + 1;
              *v21++ = -1;
            }
            *v21++ = v402;
            v1454 = v21;
          }
          v383 = v1493;
          goto LABEL_645;
        }
        if ( (unsigned __int64)v94 < v39 && v95 < v39 + v96 )
        {
          v39 = (unsigned __int64)v94;
          v1399 = v94;
          v1349 = v93;
          v74 = v96;
          v1329 = v96;
        }
        if ( (__int64)(v95 - v39) >= 3 )
        {
          break;
        }
        v39 = v95;
        v1399 = (const __m128i *)v95;
        v1349 = v177;
        v74 = v176;
        v1329 = v176;
      }
      while ( 1 )
      {
        if ( (__int64)(v95 - v39) < 18 )
        {
          v196 = v74;
          if ( v74 > 18 )
          {
            v196 = 18;
          }
          if ( v39 + v196 > v95 + v176 - 4LL )
          {
            v196 = v176 + v95 - v39 - 4;
          }
          v197 = v196 + v39 - v95;
          if ( v197 > 0 )
          {
            v95 += v197;
            v176 -= v197;
            v1352 = (const __m128i *)v95;
            v1341 = v176;
          }
        }
        v198 = v95 + v176;
        v1488 = (const __m128i *)v198;
        if ( v198 > (unsigned __int64)v97 )
        {
          v279 = 0;
          v1361 = 0;
          v1334 = 0;
          v278 = 0;
        }
        else
        {
          v199 = (unsigned int *)(v198 - 3);
          v1361 = v176;
          v1451 = v199;
          v200 = *((unsigned int *)a1 + 65543);
          v201 = *((unsigned int *)a1 + 65542);
          v202 = v200;
          v203 = (_QWORD *)a1[32769];
          v1427 = v201;
          v204 = v201 + (_DWORD)v199 - (_DWORD)v203;
          v1388 = *((_DWORD *)a1 + 65543);
          v1444 = v201 + (_WORD)v199 - (_WORD)v203;
          if ( (int)v200 + 0x10000 <= v204 )
          {
            v202 = v204 - 0xFFFF;
          }
          v205 = a1[32770];
          v1404 = HIDWORD(v1514);
          v206 = v201 + v205 - v200;
          v1378 = 0;
          v1500 = 0LL;
          v207 = (_DWORD)v199 - v95;
          v1334 = 0;
          v208 = *v199;
          v209 = 0;
          v1435 = 0;
          v210 = (_DWORD)v199 + v201 - (_DWORD)v203;
          v211 = *((_DWORD *)a1 + 65544);
          v1372 = v202;
          v1420 = v205;
          v1473 = v206;
          v1345 = *v199;
          if ( v211 >= v210 )
          {
            v213 = a1;
          }
          else
          {
            v212 = (_DWORD *)((char *)v203 + v211 - (unsigned __int64)*((unsigned int *)a1 + 65542));
            v213 = a1;
            do
            {
              v214 = (unsigned __int64)(unsigned int)(-1640531535 * *v212) >> 17;
              v215 = v211 - *((_DWORD *)a1 + v214);
              if ( v215 > 0xFFFF )
              {
                LOWORD(v215) = -1;
              }
              v212 = (_DWORD *)((char *)v212 + 1);
              *((_WORD *)a1 + (unsigned __int16)v211 + 0x10000) = v215;
              *((_DWORD *)a1 + v214) = v211++;
            }
            while ( v211 < v210 );
            v208 = v1345;
            v205 = v1420;
            LODWORD(v200) = v1388;
            v199 = v1451;
          }
          *((_DWORD *)v213 + 65544) = v210;
          v216 = *((_DWORD *)v213 + ((unsigned __int64)(-1640531535 * *v199) >> 17));
          if ( v216 >= v202 )
          {
            v217 = v1427;
            v218 = v207;
            v1461 = v207;
            while ( 1 )
            {
              if ( v1404 <= 0 )
              {
LABEL_458:
                v21 = v1454;
                v199 = v1451;
                goto LABEL_459;
              }
              --v1404;
              if ( v216 < v217 )
              {
                break;
              }
              v219 = v1361;
              v220 = v216 - v217;
              v221 = v1352;
              v222 = (_DWORD *)((char *)v203 + v220);
              if ( *(__int16 *)((char *)v1352->m128i_i16 + v1361 - 1) != *(_WORD *)((char *)v203
                                                                                  + v220
                                                                                  - v218
                                                                                  + v1361
                                                                                  - 1)
                || *v222 != v208 )
              {
                goto LABEL_447;
              }
              v223 = 0;
              if ( v218 )
              {
                v224 = 0LL;
                if ( (char *)v1352 - (char *)v1451 <= -v220 )
                {
                  v225 = v217 - v216;
                }
                else
                {
                  v225 = (_DWORD)v1352 - (_DWORD)v1451;
                }
                v226 = -v225;
                if ( -v225 <= 3 )
                {
LABEL_357:
                  v229 = v225;
                  if ( v224 > v225 )
                  {
                    v230 = (__int64)v221->m128i_i64 + v1341 - (unsigned __int64)(unsigned int)v220 - (_QWORD)v203;
                    v231 = (char *)v203 + v224 + (unsigned int)v220 - 1;
                    do
                    {
                      if ( v231[v230 - 3] != *v231 )
                      {
                        break;
                      }
                      --v231;
                      --v223;
                    }
                    while ( (__int64)&v231[1LL - (unsigned int)v220 - (_QWORD)v203] > v229 );
                  }
                }
                else
                {
                  v227 = v222 - 1;
                  v228 = (char *)v1451 - (char *)v222;
                  while ( *v227 == *(_DWORD *)((char *)v227 + v228) )
                  {
                    v223 -= 4;
                    v226 -= 4;
                    v224 -= 4LL;
                    --v227;
                    if ( v226 <= 3 )
                    {
                      v221 = v1352;
                      goto LABEL_357;
                    }
                  }
                  _BitScanReverse(&v237, *v227 ^ *(_DWORD *)((char *)v227 + v228));
                  v223 -= (31 - v237) >> 3;
                }
                v219 = v1361;
              }
              v232 = v222 + 1;
              v233 = v1395;
              v234 = v1451 + 1;
              v235 = v1451 + 1;
              if ( (unsigned __int64)(v1451 + 1) >= v1395 - 7 )
              {
                while ( (unsigned __int64)v235 < v1395 - 7 )
                {
                  if ( *v232 != *v235 )
                  {
                    __asm { tzcnt   rax, r8 }
                    v239 = ((unsigned int)_RAX >> 3) - (_DWORD)v234 + (_DWORD)v235;
                    goto LABEL_382;
                  }
                  ++v235;
LABEL_370:
                  ++v232;
                }
                if ( (unsigned __int64)v235 < v1395 - 3 && *(_DWORD *)v232 == *(_DWORD *)v235 )
                {
                  v235 = (_QWORD *)((char *)v235 + 4);
                  v232 = (_QWORD *)((char *)v232 + 4);
                }
                if ( (unsigned __int64)v235 < v1395 - 1 && *(_WORD *)v232 == *(_WORD *)v235 )
                {
                  v235 = (_QWORD *)((char *)v235 + 2);
                  v232 = (_QWORD *)((char *)v232 + 2);
                }
                if ( (unsigned __int64)v235 < v1395 && *(_BYTE *)v232 == *(_BYTE *)v235 )
                {
                  LODWORD(v235) = (_DWORD)v235 + 1;
                }
                v239 = (_DWORD)v235 - (_DWORD)v234;
              }
              else
              {
                if ( *v232 == *v234 )
                {
                  v235 = v1451 + 3;
                  goto LABEL_370;
                }
                __asm { tzcnt   rcx, r8 }
                v239 = (unsigned int)_RCX >> 3;
              }
LABEL_382:
              v242 = v239 - v223 + 4;
              if ( v242 > v219 )
              {
                v1361 = v242;
                v1334 = v1444 - v216;
                v1435 = v223;
              }
              v208 = v1345;
LABEL_448:
              if ( SHIDWORD(v1514) <= 128 || *((_WORD *)a1 + (unsigned __int16)v216 + 0x10000) != 1 )
              {
                goto LABEL_454;
              }
              v276 = v216 - 1;
              if ( v1378 )
              {
                v1378 = v209;
                if ( v209 != 2 )
                {
                  goto LABEL_454;
                }
              }
              else
              {
                if ( (_BYTE)v208 != HIBYTE(v208) || (unsigned __int16)v208 != HIWORD(v208) )
                {
                  v1378 = 1;
LABEL_454:
                  v277 = v1372;
LABEL_455:
                  v216 -= *((unsigned __int16 *)a1 + (unsigned __int16)v216 + 0x10000);
LABEL_456:
                  v218 = v1461;
                  goto LABEL_457;
                }
                v1378 = 2;
                v1500 = (unsigned int)LZ4HC_countPattern(v1451 + 1, v233, v208) + 4LL;
              }
              v277 = v1372;
              if ( v276 < v1372 || v217 - v216 < 3 )
              {
                goto LABEL_455;
              }
              if ( v276 >= v217 )
              {
                v280 = 0;
                v281 = (unsigned __int64)v203 + v276 - v217;
              }
              else
              {
                v280 = 1;
                v281 = v1420 + v276 - v1388;
              }
              if ( *(_DWORD *)v281 != v208 )
              {
                goto LABEL_455;
              }
              v282 = v1395;
              if ( v280 )
              {
                v282 = v1473;
              }
              v284 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v281 + 4), v282, v208) + 4LL;
              if ( v280 )
              {
                if ( v284 + v281 == v283 )
                {
                  v285 = v1345;
                  v286 = 8 * (v284 & 3);
                  if ( v286 )
                  {
                    v285 = __ROL4__(v1345, v286);
                  }
                  v284 += (unsigned int)LZ4HC_countPattern(v203, v1395, v285);
                }
                v287 = v1420;
                v288 = v1420;
              }
              else
              {
                v287 = v1420;
                v288 = (unsigned __int64)v203;
              }
              v289 = LZ4HC_reverseCountPattern(v281, v288, v1345);
              v291 = v289;
              if ( !v280 && (_QWORD *)(v281 - v289) == v203 && v1388 < v217 )
              {
                v292 = 8LL * (-v289 & 3);
                if ( v292 )
                {
                  v290 = __ROL4__(v290, v292);
                }
                v293 = LZ4HC_reverseCountPattern(v1473, v287, v290);
                v291 = v293 + v294;
              }
              v277 = v1372;
              v216 = v1372;
              if ( v276 - v291 > v1372 )
              {
                v216 = v276 - v291;
              }
              v295 = v284 + v276 - v216;
              if ( v295 >= v1500 && v284 <= v1500 )
              {
                v296 = v284 + v276 - v1500;
                v216 = v217;
                if ( v217 - v296 - 1 >= 3 )
                {
                  v216 = v296;
                }
                goto LABEL_456;
              }
              v218 = v1461;
              if ( v217 - v216 - 1 < 3 )
              {
                v216 = v217;
              }
              else if ( !v1461 )
              {
                v297 = v1500;
                if ( v295 < v1500 )
                {
                  v297 = v284 + v276 - v216;
                }
                if ( v1361 < v297 )
                {
                  if ( (unsigned __int64)v1451 + v217 - (unsigned __int64)v216 - (_QWORD)v203 > 0xFFFF )
                  {
                    goto LABEL_458;
                  }
                  v1361 = v297;
                  v1334 = v1444 - v216;
                }
                v298 = *((unsigned __int16 *)a1 + (unsigned __int16)v216 + 0x10000);
                if ( v298 > v216 )
                {
                  goto LABEL_458;
                }
                v216 -= v298;
              }
LABEL_457:
              v208 = v1345;
              v205 = v1420;
              LODWORD(v200) = v1388;
              v209 = v1378;
              if ( v216 < v277 )
              {
                goto LABEL_458;
              }
            }
            v243 = v216 - (unsigned int)v200;
            v244 = (unsigned int)v243;
            v245 = (_DWORD *)(v243 + v205);
            if ( v216 <= v217 - 4 && *v245 == v1345 )
            {
              v246 = v245 + 1;
              v247 = (_QWORD *)((char *)v1451 + v217 - v216);
              v248 = v1451 + 1;
              v249 = v1451 + 1;
              if ( (unsigned __int64)v247 > v1395 )
              {
                v247 = (_QWORD *)v1395;
              }
              if ( v248 >= (_QWORD *)((char *)v247 - 7) )
              {
                while ( v249 < (_QWORD *)((char *)v247 - 7) )
                {
                  if ( *v246 != *v249 )
                  {
                    __asm { tzcnt   rax, r8 }
                    v252 = ((unsigned int)_RAX >> 3) - (_DWORD)v248 + (_DWORD)v249;
                    goto LABEL_408;
                  }
                  ++v249;
LABEL_396:
                  ++v246;
                }
                if ( v249 < (_QWORD *)((char *)v247 - 3) && *(_DWORD *)v246 == *(_DWORD *)v249 )
                {
                  v249 = (_QWORD *)((char *)v249 + 4);
                  v246 = (_QWORD *)((char *)v246 + 4);
                }
                if ( v249 < (_QWORD *)((char *)v247 - 1) && *(_WORD *)v246 == *(_WORD *)v249 )
                {
                  v249 = (_QWORD *)((char *)v249 + 2);
                  v246 = (_QWORD *)((char *)v246 + 2);
                }
                if ( v249 < v247 && *(_BYTE *)v246 == *(_BYTE *)v249 )
                {
                  LODWORD(v249) = (_DWORD)v249 + 1;
                }
                v252 = (_DWORD)v249 - (_DWORD)v248;
              }
              else
              {
                if ( *v246 == *v248 )
                {
                  v249 = v1451 + 3;
                  goto LABEL_396;
                }
                __asm { tzcnt   rcx, r8 }
                v252 = (unsigned int)_RCX >> 3;
              }
LABEL_408:
              v255 = v252 + 4;
              v256 = (_QWORD *)((char *)v1451 + (int)(v252 + 4));
              if ( v256 == v247 && (unsigned __int64)v247 < v1395 )
              {
                v257 = v203;
                v258 = (_QWORD *)((char *)v1451 + v255);
                if ( (unsigned __int64)v256 >= v1395 - 7 )
                {
                  goto LABEL_413;
                }
                if ( *v256 != *v203 )
                {
                  __asm { tzcnt   rcx, rcx }
                  v262 = (unsigned int)_RCX >> 3;
                }
                else
                {
                  v258 = v256 + 1;
                  v257 = v203 + 1;
LABEL_413:
                  while ( (unsigned __int64)v258 < v1395 - 7 )
                  {
                    if ( *v258 != *v257 )
                    {
                      __asm { tzcnt   rax, r8 }
                      v262 = ((unsigned int)_RAX >> 3) - (_DWORD)v256 + (_DWORD)v258;
                      goto LABEL_428;
                    }
                    ++v258;
                    ++v257;
                  }
                  if ( (unsigned __int64)v258 < v1395 - 3 && *(_DWORD *)v257 == *(_DWORD *)v258 )
                  {
                    v258 = (_QWORD *)((char *)v258 + 4);
                    v257 = (_QWORD *)((char *)v257 + 4);
                  }
                  if ( (unsigned __int64)v258 < v1395 - 1 && *(_WORD *)v257 == *(_WORD *)v258 )
                  {
                    v258 = (_QWORD *)((char *)v258 + 2);
                    v257 = (_QWORD *)((char *)v257 + 2);
                  }
                  if ( (unsigned __int64)v258 < v1395 && *(_BYTE *)v257 == *(_BYTE *)v258 )
                  {
                    LODWORD(v258) = (_DWORD)v258 + 1;
                  }
                  v262 = (_DWORD)v258 - (_DWORD)v256;
                }
LABEL_428:
                v255 += v262;
              }
              v264 = 0;
              if ( v1461 )
              {
                v265 = 0LL;
                v266 = v1420;
                if ( (char *)v1352 - (char *)v1451 <= (__int64)(v1420 - (_QWORD)v245) )
                {
                  v267 = v1420 - (_DWORD)v245;
                }
                else
                {
                  v267 = (_DWORD)v1352 - (_DWORD)v1451;
                }
                v268 = -v267;
                if ( -v267 <= 3 )
                {
LABEL_438:
                  v271 = v267;
                  if ( v265 > v267 )
                  {
                    v272 = v244 + v266 - v1341 - (_QWORD)v1352;
                    v273 = &v1352[-1].m128i_i8[v265 + 12 + v1341];
                    do
                    {
                      if ( *v273 != v273[v272 + 3] )
                      {
                        break;
                      }
                      --v273;
                      --v264;
                    }
                    while ( (__int64)&v273[4LL - v1341 - (_QWORD)v1352] > v271 );
                    v217 = v1427;
                  }
                }
                else
                {
                  v269 = v1451 - 1;
                  v270 = (char *)((char *)v245 - (char *)v1451);
                  while ( *v269 == *(unsigned int *)((char *)v269 + (_QWORD)v270) )
                  {
                    v264 -= 4;
                    v268 -= 4;
                    v265 -= 4LL;
                    --v269;
                    if ( v268 <= 3 )
                    {
                      v266 = v1420;
                      goto LABEL_438;
                    }
                  }
                  _BitScanReverse(&v275, *v269 ^ *(unsigned int *)((char *)v269 + (_QWORD)v270));
                  v264 -= (31 - v275) >> 3;
                }
              }
              v208 = v1345;
              v274 = v255 - v264;
              if ( v274 > v1361 )
              {
                v1361 = v274;
                v1334 = v1444 - v216;
                v1435 = v264;
              }
            }
            else
            {
              v208 = v1345;
            }
LABEL_447:
            v233 = v1395;
            goto LABEL_448;
          }
LABEL_459:
          v278 = v1361;
          v279 = v1334;
          v39 = (unsigned __int64)v1399;
          v176 = v1341;
          v95 = (unsigned __int64)v1352;
          v1450 = (unsigned __int64)v199 + v1435;
          v198 = (unsigned __int64)v1488;
        }
        v299 = v1329;
        if ( v278 <= v176 )
        {
          break;
        }
        v300 = (const __m128i *)(v1329 + v39);
        if ( v1450 >= (unsigned __int64)v300->m128i_u64 + 3 )
        {
          if ( v95 >= (unsigned __int64)v300 )
          {
            v74 = v1329;
          }
          else if ( (__int64)(v95 - v39) >= 18 )
          {
            v74 = v95 - v39;
            v1329 = v95 - v39;
          }
          else
          {
            v74 = v1329;
            if ( v1329 > 18 )
            {
              v74 = 18;
            }
            v1329 = v74;
            if ( v39 + v74 > v198 - 4 )
            {
              v74 = v176 + v95 - v39 - 4;
              v1329 = v74;
            }
            v301 = v74 + v39 - v95;
            if ( v301 > 0 )
            {
              v95 += v301;
              v176 -= v301;
              v1352 = (const __m128i *)v95;
              v1341 = v176;
            }
          }
          v302 = v21;
          v303 = v39 - (_QWORD)v1411;
          v304 = v21;
          v305 = v21;
          v306 = (__m128i *)(v21 + 1);
          if ( a7 && (unsigned __int64)&v306->m128i_u64[1] + v303 / 0xFFuLL + v303 > v1415 )
          {
            v322 = v1399;
            v23 = v1411;
            goto LABEL_659;
          }
          if ( (unsigned __int64)v303 < 0xF )
          {
            *v304 = 16 * v303;
          }
          else
          {
            v307 = v303 - 15;
            *v304 = -16;
            if ( (unsigned __int64)(v303 - 15) >= 0xFF )
            {
              v308 = v307 * (unsigned __int128)0x8080808080808081uLL;
              BYTE8(v308) = -1;
              memset_0(v306, SDWORD2(v308), v307 / 0xFF);
              v278 = v1361;
              v306 = (__m128i *)((char *)v306 + v307 / 0xFF);
              v39 = (unsigned __int64)v1399;
              v176 = v1341;
              LOBYTE(v307) = v307 / 0xFF + v307;
            }
            v306->m128i_i8[0] = v307;
            v306 = (__m128i *)((char *)v306 + 1);
            v95 = (unsigned __int64)v1352;
          }
          v309 = (__m128i *)((char *)v306 + v303);
          v310 = v1411;
          if ( (unsigned __int64)((char *)v306 - (char *)v1411 + 31) > 0x3E )
          {
            v311 = v303;
            if ( v303 >= 32 )
            {
              v312 = (char *)v1411 - (char *)v306;
              do
              {
                v313 = _mm_loadu_si128(v310);
                v311 -= 32LL;
                v310 += 2;
                v314 = _mm_loadu_si128((__m128i *)((char *)v306 + v312 + 16));
                *v306 = v313;
                v306[1] = v314;
                v306 += 2;
              }
              while ( v311 >= 32 );
            }
          }
          if ( v306 < v309 )
          {
            v315 = (char *)v310 - (char *)v306;
            do
            {
              v306->m128i_i64[0] = *(__int64 *)((char *)v306->m128i_i64 + v315);
              v306 = (__m128i *)((char *)v306 + 8);
            }
            while ( v306 < v309 );
          }
          v21 = &v309->m128i_i8[2];
          v74 = v1329;
          v309->m128i_i16[0] = v1349;
          v1454 = &v309->m128i_i8[2];
          v316 = v1329 - 4LL;
          if ( a7 && (unsigned __int64)&v21[v316 / 0xFF + 6] > v1415 )
          {
            v322 = v1399;
            v23 = v1411;
            goto LABEL_659;
          }
          v317 = *v305;
          if ( v316 < 0xF )
          {
            *v304 = v317 + v316;
          }
          else
          {
            v318 = v1329 - 19LL;
            *v304 = v317 + 15;
            if ( v318 >= 0x1FE )
            {
              v319 = v318 / 0x1FE;
              v318 %= 0x1FEuLL;
              do
              {
                *v21 = -1;
                v320 = v21 + 1;
                *v320 = -1;
                v21 = v320 + 1;
                --v319;
              }
              while ( v319 );
            }
            if ( v318 >= 0xFF )
            {
              LOBYTE(v318) = v318 + 1;
              *v21++ = -1;
            }
            *v21++ = v318;
            v1454 = v21;
          }
          v74 = v176;
          v1411 = (const __m128i *)(v1329 + v39);
          v39 = v95;
          v1399 = (const __m128i *)v95;
          v95 = v1450;
          v1329 = v176;
          v176 = v278;
          v97 = v1466;
          v1352 = (const __m128i *)v1450;
          v1349 = v1366;
          v1366 = v1334;
          v1341 = v176;
        }
        else
        {
          if ( v1450 >= (unsigned __int64)v300 )
          {
            if ( v95 < (unsigned __int64)v300 )
            {
              v321 = v1329 + v39 - v95;
              v1341 = v176 - v321;
              v1352 = (const __m128i *)(v321 + v95);
              if ( v176 - v321 < 4 )
              {
                v1352 = (const __m128i *)v1450;
                v1366 = v279;
                v1341 = v278;
              }
            }
            v322 = v1399;
            v323 = v1411;
            v302 = v21;
            v324 = v21;
            v325 = v21;
            v326 = (char *)v1399 - (char *)v1411;
            v327 = (__m128i *)(v21 + 1);
            if ( a7 && (unsigned __int64)&v327->m128i_u64[1] + v326 / 0xFFuLL + v326 > v1415 )
            {
              v23 = v1411;
            }
            else
            {
              if ( (unsigned __int64)v326 < 0xF )
              {
                *v324 = 16 * v326;
              }
              else
              {
                v328 = v326 - 15;
                *v324 = -16;
                if ( (unsigned __int64)(v326 - 15) >= 0xFF )
                {
                  v329 = v328 * (unsigned __int128)0x8080808080808081uLL;
                  BYTE8(v329) = -1;
                  memset_0(v327, SDWORD2(v329), v328 / 0xFF);
                  v299 = v1329;
                  v327 = (__m128i *)((char *)v327 + v328 / 0xFF);
                  v278 = v1361;
                  v325 = v302;
                  v323 = v1411;
                  LOBYTE(v328) = v328 / 0xFF + v328;
                }
                v327->m128i_i8[0] = v328;
                v327 = (__m128i *)((char *)v327 + 1);
              }
              v330 = (__m128i *)((char *)v327 + v326);
              v331 = v323;
              if ( (unsigned __int64)((char *)v327 - (char *)v323 + 31) > 0x3E )
              {
                v332 = (char *)v1399 - (char *)v1411;
                if ( v326 >= 32 )
                {
                  v333 = (char *)v323 - (char *)v327;
                  do
                  {
                    v334 = _mm_loadu_si128(v331);
                    v332 -= 32LL;
                    v331 += 2;
                    v335 = _mm_loadu_si128((__m128i *)((char *)v327 + v333 + 16));
                    *v327 = v334;
                    v327[1] = v335;
                    v327 += 2;
                  }
                  while ( v332 >= 32 );
                }
              }
              if ( v327 < v330 )
              {
                v336 = (char *)v331 - (char *)v327;
                do
                {
                  v327->m128i_i64[0] = *(__int64 *)((char *)v327->m128i_i64 + v336);
                  v327 = (__m128i *)((char *)v327 + 8);
                }
                while ( v327 < v330 );
              }
              v21 = &v330->m128i_i8[2];
              v337 = v299 - 4;
              v330->m128i_i16[0] = v1349;
              v1454 = &v330->m128i_i8[2];
              if ( !a7 || (unsigned __int64)&v21[v337 / 0xFF + 6] <= v1415 )
              {
                v338 = *v325;
                if ( v337 < 0xF )
                {
                  *v324 = v338 + v337;
                }
                else
                {
                  v339 = v299 - 19;
                  *v324 = v338 + 15;
                  if ( (unsigned __int64)(v299 - 19) >= 0x1FE )
                  {
                    v340 = v339 / 0x1FE;
                    v339 %= 0x1FEuLL;
                    do
                    {
                      *v21 = -1;
                      v341 = v21 + 1;
                      *v341 = -1;
                      v21 = v341 + 1;
                      --v340;
                    }
                    while ( v340 );
                  }
                  if ( v339 >= 0xFF )
                  {
                    LOBYTE(v339) = v339 + 1;
                    *v21++ = -1;
                  }
                  *v21++ = v339;
                  v1454 = v21;
                }
                v74 = v278;
                v39 = v1450;
                v93 = v1366;
                v95 = (unsigned __int64)v1352;
                v94 = v1352;
                v96 = v1341;
                v1399 = (const __m128i *)v1450;
                v1411 = v300;
                v1349 = v1334;
                v1329 = v278;
                v1426 = v1366;
                goto LABEL_149;
              }
              v322 = v1399;
              v23 = v1411;
            }
            v74 = v1329;
LABEL_659:
            v405 = v1349;
            goto LABEL_660;
          }
          v74 = v1329;
          v176 = v278;
          v97 = v1466;
          v95 = v1450;
          v1341 = v176;
          v1352 = (const __m128i *)v1450;
          v1366 = v279;
        }
      }
      if ( v95 >= v1329 + v39 )
      {
        v74 = v1329;
      }
      else
      {
        v74 = v95 - v39;
        v1329 = v95 - v39;
      }
      v23 = v1411;
      v342 = a7;
      v302 = v21;
      v343 = v21;
      v344 = v21;
      v345 = v39 - (_QWORD)v1411;
      v346 = (__m128i *)(v21 + 1);
      if ( a7 && (unsigned __int64)&v346->m128i_u64[1] + v345 + v345 / 0xFF > v1415 )
      {
LABEL_652:
        v322 = v1399;
        goto LABEL_659;
      }
      if ( v345 < 0xF )
      {
        *v343 = 16 * v345;
      }
      else
      {
        v347 = v345 - 15;
        *v343 = -16;
        if ( v345 - 15 >= 0xFF )
        {
          v348 = v347 * (unsigned __int128)0x8080808080808081uLL;
          BYTE8(v348) = -1;
          memset_0(v346, SDWORD2(v348), v347 / 0xFF);
          v39 = (unsigned __int64)v1399;
          v346 = (__m128i *)((char *)v346 + v347 / 0xFF);
          v23 = v1411;
          v176 = v1341;
          LOBYTE(v347) = v347 / 0xFF + v347;
        }
        v346->m128i_i8[0] = v347;
        v346 = (__m128i *)((char *)v346 + 1);
        v342 = a7;
      }
      v349 = (__m128i *)((char *)v346 + v345);
      v350 = v23;
      if ( (unsigned __int64)((char *)v346 - (char *)v23 + 31) > 0x3E )
      {
        v351 = (char *)v349 - (char *)v346;
        if ( (char *)v349 - (char *)v346 >= 32 )
        {
          v352 = (char *)v23 - (char *)v346;
          do
          {
            v353 = _mm_loadu_si128(v350);
            v351 -= 32LL;
            v350 += 2;
            v354 = _mm_loadu_si128((__m128i *)((char *)v346 + v352 + 16));
            *v346 = v353;
            v346[1] = v354;
            v346 += 2;
          }
          while ( v351 >= 32 );
        }
      }
      if ( v346 < v349 )
      {
        v355 = (char *)v350 - (char *)v346;
        do
        {
          v346->m128i_i64[0] = *(__int64 *)((char *)v346->m128i_i64 + v355);
          v346 = (__m128i *)((char *)v346 + 8);
        }
        while ( v346 < v349 );
      }
      v74 = v1329;
      v349->m128i_i16[0] = v1349;
      v356 = &v349->m128i_i8[2];
      v357 = v1329 - 4LL;
      if ( v342 && (unsigned __int64)&v356[v357 / 0xFF + 6] > v1415 )
      {
        v322 = v1399;
        goto LABEL_659;
      }
      v358 = *v344;
      if ( v357 < 0xF )
      {
        *v343 = v357 + v358;
      }
      else
      {
        v359 = v1329 - 19LL;
        *v343 = v358 + 15;
        if ( v359 >= 0x1FE )
        {
          v360 = v359 / 0x1FE;
          v359 %= 0x1FEuLL;
          do
          {
            *v356 = -1;
            v361 = v356 + 1;
            *v361 = -1;
            v356 = v361 + 1;
            --v360;
          }
          while ( v360 );
        }
        if ( v359 >= 0xFF )
        {
          LOBYTE(v359) = v359 + 1;
          *v356++ = -1;
        }
        *v356++ = v359;
      }
      v362 = (const __m128i *)(v1329 + v39);
      v363 = a7;
      v364 = (char *)v1352 - (char *)v362;
      v1399 = v1352;
      v302 = v356;
      v365 = v356;
      v366 = v356;
      v367 = v362;
      v368 = (__m128i *)(v356 + 1);
      v322 = v1352;
      if ( a7 && (unsigned __int64)&v368->m128i_u64[1] + v364 / 0xFF + v364 > v1415 )
      {
        v377 = v1366;
        v23 = v362;
        v1411 = v362;
        goto LABEL_650;
      }
      if ( v364 < 0xF )
      {
        *v365 = 16 * v364;
      }
      else
      {
        v369 = v364 - 15;
        *v365 = -16;
        if ( v364 - 15 >= 0xFF )
        {
          v370 = v369 * (unsigned __int128)0x8080808080808081uLL;
          BYTE8(v370) = -1;
          memset_0(v368, SDWORD2(v370), v369 / 0xFF);
          v363 = a7;
          v368 = (__m128i *)((char *)v368 + v369 / 0xFF);
          v366 = v302;
          v369 %= 0xFFuLL;
        }
        v368->m128i_i8[0] = v369;
        v368 = (__m128i *)((char *)v368 + 1);
      }
      v371 = (__m128i *)((char *)v368 + v364);
      if ( (char *)v368 - (char *)v367 >= 32 || (v1411 = v367, v23 = v367, (char *)v368 - (char *)v367 <= -32) )
      {
        v1411 = v367;
        v372 = (char *)v371 - (char *)v368;
        v23 = v367;
        if ( (char *)v371 - (char *)v368 >= 32 )
        {
          v1411 = v367;
          v373 = (char *)v367 - (char *)v368;
          do
          {
            v374 = _mm_loadu_si128(v367);
            v372 -= 32LL;
            v367 += 2;
            v375 = _mm_loadu_si128((__m128i *)((char *)v368 + v373 + 16));
            *v368 = v374;
            v368[1] = v375;
            v368 += 2;
          }
          while ( v372 >= 32 );
        }
      }
      if ( v368 < v371 )
      {
        v376 = (char *)v367 - (char *)v368;
        do
        {
          v368->m128i_i64[0] = *(__int64 *)((char *)v368->m128i_i64 + v376);
          v368 = (__m128i *)((char *)v368 + 8);
        }
        while ( v368 < v371 );
      }
      v377 = v1366;
      v176 = v1341;
      v371->m128i_i16[0] = v1366;
      v21 = &v371->m128i_i8[2];
      v1454 = v21;
      v378 = v1341 - 4LL;
      if ( !v363 || (unsigned __int64)&v21[v378 / 0xFF + 6] <= v1415 )
      {
        v379 = *v366;
        if ( v378 < 0xF )
        {
          *v365 = v378 + v379;
        }
        else
        {
          v380 = v1341 - 19LL;
          *v365 = v379 + 15;
          if ( v380 >= 0x1FE )
          {
            v381 = v380 / 0x1FE;
            v380 %= 0x1FEuLL;
            do
            {
              *v21 = -1;
              v382 = v21 + 1;
              *v382 = -1;
              v21 = v382 + 1;
              --v381;
            }
            while ( v381 );
          }
          if ( v380 >= 0xFF )
          {
            LOBYTE(v380) = v380 + 1;
            *v21++ = -1;
          }
          *v21++ = v380;
          v1454 = v21;
        }
        v383 = v1488;
LABEL_645:
        v1411 = v383;
        v23 = v383;
        v1399 = v383;
        v22 = v383;
LABEL_646:
        if ( v22 > (const __m128i *)v1466 )
        {
          goto LABEL_688;
        }
        v20 = HIDWORD(v1514);
        continue;
      }
      break;
    }
    v322 = v1352;
LABEL_650:
    v405 = v377;
    v74 = v176;
LABEL_660:
    v400 = v1415;
LABEL_661:
    if ( a7 != 2 )
    {
      v422 = 0;
      goto LABEL_706;
    }
    v406 = (char *)v322 - (char *)v23;
    v21 = v302;
    v407 = ((char *)v322 - (char *)v23 + 240) / 0xFFuLL + (char *)v322 - (char *)v23 + 1;
    if ( (unsigned __int64)&v302[v407] > v400 - 3 )
    {
LABEL_688:
      v24 = v1415;
    }
    else
    {
      if ( v74 > 255 * (v400 - 3 - v407 - (unsigned __int64)v302) + 18 )
      {
        v74 = 255 * (v400 - 3 - v407 - (_DWORD)v302) + 18;
      }
      v408 = v74;
      v24 = v1415;
      if ( (__int64)(v1415 + v408 - v407 - (_QWORD)v302 + 2) >= 12 )
      {
        v409 = (__m128i *)(v302 + 1);
        if ( (unsigned __int64)v406 < 0xF )
        {
          *v302 = 16 * v406;
        }
        else
        {
          v410 = v406 - 15;
          *v302 = -16;
          if ( (unsigned __int64)(v406 - 15) >= 0xFF )
          {
            v411 = v410 * (unsigned __int128)0x8080808080808081uLL;
            BYTE8(v411) = -1;
            memset_0(v302 + 1, SDWORD2(v411), v410 / 0xFF);
            v23 = v1411;
            v409 = (__m128i *)((char *)v409 + v410 / 0xFF);
            v24 = v1415;
            v410 %= 0xFFuLL;
          }
          v409->m128i_i8[0] = v410;
          v409 = (__m128i *)((char *)v409 + 1);
        }
        v412 = (__m128i *)((char *)v409 + v406);
        if ( (unsigned __int64)((char *)v409 - (char *)v23 + 31) > 0x3E )
        {
          v413 = v406;
          if ( v406 >= 32 )
          {
            v414 = (char *)v23 - (char *)v409;
            do
            {
              v415 = _mm_loadu_si128(v23);
              v413 -= 32LL;
              v23 += 2;
              v416 = _mm_loadu_si128((__m128i *)((char *)v409 + v414 + 16));
              *v409 = v415;
              v409[1] = v416;
              v409 += 2;
            }
            while ( v413 >= 32 );
          }
        }
        if ( v409 < v412 )
        {
          v417 = (char *)v23 - (char *)v409;
          do
          {
            v409->m128i_i64[0] = *(__int64 *)((char *)v409->m128i_i64 + v417);
            v409 = (__m128i *)((char *)v409 + 8);
          }
          while ( v409 < v412 );
        }
        v412->m128i_i16[0] = v405;
        v418 = *v302;
        v21 = &v412->m128i_i8[2];
        if ( (unsigned __int64)(v408 - 4) < 0xF )
        {
          *v302 = v408 - 4 + v418;
        }
        else
        {
          v419 = v408 - 19;
          *v302 = v418 + 15;
          if ( (unsigned __int64)(v408 - 19) >= 0x1FE )
          {
            v420 = v419 / 0x1FE;
            v419 %= 0x1FEuLL;
            do
            {
              *v21 = -1;
              v421 = v21 + 1;
              *v421 = -1;
              v21 = v421 + 1;
              --v420;
            }
            while ( v420 );
          }
          if ( v419 >= 0xFF )
          {
            LOBYTE(v419) = v419 + 1;
            *v21++ = -1;
          }
          *v21++ = v419;
        }
        v23 = (const __m128i *)((char *)v1399 + v408);
        v1411 = (const __m128i *)((char *)v1399 + v408);
      }
    }
    v25 = v1480;
LABEL_690:
    v423 = v25 - (__int8 *)v23;
    v1481 = v423;
    v424 = v21;
    if ( a7 == 2 )
    {
      v24 += 5LL;
    }
    else if ( !a7 )
    {
LABEL_697:
      v425 = v423 + (_DWORD)v23;
      if ( v423 < 0xF )
      {
        *v21 = 16 * v423;
        v429 = (_DWORD)v21 + 1;
      }
      else
      {
        *v21 = -16;
        v426 = v423 - 15;
        v427 = v21 + 1;
        if ( v423 - 15 >= 0xFF )
        {
          v428 = v426 * (unsigned __int128)0x8080808080808081uLL;
          BYTE8(v428) = -1;
          memset_0(v427, SDWORD2(v428), v426 / 0xFF);
          v23 = v1411;
          v427 += v426 / 0xFF;
          v423 = v1481;
          LOBYTE(v426) = v426 / 0xFF + v426;
        }
        v424 = v427;
        *v427 = v426;
        v429 = (_DWORD)v427 + 1;
      }
      memmove(v424 + 1, v23, v423);
      v422 = v423 + v429 - (_DWORD)a3;
      *a4 = v425 - (_DWORD)Src;
LABEL_705:
      if ( v422 > 0 )
      {
        return (unsigned int)v422;
      }
LABEL_706:
      *((_BYTE *)a1 + 262183) = 1;
      return (unsigned int)v422;
    }
    if ( (unsigned __int64)&v21[(v423 + 240) / 0xFF + 1 + v423] > v24 )
    {
      if ( a7 == 1 )
      {
        v422 = 0;
        goto LABEL_706;
      }
      v423 = v24 - (_QWORD)v21 - 1 - ((v24 - (unsigned __int64)v21 - 1 + 241) >> 8);
      v1481 = v423;
    }
    goto LABEL_697;
  }
  v431 = 0;
  if ( v11
    || *a4 <= 4096
    || (v432 = (const void *)a1[32773], !(unsigned int)isStateCompatible((__int64)a1, (__int64)v432)) )
  {
    v837 = 1;
    if ( a7 == 2 && a5 < 1 )
    {
      return v431;
    }
    v838 = *a4;
    if ( (unsigned int)v838 > 0x7E000000 )
    {
      return v431;
    }
    a1[0x8000] = v9 + v838;
    CLevelParams = LZ4HC_getCLevelParams((__int64)v1520, a6);
    v1518 = *(_QWORD *)CLevelParams;
    if ( !(unsigned int)*(_QWORD *)CLevelParams )
    {
      v842 = LZ4MID_compress((__int64)a1, v8, v841, a4, v840, a7, 1);
LABEL_2207:
      v1323 = v842;
      goto LABEL_2208;
    }
    if ( (_DWORD)v1518 != 1 )
    {
      v842 = LZ4HC_compress_optimal(
               (__int64)a1,
               (unsigned __int64)v8,
               v841,
               a4,
               v840,
               SHIDWORD(v1518),
               *(unsigned int *)(CLevelParams + 8),
               a7,
               a6 >= 12,
               1,
               *((_BYTE *)a1 + 262182) != 0);
      goto LABEL_2207;
    }
    v843 = *a4;
    v844 = &v841[v840];
    v845 = v841;
    v1484 = v841;
    v1355 = (__m128i *)v8;
    v846 = &v8->m128i_i8[v843];
    v1417 = v8;
    v1414 = (unsigned __int64)v8->m128i_u64 + v843 - 5;
    v847 = (unsigned __int64)&v841[v840 - 5];
    if ( a7 != 2 )
    {
      v847 = (unsigned __int64)v844;
    }
    v1509 = &v8->m128i_i8[v843];
    v1397 = 0LL;
    v1465 = (unsigned __int64)(v846 - 12);
    v848 = (unsigned int *)v8;
    *a4 = 0;
    v849 = v8;
    v1485 = 0LL;
    v1453 = v847;
    if ( (int)v843 < 13 || v8 > (const __m128i *)(v846 - 12) )
    {
LABEL_2153:
      v1303 = v846 - (__int8 *)v849;
      v1304 = v845;
      if ( a7 == 2 )
      {
        v847 += 5LL;
      }
      else if ( !a7 )
      {
LABEL_2200:
        v1324 = v1303 + (_DWORD)v849;
        if ( v1303 < 0xF )
        {
          *v845 = 16 * v1303;
          v1328 = (_DWORD)v845 + 1;
        }
        else
        {
          *v845 = -16;
          v1325 = v1303 - 15;
          v1326 = v845 + 1;
          if ( v1303 - 15 >= 0xFF )
          {
            v1327 = v1325 * (unsigned __int128)0x8080808080808081uLL;
            BYTE8(v1327) = -1;
            memset_0(v1326, SDWORD2(v1327), v1325 / 0xFF);
            v849 = v1417;
            v1326 += v1325 / 0xFF;
            LOBYTE(v837) = 1;
            LOBYTE(v1325) = v1325 / 0xFF + v1325;
          }
          v1304 = v1326;
          *v1326 = v1325;
          v1328 = (_DWORD)v1326 + 1;
        }
        memmove(v1304 + 1, v849, v1303);
        v1323 = v1328 + v1303 - (_DWORD)a3;
        *a4 = v1324 - (_DWORD)v8;
LABEL_2208:
        if ( v1323 > 0 )
        {
          return (unsigned int)v1323;
        }
LABEL_2209:
        *((_BYTE *)a1 + 262183) = v837;
        return (unsigned int)v1323;
      }
      if ( (unsigned __int64)&v845[(v1303 + 240) / 0xFF + 1 + v1303] > v847 )
      {
        if ( a7 == 1 )
        {
          v1323 = 0;
          goto LABEL_2209;
        }
        v1303 = v847 - (_QWORD)v845 - 1 - ((v847 - (unsigned __int64)v845 - 1 + 241) >> 8);
      }
      goto LABEL_2200;
    }
    while ( 1 )
    {
      v1331 = 3;
      v850 = *((unsigned int *)a1 + 65543);
      v851 = (_QWORD *)a1[32769];
      v852 = *((unsigned int *)a1 + 65542);
      v853 = v852 + (_DWORD)v848 - (_DWORD)v851;
      v1402 = a1[32773];
      v1423 = (char *)v851;
      v1408 = v853;
      v1392 = *((_DWORD *)a1 + 65543);
      if ( (int)v850 + 0x10000 <= v853 )
      {
        v854 = v853 - 0xFFFF;
        v837 = 0;
        v1382 = v853 - 0xFFFF;
      }
      else
      {
        v854 = *((_DWORD *)a1 + 65543);
        v1382 = v854;
      }
      v855 = a1[32770];
      v856 = *v848;
      v857 = 0;
      v1358 = 0;
      v1490 = 0LL;
      v1351 = 0;
      v1477 = v855 + v852 - v850;
      v858 = HIDWORD(v1518);
      v1468 = v855;
      v859 = *((_DWORD *)a1 + 65544);
      v1429 = HIDWORD(v1518);
      v1338 = v856;
      if ( v859 < v853 )
      {
        v860 = (_DWORD *)((char *)v851 + v859 - v852);
        do
        {
          v861 = (unsigned __int64)(unsigned int)(-1640531535 * *v860) >> 17;
          v862 = v859 - *((_DWORD *)a1 + v861);
          if ( v862 > 0xFFFF )
          {
            LOWORD(v862) = -1;
          }
          v860 = (_DWORD *)((char *)v860 + 1);
          *((_WORD *)a1 + (unsigned __int16)v859 + 0x10000) = v862;
          *((_DWORD *)a1 + v861) = v859++;
        }
        while ( v859 < v853 );
        LODWORD(v850) = v1392;
        v857 = 0;
        v858 = HIDWORD(v1518);
      }
      v863 = v1355;
      *((_DWORD *)a1 + 65544) = v853;
      v864 = (unsigned __int64)(unsigned int)(-1640531535 * v1355->m128i_i32[0]) >> 17;
      v1456 = v864;
      v865 = *((_DWORD *)a1 + v864);
      if ( v865 >= v854 )
      {
        while ( 1 )
        {
          v866 = v857;
          if ( v858 <= 0 )
          {
            goto LABEL_1569;
          }
          v1429 = v858 - 1;
          if ( v865 < (unsigned int)v852 )
          {
            v878 = (_DWORD *)(v855 + v865 - (unsigned int)v850);
            if ( v865 <= (int)v852 - 4 && *v878 == v856 )
            {
              v879 = (__int64 *)((char *)v1355->m128i_i64 + (unsigned int)v852 - v865);
              v880 = (__int64 *)((char *)v1355->m128i_i64 + 4);
              if ( (unsigned __int64)v879 > v1414 )
              {
                v879 = (_QWORD *)v1414;
              }
              v881 = (__int64 *)((char *)v1355->m128i_i64 + 4);
              v882 = v878 + 1;
              if ( v880 >= (_QWORD *)((char *)v879 - 7) )
              {
                while ( v881 < (_QWORD *)((char *)v879 - 7) )
                {
                  if ( *v882 != *v881 )
                  {
                    __asm { tzcnt   rax, r9 }
                    v885 = ((unsigned int)_RAX >> 3) - (_DWORD)v880 + (_DWORD)v881;
                    goto LABEL_1474;
                  }
                  ++v881;
LABEL_1462:
                  ++v882;
                }
                if ( v881 < (_QWORD *)((char *)v879 - 3) && *(_DWORD *)v882 == *(_DWORD *)v881 )
                {
                  v881 = (_QWORD *)((char *)v881 + 4);
                  v882 = (_QWORD *)((char *)v882 + 4);
                }
                if ( v881 < (_QWORD *)((char *)v879 - 1) && *(_WORD *)v882 == *(_WORD *)v881 )
                {
                  v881 = (_QWORD *)((char *)v881 + 2);
                  v882 = (_QWORD *)((char *)v882 + 2);
                }
                if ( v881 < v879 && *(_BYTE *)v882 == *(_BYTE *)v881 )
                {
                  LODWORD(v881) = (_DWORD)v881 + 1;
                }
                v885 = (_DWORD)v881 - (_DWORD)v880;
              }
              else
              {
                if ( *v882 == *v880 )
                {
                  v881 = (__int64 *)((char *)&v1355->m128i_i64[1] + 4);
                  goto LABEL_1462;
                }
                __asm { tzcnt   rcx, r10 }
                v885 = (unsigned int)_RCX >> 3;
              }
LABEL_1474:
              v888 = v885 + 4;
              v889 = (__int64 *)((char *)v1355->m128i_i64 + (int)(v885 + 4));
              if ( v889 == v879 && (unsigned __int64)v879 < v1414 )
              {
                v890 = v851;
                v891 = (__int64 *)((char *)v1355->m128i_i64 + v888);
                if ( (unsigned __int64)v889 >= v1414 - 7 )
                {
                  goto LABEL_1479;
                }
                if ( *v889 != *v851 )
                {
                  __asm { tzcnt   rcx, rcx }
                  v895 = (unsigned int)_RCX >> 3;
                }
                else
                {
                  v891 = v889 + 1;
                  v890 = v851 + 1;
LABEL_1479:
                  while ( (unsigned __int64)v891 < v1414 - 7 )
                  {
                    if ( *v890 != *v891 )
                    {
                      __asm { tzcnt   rax, r8 }
                      v895 = ((unsigned int)_RAX >> 3) - (_DWORD)v889 + (_DWORD)v891;
                      goto LABEL_1494;
                    }
                    ++v891;
                    ++v890;
                  }
                  if ( (unsigned __int64)v891 < v1414 - 3 && *(_DWORD *)v890 == *(_DWORD *)v891 )
                  {
                    v891 = (_QWORD *)((char *)v891 + 4);
                    v890 = (_QWORD *)((char *)v890 + 4);
                  }
                  if ( (unsigned __int64)v891 < v1414 - 1 && *(_WORD *)v890 == *(_WORD *)v891 )
                  {
                    v891 = (_QWORD *)((char *)v891 + 2);
                    v890 = (_QWORD *)((char *)v890 + 2);
                  }
                  if ( (unsigned __int64)v891 < v1414 && *(_BYTE *)v890 == *(_BYTE *)v891 )
                  {
                    LODWORD(v891) = (_DWORD)v891 + 1;
                  }
                  v895 = (_DWORD)v891 - (_DWORD)v889;
                }
LABEL_1494:
                v888 += v895;
              }
              v854 = v1382;
              v856 = v1338;
              v857 = v1358;
              if ( v888 > v1331 )
              {
                v1331 = v888;
                v1351 = v1408 - v865;
              }
            }
            v867 = v1355;
          }
          else
          {
            v867 = v1355;
            v868 = (_DWORD *)((char *)v851 + v865 - (unsigned int)v852);
            if ( *(__int16 *)((char *)v1355->m128i_i16 + v1331 - 1) == *(_WORD *)((char *)v868 + v1331 - 1)
              && *v868 == v856 )
            {
              v869 = (__int64 *)((char *)v1355->m128i_i64 + 4);
              v870 = v868 + 1;
              v871 = (__int64 *)((char *)v1355->m128i_i64 + 4);
              if ( (unsigned __int64)v1355->m128i_u64 + 4 >= v1414 - 7 )
              {
                while ( (unsigned __int64)v871 < v1414 - 7 )
                {
                  if ( *v870 != *v871 )
                  {
                    __asm { tzcnt   rax, r8 }
                    v874 = ((unsigned int)_RAX >> 3) - (_DWORD)v869 + (_DWORD)v871;
                    goto LABEL_1449;
                  }
                  ++v871;
LABEL_1437:
                  ++v870;
                }
                if ( (unsigned __int64)v871 < v1414 - 3 && *(_DWORD *)v870 == *(_DWORD *)v871 )
                {
                  v871 = (_QWORD *)((char *)v871 + 4);
                  v870 = (_QWORD *)((char *)v870 + 4);
                }
                if ( (unsigned __int64)v871 < v1414 - 1 && *(_WORD *)v870 == *(_WORD *)v871 )
                {
                  v871 = (_QWORD *)((char *)v871 + 2);
                  v870 = (_QWORD *)((char *)v870 + 2);
                }
                if ( (unsigned __int64)v871 < v1414 && *(_BYTE *)v870 == *(_BYTE *)v871 )
                {
                  LODWORD(v871) = (_DWORD)v871 + 1;
                }
                v874 = (_DWORD)v871 - (_DWORD)v869;
              }
              else
              {
                if ( *v870 == *v869 )
                {
                  v871 = (__int64 *)((char *)&v1355->m128i_i64[1] + 4);
                  goto LABEL_1437;
                }
                __asm { tzcnt   rcx, r8 }
                v874 = (unsigned int)_RCX >> 3;
              }
LABEL_1449:
              v856 = v1338;
              v877 = v874 + 4;
              v857 = v1358;
              v867 = v1355;
              if ( v877 > v1331 )
              {
                v1331 = v877;
                v1351 = v1408 - v865;
              }
            }
          }
          if ( SHIDWORD(v1518) <= 128 || *((_WORD *)a1 + (unsigned __int16)v865 + 0x10000) != 1 )
          {
            goto LABEL_1504;
          }
          v897 = v865 - 1;
          if ( v857 )
          {
            v1358 = v866;
            if ( v866 != 2 )
            {
              goto LABEL_1504;
            }
          }
          else
          {
            if ( (_BYTE)v856 != HIBYTE(v856) || (unsigned __int16)v856 != HIWORD(v856) )
            {
              v1358 = 1;
LABEL_1504:
              v854 = v1382;
              v865 -= *((unsigned __int16 *)a1 + (unsigned __int16)v865 + 0x10000);
              goto LABEL_1505;
            }
            v1358 = 2;
            v1490 = (unsigned int)LZ4HC_countPattern((__int64 *)((char *)v867->m128i_i64 + 4), v1414, v856) + 4LL;
          }
          if ( v897 < v854 || (unsigned int)v852 - v865 < 3 )
          {
            goto LABEL_1504;
          }
          if ( v897 >= (unsigned int)v852 )
          {
            v912 = 0;
            v913 = (unsigned __int64)&v1423[v897 - (unsigned int)v852];
          }
          else
          {
            v912 = 1;
            v913 = v1468 + v897 - v1392;
          }
          if ( *(_DWORD *)v913 != v1338 )
          {
            goto LABEL_1504;
          }
          v914 = v1414;
          if ( v912 )
          {
            v914 = v1477;
          }
          v916 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v913 + 4), v914, v1338) + 4LL;
          if ( v912 )
          {
            if ( v916 + v913 == v915 )
            {
              v917 = LZ4HC_rotatePattern(v916, v1338);
              v916 += (unsigned int)LZ4HC_countPattern(v1423, v1414, v917);
            }
            v918 = v1468;
          }
          else
          {
            v918 = (unsigned __int64)v1423;
          }
          v919 = LZ4HC_reverseCountPattern(v913, v918, v1338);
          v921 = v1423;
          v922 = v919;
          if ( !v912 && (char *)(v913 - v919) == v1423 && v1392 < (unsigned int)v852 )
          {
            v923 = LZ4HC_rotatePattern(-(char)v919, v920);
            v924 = LZ4HC_reverseCountPattern(v1477, v1468, v923);
            v921 = v1423;
            v922 = v924 + v925;
          }
          v854 = v1382;
          v926 = v1382;
          if ( v897 - v922 > v1382 )
          {
            v926 = v897 - v922;
          }
          v927 = v916 + v897 - v926;
          if ( v927 >= v1490 && v916 <= v1490 )
          {
            break;
          }
          if ( (unsigned int)v852 - v926 - 1 < 3 )
          {
            goto LABEL_1540;
          }
          v928 = v1490;
          if ( v927 < v1490 )
          {
            v928 = v916 + v897 - v926;
          }
          if ( v1331 < v928 )
          {
            if ( (unsigned __int64)(v852 + (char *)v1355 - v926 - v921) > 0xFFFF )
            {
              goto LABEL_1506;
            }
            v1331 = v928;
            v1351 = v1408 - v926;
          }
          v929 = *((unsigned __int16 *)a1 + (unsigned __int16)v926 + 0x10000);
          if ( v929 > v926 )
          {
LABEL_1506:
            v864 = v1456;
            v863 = v1355;
            goto LABEL_1507;
          }
          v865 = v926 - v929;
LABEL_1505:
          v851 = v1423;
          LODWORD(v850) = v1392;
          v857 = v1358;
          v855 = v1468;
          v858 = v1429;
          if ( v865 < v854 )
          {
            goto LABEL_1506;
          }
          v856 = v1338;
        }
        v865 = v897 + v916 - v1490;
        if ( (unsigned int)v852 - v865 - 1 >= 3 )
        {
          goto LABEL_1505;
        }
LABEL_1540:
        v865 = v852;
        goto LABEL_1505;
      }
LABEL_1507:
      v898 = v1429;
      v899 = 0;
      if ( v1429 > 0 && v837 )
      {
        v900 = *(_QWORD *)(v1402 + 262152);
        v901 = *(unsigned int *)(v1402 + 262168);
        v902 = *(_DWORD *)(v1402 + 4 * v864);
        v903 = v901 + *(_QWORD *)(v1402 + 0x40000) - v900;
        v904 = v854 + v902 - v903;
        v905 = v1408 - v904;
        if ( v1408 - v904 <= 0xFFFF )
        {
          do
          {
            v1430 = v898 - 1;
            if ( !v898 )
            {
              break;
            }
            v906 = (_DWORD *)(v902 + v900 - v901);
            if ( *v906 == v1338 )
            {
              v907 = (__int64 *)((char *)v863->m128i_i64 + 4);
              v908 = (__int64 *)((char *)v863->m128i_i64 + 4);
              v909 = (unsigned __int64)v863->m128i_u64 + v903 - v902;
              if ( v909 > v1414 )
              {
                v909 = v1414;
              }
              v910 = v906 + 1;
              if ( (unsigned __int64)v907 >= v909 - 7 )
              {
                while ( (unsigned __int64)v908 < v909 - 7 )
                {
                  if ( *v910 != *v908 )
                  {
                    __asm { tzcnt   rax, r9 }
                    v931 = ((unsigned int)_RAX >> 3) - (_DWORD)v907 + (_DWORD)v908;
                    goto LABEL_1565;
                  }
                  ++v908;
LABEL_1553:
                  ++v910;
                }
                if ( (unsigned __int64)v908 < v909 - 3 && *(_DWORD *)v910 == *(_DWORD *)v908 )
                {
                  v908 = (_QWORD *)((char *)v908 + 4);
                  v910 = (_QWORD *)((char *)v910 + 4);
                }
                if ( (unsigned __int64)v908 < v909 - 1 && *(_WORD *)v910 == *(_WORD *)v908 )
                {
                  v908 = (_QWORD *)((char *)v908 + 2);
                  v910 = (_QWORD *)((char *)v910 + 2);
                }
                if ( (unsigned __int64)v908 < v909 && *(_BYTE *)v910 == *(_BYTE *)v908 )
                {
                  LODWORD(v908) = (_DWORD)v908 + 1;
                }
                v931 = (_DWORD)v908 - (_DWORD)v907;
              }
              else
              {
                if ( *v910 == *v907 )
                {
                  v908 = v907 + 1;
                  goto LABEL_1553;
                }
                __asm { tzcnt   rcx, r9 }
                v931 = (unsigned int)_RCX >> 3;
              }
LABEL_1565:
              v934 = v931 + 4;
              if ( v934 > v1331 )
              {
                v1331 = v934;
                v1351 = v905;
              }
            }
            v863 = v1355;
            v935 = *(unsigned __int16 *)(v1402 + 2LL * (unsigned __int16)v902 + 0x20000);
            v904 -= v935;
            v902 -= v935;
            v898 = v1430;
            v905 = v1408 - v904;
          }
          while ( v1408 - v904 <= 0xFFFF );
          v845 = v1484;
        }
LABEL_1569:
        v899 = 0;
      }
      v936 = v1331;
      if ( v1331 >= 4 )
      {
        break;
      }
      v837 = 1;
      v849 = v1417;
      v848 = (unsigned __int32 *)((char *)v1355->m128i_u32 + 1);
      v1355 = (__m128i *)((char *)v1355 + 1);
LABEL_2150:
      if ( (unsigned __int64)v848 > v1465 )
      {
        v847 = v1453;
LABEL_2152:
        LODWORD(v8) = (_DWORD)Src;
        v846 = v1509;
        goto LABEL_2153;
      }
    }
    v937 = (char *)v1355;
    v938 = v1331;
    v939 = v1351;
    v940 = (char *)v1355;
    v941 = (unsigned __int64)v1397;
    v1448 = v1351;
LABEL_1573:
    v942 = v1465;
    v1439 = v938;
    v1505 = v940;
    while ( 1 )
    {
      v943 = (__m128i *)&v937[v936];
      v1495 = v943;
      if ( (unsigned __int64)v943 > v942 )
      {
        v837 = 0;
        v1348 = 0;
        v1343 = 0;
        v1066 = 0;
      }
      else
      {
        v944 = (unsigned __int32 *)((char *)&v943[-1].m128i_u32[3] + 2);
        v1398 = &v943[-1].m128i_i8[14];
        v1343 = v936;
        v945 = *((unsigned int *)a1 + 65542);
        v946 = *((unsigned int *)a1 + 65543);
        v947 = (_QWORD *)a1[32769];
        v948 = (_DWORD)v943 - 2 + *((_DWORD *)a1 + 65542) - (_DWORD)v947;
        v1516 = a1[32773];
        v1469 = v947;
        v1359 = *((_DWORD *)a1 + 65542);
        v1383 = v948;
        v1393 = *((_DWORD *)a1 + 65543);
        if ( (int)v946 + 0x10000 <= v948 )
        {
          v1363 = v948 - 0xFFFF;
        }
        else
        {
          v1363 = *((_DWORD *)a1 + 65543);
          v899 = 1;
        }
        v949 = a1[32770];
        v950 = (_DWORD)v944 - (_DWORD)v937;
        v951 = *((_DWORD *)a1 + 65544);
        v1374 = HIDWORD(v1518);
        v1368 = *v944;
        v1424 = v949;
        v1339 = 0;
        v952 = v945 + (_DWORD)v944 - (_DWORD)v947;
        v1478 = v945 + v949 - v946;
        v1511 = 0LL;
        v953 = 0;
        v1348 = 0;
        v1409 = 0;
        if ( v951 < v952 )
        {
          v954 = (_DWORD *)((char *)v947 + v951 - v945);
          do
          {
            v955 = (unsigned __int64)(unsigned int)(-1640531535 * *v954) >> 17;
            v956 = v951 - *((_DWORD *)a1 + v955);
            if ( v956 > 0xFFFF )
            {
              LOWORD(v956) = -1;
            }
            v954 = (_DWORD *)((char *)v954 + 1);
            *((_WORD *)a1 + (unsigned __int16)v951 + 0x10000) = v956;
            *((_DWORD *)a1 + v955) = v951++;
          }
          while ( v951 < v952 );
          LODWORD(v945) = v1359;
          v953 = 0;
          v949 = v1424;
          LODWORD(v946) = v1393;
        }
        *((_DWORD *)a1 + 65544) = v952;
        v957 = v950;
        v958 = v1363;
        v1457 = v957;
        v959 = (unsigned __int64)(-1640531535 * *v944) >> 17;
        v1491 = v959;
        v960 = *((_DWORD *)a1 + v959);
        if ( v960 >= v1363 )
        {
          while ( 1 )
          {
            v961 = v953;
            v1431 = v953;
            if ( v1374 <= 0 )
            {
              goto LABEL_1777;
            }
            --v1374;
            if ( v960 < (unsigned int)v945 )
            {
              break;
            }
            v962 = v1343;
            v963 = v960 - (unsigned int)v945;
            v964 = v1368;
            v965 = (_DWORD *)((char *)v947 + v963);
            if ( *(__int16 *)((char *)v1355->m128i_i16 + v1343 - 1) != *(_WORD *)((char *)v947 + v963 + v1343 - v957 - 1)
              || *v965 != v1368 )
            {
              LODWORD(v945) = v1359;
LABEL_1686:
              v953 = v1339;
              goto LABEL_1688;
            }
            v966 = 0;
            if ( v957 )
            {
              v967 = 0LL;
              if ( (char *)v1355 - v1398 <= -v963 )
              {
                v968 = -(int)v963;
              }
              else
              {
                v968 = (_DWORD)v1355 - (_DWORD)v1398;
              }
              v969 = -v968;
              if ( -v968 <= 3 )
              {
LABEL_1597:
                v972 = v968;
                if ( v967 > v968 )
                {
                  v973 = (char *)v947 + v967 + (unsigned int)v963 - 1;
                  do
                  {
                    if ( v973[(_QWORD)v1355 + v1331 - (unsigned __int64)(unsigned int)v963 - (_QWORD)v947 - 2] != *v973 )
                    {
                      break;
                    }
                    --v973;
                    --v966;
                  }
                  while ( (__int64)&v973[1LL - (unsigned int)v963 - (_QWORD)v947] > v972 );
                }
              }
              else
              {
                v970 = v965 - 1;
                v971 = v1398 - (char *)v965;
                while ( *v970 == *(_DWORD *)((char *)v970 + v971) )
                {
                  v966 -= 4;
                  v969 -= 4;
                  v967 -= 4LL;
                  --v970;
                  if ( v969 <= 3 )
                  {
                    goto LABEL_1597;
                  }
                }
                _BitScanReverse(&v978, *v970 ^ *(_DWORD *)((char *)v970 + v971));
                v966 -= (31 - v978) >> 3;
              }
              v962 = v1343;
            }
            v974 = v965 + 1;
            v975 = v1398 + 4;
            v976 = v1398 + 4;
            if ( (unsigned __int64)(v1398 + 4) >= v1414 - 7 )
            {
              while ( (unsigned __int64)v976 < v1414 - 7 )
              {
                if ( *v974 != *v976 )
                {
                  __asm { tzcnt   rax, r8 }
                  v980 = ((unsigned int)_RAX >> 3) - (_DWORD)v975 + (_DWORD)v976;
                  goto LABEL_1622;
                }
                ++v976;
LABEL_1610:
                ++v974;
              }
              if ( (unsigned __int64)v976 < v1414 - 3 && *(_DWORD *)v974 == *(_DWORD *)v976 )
              {
                v976 = (_QWORD *)((char *)v976 + 4);
                v974 = (_QWORD *)((char *)v974 + 4);
              }
              if ( (unsigned __int64)v976 < v1414 - 1 && *(_WORD *)v974 == *(_WORD *)v976 )
              {
                v976 = (_QWORD *)((char *)v976 + 2);
                v974 = (_QWORD *)((char *)v974 + 2);
              }
              if ( (unsigned __int64)v976 < v1414 && *(_BYTE *)v974 == *(_BYTE *)v976 )
              {
                LODWORD(v976) = (_DWORD)v976 + 1;
              }
              v980 = (_DWORD)v976 - (_DWORD)v975;
            }
            else
            {
              if ( *v974 == *v975 )
              {
                v976 = v1398 + 12;
                goto LABEL_1610;
              }
              __asm { tzcnt   rcx, r8 }
              v980 = (unsigned int)_RCX >> 3;
            }
LABEL_1622:
            LODWORD(v945) = v1359;
            v953 = v1339;
            v983 = v980 - v966 + 4;
            v964 = v1368;
            if ( v983 > v962 )
            {
              v1343 = v983;
              v1348 = v1383 - v960;
              v1409 = v966;
            }
            v961 = v1431;
LABEL_1688:
            if ( SHIDWORD(v1518) <= 128 || *((_WORD *)a1 + (unsigned __int16)v960 + 0x10000) != 1 )
            {
              goto LABEL_1694;
            }
            v1018 = v960 - 1;
            if ( v953 )
            {
              v1339 = v961;
              if ( v961 != 2 )
              {
                goto LABEL_1694;
              }
            }
            else
            {
              if ( (_BYTE)v964 != HIBYTE(v964) || (unsigned __int16)v964 != HIWORD(v964) )
              {
                v1339 = 1;
LABEL_1694:
                v958 = v1363;
LABEL_1695:
                LODWORD(v945) = v1359;
                v957 = v1457;
                v960 -= *((unsigned __int16 *)a1 + (unsigned __int16)v960 + 0x10000);
                goto LABEL_1696;
              }
              v1339 = 2;
              v1511 = (unsigned int)LZ4HC_countPattern(v1398 + 4, v1414, v964) + 4LL;
            }
            v958 = v1363;
            if ( v1018 < v1363 || (unsigned int)v945 - v960 < 3 )
            {
              goto LABEL_1695;
            }
            if ( v1018 >= (unsigned int)v945 )
            {
              v1026 = 0;
              v945 = (unsigned __int64)v947 + v1018 - (unsigned int)v945;
            }
            else
            {
              v1026 = 1;
              v945 = v1424 + v1018 - v1393;
            }
            if ( *(_DWORD *)v945 != v1368 )
            {
              goto LABEL_1695;
            }
            v1027 = v1414;
            if ( v1026 )
            {
              v1027 = v1478;
            }
            v1029 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v945 + 4), v1027, v1368) + 4LL;
            if ( v1026 )
            {
              if ( v945 + v1029 == v1028 )
              {
                v1030 = LZ4HC_rotatePattern(v1029, v1368);
                v1029 += (unsigned int)LZ4HC_countPattern(v947, v1414, v1030);
              }
              v1031 = v1424;
            }
            else
            {
              v1031 = (unsigned __int64)v947;
            }
            v1032 = LZ4HC_reverseCountPattern(v945, v1031, v1368);
            v1034 = v1032;
            if ( v1026 )
            {
              LODWORD(v945) = v1359;
            }
            else
            {
              v1035 = v945 - v1032 == (_QWORD)v947;
              LODWORD(v945) = v1359;
              if ( v1035 && v1393 < v1359 )
              {
                v1036 = LZ4HC_rotatePattern(-(char)v1032, v1033);
                v1037 = LZ4HC_reverseCountPattern(v1478, v1424, v1036);
                v1034 = v1037 + v1038;
              }
            }
            v1039 = v1018 - v1034;
            v958 = v1363;
            v1040 = v1363;
            if ( v1039 > v1363 )
            {
              v1040 = v1039;
            }
            v1041 = v1029 + v1018 - v1040;
            if ( v1041 < v1511 || v1029 > v1511 )
            {
              v957 = v1457;
              if ( (unsigned int)v945 - v1040 - 1 < 3 )
              {
LABEL_1726:
                v960 = v945;
                goto LABEL_1696;
              }
              v960 = v1040;
              if ( !v1457 )
              {
                v1042 = v1511;
                if ( v1041 < v1511 )
                {
                  v1042 = v1041;
                }
                if ( v1343 < v1042 )
                {
                  if ( (unsigned __int64)&v1398[(unsigned int)v945 - (unsigned __int64)v1040 - (_QWORD)v947] > 0xFFFF )
                  {
                    goto LABEL_1697;
                  }
                  v1343 = v1042;
                  v1348 = v1383 - v1040;
                }
                v1043 = *((unsigned __int16 *)a1 + (unsigned __int16)v1040 + 0x10000);
                if ( v1043 > v1040 )
                {
LABEL_1697:
                  v959 = v1491;
                  goto LABEL_1698;
                }
                v960 = v1040 - v1043;
              }
            }
            else
            {
              v957 = v1457;
              v960 = v1018 + v1029 - v1511;
              if ( (unsigned int)v945 - v960 - 1 < 3 )
              {
                goto LABEL_1726;
              }
            }
LABEL_1696:
            v949 = v1424;
            LODWORD(v946) = v1393;
            v953 = v1339;
            if ( v960 < v958 )
            {
              goto LABEL_1697;
            }
          }
          v984 = v960 - (unsigned int)v946;
          v985 = (unsigned int)v984;
          v986 = (_DWORD *)(v949 + v984);
          if ( v960 > (int)v945 - 4 || *v986 != v1368 )
          {
            v964 = v1368;
            v947 = v1469;
            goto LABEL_1688;
          }
          v987 = v986 + 1;
          v988 = &v1398[(unsigned int)v945 - v960];
          v989 = v1398 + 4;
          v990 = v1398 + 4;
          if ( (unsigned __int64)v988 > v1414 )
          {
            v988 = (char *)v1414;
          }
          if ( v989 >= v988 - 7 )
          {
            while ( v990 < v988 - 7 )
            {
              if ( *v987 != *(_QWORD *)v990 )
              {
                __asm { tzcnt   rax, r8 }
                v993 = ((unsigned int)_RAX >> 3) - (_DWORD)v989 + (_DWORD)v990;
                goto LABEL_1648;
              }
              v990 += 8;
LABEL_1636:
              ++v987;
            }
            if ( v990 < v988 - 3 && *(_DWORD *)v987 == *(_DWORD *)v990 )
            {
              v990 += 4;
              v987 = (_QWORD *)((char *)v987 + 4);
            }
            if ( v990 < v988 - 1 && *(_WORD *)v987 == *(_WORD *)v990 )
            {
              v990 += 2;
              v987 = (_QWORD *)((char *)v987 + 2);
            }
            if ( v990 < v988 && *(_BYTE *)v987 == *v990 )
            {
              LODWORD(v990) = (_DWORD)v990 + 1;
            }
            v993 = (_DWORD)v990 - (_DWORD)v989;
          }
          else
          {
            if ( *v987 == *(_QWORD *)v989 )
            {
              v990 = v1398 + 12;
              goto LABEL_1636;
            }
            __asm { tzcnt   rcx, r8 }
            v993 = (unsigned int)_RCX >> 3;
          }
LABEL_1648:
          v996 = v1398;
          v997 = v993 + 4;
          v998 = &v1398[v993 + 4];
          if ( v998 == v988 && (unsigned __int64)v988 < v1414 )
          {
            v999 = v1469;
            v1000 = &v1398[v997];
            if ( (unsigned __int64)v998 >= v1414 - 7 )
            {
              goto LABEL_1653;
            }
            if ( *v1469 != *(_QWORD *)v998 )
            {
              __asm { tzcnt   rcx, rdx }
              v1004 = (unsigned int)_RCX >> 3;
            }
            else
            {
              v1000 = v998 + 8;
              v999 = v1469 + 1;
LABEL_1653:
              while ( (unsigned __int64)v1000 < v1414 - 7 )
              {
                if ( *v999 != *(_QWORD *)v1000 )
                {
                  __asm { tzcnt   rax, r8 }
                  v1004 = ((unsigned int)_RAX >> 3) - (_DWORD)v998 + (_DWORD)v1000;
                  goto LABEL_1668;
                }
                v1000 += 8;
                ++v999;
              }
              if ( (unsigned __int64)v1000 < v1414 - 3 && *(_DWORD *)v999 == *(_DWORD *)v1000 )
              {
                v1000 += 4;
                v999 = (_QWORD *)((char *)v999 + 4);
              }
              if ( (unsigned __int64)v1000 < v1414 - 1 && *(_WORD *)v999 == *(_WORD *)v1000 )
              {
                v1000 += 2;
                v999 = (_QWORD *)((char *)v999 + 2);
              }
              if ( (unsigned __int64)v1000 < v1414 && *(_BYTE *)v999 == *v1000 )
              {
                LODWORD(v1000) = (_DWORD)v1000 + 1;
              }
              v1004 = (_DWORD)v1000 - (_DWORD)v998;
            }
LABEL_1668:
            v996 = v1398;
            v997 += v1004;
          }
          v1006 = 0;
          if ( v1457 )
          {
            v1007 = v1424;
            v1008 = 0LL;
            v1009 = v1355;
            if ( (char *)v1355 - v996 <= (__int64)(v1424 - (_QWORD)v986) )
            {
              v1010 = v1424 - (_DWORD)v986;
            }
            else
            {
              v1010 = (_DWORD)v1355 - (_DWORD)v996;
            }
            v1011 = -v1010;
            if ( -v1010 <= 3 )
            {
LABEL_1678:
              if ( (__int64)v1008 > v1010 )
              {
                v1014 = &v1009->m128i_i8[v1331 - v1007 - v985];
                v1015 = (char *)&v986[v1008 / 4 - 1] + 3;
                do
                {
                  if ( v1015[(_QWORD)v1014 - 2] != *v1015 )
                  {
                    break;
                  }
                  --v1015;
                  --v1006;
                }
                while ( (__int64)&v1015[1 - v1007 - v985] > v1010 );
              }
            }
            else
            {
              v1012 = v986 - 1;
              v1013 = v996 - (char *)v986;
              while ( *v1012 == *(_DWORD *)((char *)v1012 + v1013) )
              {
                v1006 -= 4;
                v1011 -= 4;
                v1008 -= 4LL;
                --v1012;
                if ( v1011 <= 3 )
                {
                  v1007 = v1424;
                  v1009 = v1355;
                  goto LABEL_1678;
                }
              }
              _BitScanReverse(&v1017, *v1012 ^ *(_DWORD *)((char *)v1012 + v1013));
              v1006 -= (31 - v1017) >> 3;
            }
          }
          v961 = v1431;
          v1016 = v997 - v1006;
          v947 = v1469;
          LODWORD(v945) = v1359;
          v964 = v1368;
          if ( v1016 > v1343 )
          {
            v1343 = v1016;
            v1348 = v1383 - v960;
            v1409 = v1006;
          }
          goto LABEL_1686;
        }
LABEL_1698:
        v1019 = v1374;
        if ( v1374 > 0 )
        {
          if ( v899 )
          {
            v1020 = *(unsigned int *)(v1516 + 262168);
            v1021 = *(_QWORD *)(v1516 + 262152);
            v1022 = *(_DWORD *)(v1516 + 4 * v959);
            v1512 = v1020 + *(_QWORD *)(v1516 + 0x40000) - v1021;
            v1023 = v1022 + v958 - v1512;
            v1024 = v1383 - v1023;
            v1364 = v1023;
            if ( v1383 - v1023 <= 0xFFFF )
            {
              v1025 = v1020 + *(_QWORD *)(v1516 + 0x40000) - v1021;
              do
              {
                v1044 = v1019--;
                v1375 = v1019;
                if ( !v1044 )
                {
                  break;
                }
                v1045 = (_DWORD *)(v1022 + v1021 - v1020);
                if ( *v1045 == v1368 )
                {
                  v1046 = v1045 + 1;
                  v1047 = (unsigned __int64)&v1398[v1025 - v1022];
                  v1048 = v1398 + 4;
                  v1049 = v1398 + 4;
                  if ( v1047 > v1414 )
                  {
                    v1047 = v1414;
                  }
                  if ( (unsigned __int64)v1048 >= v1047 - 7 )
                  {
                    while ( (unsigned __int64)v1049 < v1047 - 7 )
                    {
                      if ( *v1046 != *v1049 )
                      {
                        __asm { tzcnt   rax, r9 }
                        v1052 = ((unsigned int)_RAX >> 3) - (_DWORD)v1048 + (_DWORD)v1049;
                        goto LABEL_1759;
                      }
                      ++v1049;
LABEL_1747:
                      ++v1046;
                    }
                    if ( (unsigned __int64)v1049 < v1047 - 3 && *(_DWORD *)v1046 == *(_DWORD *)v1049 )
                    {
                      v1049 = (_QWORD *)((char *)v1049 + 4);
                      v1046 = (_QWORD *)((char *)v1046 + 4);
                    }
                    if ( (unsigned __int64)v1049 < v1047 - 1 && *(_WORD *)v1046 == *(_WORD *)v1049 )
                    {
                      v1049 = (_QWORD *)((char *)v1049 + 2);
                      v1046 = (_QWORD *)((char *)v1046 + 2);
                    }
                    if ( (unsigned __int64)v1049 < v1047 && *(_BYTE *)v1046 == *(_BYTE *)v1049 )
                    {
                      LODWORD(v1049) = (_DWORD)v1049 + 1;
                    }
                    v1052 = (_DWORD)v1049 - (_DWORD)v1048;
                  }
                  else
                  {
                    if ( *v1046 == *v1048 )
                    {
                      v1049 = v1398 + 12;
                      goto LABEL_1747;
                    }
                    __asm { tzcnt   rcx, r9 }
                    v1052 = (unsigned int)_RCX >> 3;
                  }
LABEL_1759:
                  v1055 = 0LL;
                  v1056 = v1052 + 4;
                  v1057 = 0;
                  if ( v1457 )
                  {
                    if ( (char *)v1355 - v1398 <= v1021 - (__int64)v1045 )
                    {
                      v1058 = v1021 - (_DWORD)v1045;
                    }
                    else
                    {
                      v1058 = (_DWORD)v1355 - (_DWORD)v1398;
                    }
                    v1059 = -v1058;
                    if ( -v1058 <= 3 )
                    {
LABEL_1767:
                      v1062 = v1058;
                      if ( v1055 > v1058 )
                      {
                        v1063 = (_BYTE *)(v1022 + v1021 + v1055 - *(unsigned int *)(v1516 + 262168) - 1);
                        do
                        {
                          if ( v1495->m128i_i8[v1055 - 3] != *v1063 )
                          {
                            break;
                          }
                          --v1057;
                          --v1055;
                          --v1063;
                        }
                        while ( v1055 > v1062 );
                        v1025 = v1512;
                      }
                    }
                    else
                    {
                      v1060 = v1398 - 4;
                      v1061 = (char *)v1045 - v1398;
                      while ( *(_DWORD *)v1060 == *(_DWORD *)&v1060[v1061] )
                      {
                        v1057 -= 4;
                        v1059 -= 4;
                        v1055 -= 4LL;
                        v1060 -= 4;
                        if ( v1059 <= 3 )
                        {
                          goto LABEL_1767;
                        }
                      }
                      _BitScanReverse(&v1067, *(_DWORD *)v1060 ^ *(_DWORD *)&v1060[v1061]);
                      v1057 -= (31 - v1067) >> 3;
                    }
                  }
                  v1023 = v1364;
                  v1064 = v1056 - v1057;
                  if ( v1064 > v1343 )
                  {
                    v1343 = v1064;
                    v1348 = v1024;
                    v1409 = v1057;
                  }
                  v1019 = v1375;
                }
                v1065 = *(unsigned __int16 *)(v1516 + 2LL * (unsigned __int16)v1022 + 0x20000);
                v1023 -= v1065;
                v1022 -= v1065;
                v1020 = *(unsigned int *)(v1516 + 262168);
                v1024 = v1383 - v1023;
                v1364 = v1023;
              }
              while ( v1383 - v1023 <= 0xFFFF );
              v845 = v1484;
            }
          }
        }
LABEL_1777:
        v940 = v1505;
        v941 = (unsigned __int64)&v1398[v1409];
        v938 = v1439;
        v899 = 0;
        v939 = v1448;
        v837 = v1343;
        v937 = (char *)v1355;
        v936 = v1331;
        v1066 = v1348;
        v942 = v1465;
        v1397 = (char *)v941;
      }
      if ( v837 <= v936 )
      {
        break;
      }
      if ( v940 < v937 && v941 < (unsigned __int64)&v937[v938] )
      {
        v937 = v940;
        v1355 = (__m128i *)v940;
        v1351 = v939;
        v936 = v938;
        v1331 = v938;
      }
      if ( (__int64)(v941 - (_QWORD)v937) >= 3 )
      {
        v1068 = (unsigned __int64)v1485;
        while ( 1 )
        {
          if ( (__int64)(v941 - (_QWORD)v937) < 18 )
          {
            v1069 = v936;
            if ( v936 > 18 )
            {
              v1069 = 18;
            }
            if ( (unsigned __int64)&v937[v1069] > v941 + v837 - 4LL )
            {
              v1069 = v837 + v941 - (_DWORD)v937 - 4;
            }
            v1070 = v1069 + (_DWORD)v937 - v941;
            if ( v1070 > 0 )
            {
              v941 += v1070;
              v837 -= v1070;
              v1397 = (char *)v941;
              v1343 = v837;
            }
          }
          v1071 = v941 + v837;
          v1479 = (__m128i *)v1071;
          if ( v1071 > v942 )
          {
            v1196 = 0;
            v1369 = 0;
            v1376 = 0;
            v1195 = 0;
          }
          else
          {
            v1072 = (unsigned int *)(v1071 - 3);
            v1369 = v837;
            v1486 = v1072;
            v1073 = *((unsigned int *)a1 + 65542);
            v1074 = *((unsigned int *)a1 + 65543);
            v1075 = (_QWORD *)a1[32769];
            v1076 = (_DWORD)v1072 + *((_DWORD *)a1 + 65542) - (_DWORD)v1075;
            v1506 = a1[32773];
            v1425 = v1075;
            v1340 = *((_DWORD *)a1 + 65542);
            v1394 = v1076;
            v1440 = *((_DWORD *)a1 + 65543);
            if ( (int)v1074 + 0x10000 <= v1076 )
            {
              v1077 = v1076 - 0xFFFF;
            }
            else
            {
              v1077 = *((_DWORD *)a1 + 65543);
              v899 = 1;
            }
            v1078 = a1[32770];
            LODWORD(v1079) = (_DWORD)v1072 - (_DWORD)v1397;
            v1384 = HIDWORD(v1518);
            v1080 = *v1072;
            v1081 = 1;
            v1517 = v1073 + v1078 - v1074;
            v1082 = 0;
            v1360 = 0;
            v1513 = 0LL;
            v1376 = 0;
            v1449 = 0;
            v1083 = a1;
            v1432 = v1077;
            v1458 = v1078;
            v1365 = v1080;
            v1084 = *((_DWORD *)a1 + 65544);
            if ( v1084 < v1076 )
            {
              v1085 = (_DWORD *)((char *)v1075 + v1084 - v1073);
              do
              {
                v1086 = (unsigned __int64)(unsigned int)(-1640531535 * *v1085) >> 17;
                v1087 = v1084 - *((_DWORD *)a1 + v1086);
                if ( v1087 > 0xFFFF )
                {
                  LOWORD(v1087) = -1;
                }
                v1085 = (_DWORD *)((char *)v1085 + 1);
                *((_WORD *)a1 + (unsigned __int16)v1084 + 0x10000) = v1087;
                *((_DWORD *)a1 + v1086) = v1084++;
              }
              while ( v1084 < v1076 );
              LODWORD(v1073) = v1340;
              LODWORD(v1074) = v1440;
              v1082 = 0;
              v1083 = a1;
            }
            *((_DWORD *)v1083 + 65544) = v1076;
            v1079 = (int)v1079;
            v1470 = (int)v1079;
            v1088 = (unsigned __int64)(-1640531535 * *v1486) >> 17;
            v1492 = v1088;
            v1089 = *((_DWORD *)v1083 + v1088);
            if ( v1089 >= v1077 )
            {
              while ( 1 )
              {
                v1090 = v1082;
                v1410 = v1082;
                if ( v1384 <= 0 )
                {
                  goto LABEL_2002;
                }
                --v1384;
                if ( v1089 < (unsigned int)v1073 )
                {
                  v1113 = v1089 - (unsigned int)v1074;
                  v1114 = (unsigned int)v1113;
                  v1115 = (_DWORD *)(v1113 + v1078);
                  if ( v1089 > (int)v1073 - 4 || *v1115 != v1365 )
                  {
                    v1093 = v1365;
LABEL_1908:
                    v1081 = 1;
                    goto LABEL_1909;
                  }
                  v1116 = v1115 + 1;
                  v1117 = (_QWORD *)((char *)v1486 + (unsigned int)v1073 - v1089);
                  v1118 = v1486 + 1;
                  v1119 = v1486 + 1;
                  if ( (unsigned __int64)v1117 > v1414 )
                  {
                    v1117 = (_QWORD *)v1414;
                  }
                  if ( v1118 >= (_QWORD *)((char *)v1117 - 7) )
                  {
                    while ( v1119 < (_QWORD *)((char *)v1117 - 7) )
                    {
                      if ( *v1116 != *v1119 )
                      {
                        __asm { tzcnt   rax, r8 }
                        v1122 = ((unsigned int)_RAX >> 3) - (_DWORD)v1118 + (_DWORD)v1119;
                        goto LABEL_1868;
                      }
                      ++v1119;
LABEL_1856:
                      ++v1116;
                    }
                    if ( v1119 < (_QWORD *)((char *)v1117 - 3) && *(_DWORD *)v1116 == *(_DWORD *)v1119 )
                    {
                      v1119 = (_QWORD *)((char *)v1119 + 4);
                      v1116 = (_QWORD *)((char *)v1116 + 4);
                    }
                    if ( v1119 < (_QWORD *)((char *)v1117 - 1) && *(_WORD *)v1116 == *(_WORD *)v1119 )
                    {
                      v1119 = (_QWORD *)((char *)v1119 + 2);
                      v1116 = (_QWORD *)((char *)v1116 + 2);
                    }
                    if ( v1119 < v1117 && *(_BYTE *)v1116 == *(_BYTE *)v1119 )
                    {
                      LODWORD(v1119) = (_DWORD)v1119 + 1;
                    }
                    v1122 = (_DWORD)v1119 - (_DWORD)v1118;
                  }
                  else
                  {
                    if ( *v1116 == *v1118 )
                    {
                      v1119 = v1486 + 3;
                      goto LABEL_1856;
                    }
                    __asm { tzcnt   rcx, r8 }
                    v1122 = (unsigned int)_RCX >> 3;
                  }
LABEL_1868:
                  v1125 = v1486;
                  v1126 = v1122 + 4;
                  v1127 = (_QWORD *)((char *)v1486 + (int)(v1122 + 4));
                  if ( v1127 == v1117 && (unsigned __int64)v1117 < v1414 )
                  {
                    v1128 = v1425;
                    v1129 = (_QWORD *)((char *)v1486 + v1126);
                    if ( (unsigned __int64)v1127 >= v1414 - 7 )
                    {
                      goto LABEL_1873;
                    }
                    if ( *v1127 != *v1425 )
                    {
                      __asm { tzcnt   rcx, rcx }
                      v1133 = (unsigned int)_RCX >> 3;
                    }
                    else
                    {
                      v1129 = v1127 + 1;
                      v1128 = v1425 + 1;
LABEL_1873:
                      while ( (unsigned __int64)v1129 < v1414 - 7 )
                      {
                        if ( *v1128 != *v1129 )
                        {
                          __asm { tzcnt   rax, r8 }
                          v1133 = ((unsigned int)_RAX >> 3) - (_DWORD)v1127 + (_DWORD)v1129;
                          goto LABEL_1888;
                        }
                        ++v1129;
                        ++v1128;
                      }
                      if ( (unsigned __int64)v1129 < v1414 - 3 && *(_DWORD *)v1128 == *(_DWORD *)v1129 )
                      {
                        v1129 = (_QWORD *)((char *)v1129 + 4);
                        v1128 = (_QWORD *)((char *)v1128 + 4);
                      }
                      if ( (unsigned __int64)v1129 < v1414 - 1 && *(_WORD *)v1128 == *(_WORD *)v1129 )
                      {
                        v1129 = (_QWORD *)((char *)v1129 + 2);
                        v1128 = (_QWORD *)((char *)v1128 + 2);
                      }
                      if ( (unsigned __int64)v1129 < v1414 && *(_BYTE *)v1128 == *(_BYTE *)v1129 )
                      {
                        LODWORD(v1129) = (_DWORD)v1129 + 1;
                      }
                      v1133 = (_DWORD)v1129 - (_DWORD)v1127;
                    }
LABEL_1888:
                    v1125 = v1486;
                    v1126 += v1133;
                  }
                  v1135 = 0;
                  if ( v1470 )
                  {
                    v1136 = v1397;
                    v1137 = 0LL;
                    v1138 = v1458;
                    if ( v1397 - (char *)v1125 <= (__int64)(v1458 - (_QWORD)v1115) )
                    {
                      v1139 = v1458 - (_DWORD)v1115;
                    }
                    else
                    {
                      v1139 = (_DWORD)v1397 - (_DWORD)v1125;
                    }
                    v1140 = -v1139;
                    if ( -v1139 <= 3 )
                    {
LABEL_1898:
                      v1143 = v1139;
                      if ( v1137 > v1139 )
                      {
                        v1144 = &v1136[-v1138 - v1114 + v1343];
                        v1145 = (_BYTE *)(v1114 + v1138 + v1137 - 1);
                        do
                        {
                          if ( v1145[(_QWORD)v1144 - 3] != *v1145 )
                          {
                            break;
                          }
                          --v1145;
                          --v1135;
                        }
                        while ( (__int64)&v1145[1 - v1138 - v1114] > v1143 );
                      }
                    }
                    else
                    {
                      v1141 = v1115 - 1;
                      v1142 = (char *)v1486 - (char *)v1115;
                      while ( *v1141 == *(_DWORD *)((char *)v1141 + v1142) )
                      {
                        v1135 -= 4;
                        v1140 -= 4;
                        v1137 -= 4LL;
                        --v1141;
                        if ( v1140 <= 3 )
                        {
                          v1138 = v1458;
                          v1136 = v1397;
                          goto LABEL_1898;
                        }
                      }
                      _BitScanReverse(&v1147, *v1141 ^ *(_DWORD *)((char *)v1141 + v1142));
                      v1135 -= (31 - v1147) >> 3;
                    }
                  }
                  v1090 = v1410;
                  v1146 = v1126 - v1135;
                  v1081 = 1;
                  LODWORD(v1073) = v1340;
                  v1093 = v1365;
                  if ( v1146 > v1369 )
                  {
                    v1369 = v1146;
                    v1376 = v1394 - v1089;
                    v1449 = v1135;
                  }
                  v1078 = v1458;
                  v1082 = v1360;
                }
                else
                {
                  v1091 = v1369;
                  v1092 = v1089 - (unsigned int)v1073;
                  v1093 = v1365;
                  v1094 = (_DWORD *)((char *)v1075 + v1092);
                  if ( *(_WORD *)&v1397[v1369 - 1] == *(_WORD *)((char *)v1075 + v1092 - v1079 + v1369 - 1)
                    && *v1094 == v1365 )
                  {
                    v1095 = 0;
                    if ( v1079 )
                    {
                      v1096 = 0LL;
                      if ( v1397 - (char *)v1486 <= -v1092 )
                      {
                        v1097 = -(int)v1092;
                      }
                      else
                      {
                        v1097 = (_DWORD)v1397 - (_DWORD)v1486;
                      }
                      v1098 = -v1097;
                      if ( -v1097 <= 3 )
                      {
LABEL_1817:
                        v1101 = v1097;
                        if ( v1096 > v1097 )
                        {
                          v1102 = (char *)v1075 + (unsigned int)v1092 + v1096 - 1;
                          do
                          {
                            if ( v1102[&v1397[-(unsigned int)v1092] - (char *)v1075 - 3 + v1343] != *v1102 )
                            {
                              break;
                            }
                            --v1102;
                            --v1095;
                          }
                          while ( (__int64)&v1102[1LL - (unsigned int)v1092 - (_QWORD)v1075] > v1101 );
                        }
                      }
                      else
                      {
                        v1099 = v1094 - 1;
                        v1100 = (char *)v1486 - (char *)v1094;
                        while ( *v1099 == *(_DWORD *)((char *)v1099 + v1100) )
                        {
                          v1095 -= 4;
                          v1098 -= 4;
                          v1096 -= 4LL;
                          --v1099;
                          if ( v1098 <= 3 )
                          {
                            goto LABEL_1817;
                          }
                        }
                        _BitScanReverse(&v1107, *v1099 ^ *(_DWORD *)((char *)v1099 + v1100));
                        v1095 -= (31 - v1107) >> 3;
                      }
                      v1091 = v1369;
                    }
                    v1103 = v1094 + 1;
                    v1104 = v1486 + 1;
                    v1105 = v1486 + 1;
                    if ( (unsigned __int64)(v1486 + 1) >= v1414 - 7 )
                    {
                      while ( (unsigned __int64)v1105 < v1414 - 7 )
                      {
                        if ( *v1103 != *v1105 )
                        {
                          __asm { tzcnt   rax, r8 }
                          v1109 = ((unsigned int)_RAX >> 3) - (_DWORD)v1104 + (_DWORD)v1105;
                          goto LABEL_1842;
                        }
                        ++v1105;
LABEL_1830:
                        ++v1103;
                      }
                      if ( (unsigned __int64)v1105 < v1414 - 3 && *(_DWORD *)v1103 == *(_DWORD *)v1105 )
                      {
                        v1105 = (_QWORD *)((char *)v1105 + 4);
                        v1103 = (_QWORD *)((char *)v1103 + 4);
                      }
                      if ( (unsigned __int64)v1105 < v1414 - 1 && *(_WORD *)v1103 == *(_WORD *)v1105 )
                      {
                        v1105 = (_QWORD *)((char *)v1105 + 2);
                        v1103 = (_QWORD *)((char *)v1103 + 2);
                      }
                      if ( (unsigned __int64)v1105 < v1414 && *(_BYTE *)v1103 == *(_BYTE *)v1105 )
                      {
                        LODWORD(v1105) = (_DWORD)v1105 + 1;
                      }
                      v1109 = (_DWORD)v1105 - (_DWORD)v1104;
                    }
                    else
                    {
                      if ( *v1103 == *v1104 )
                      {
                        v1105 = v1486 + 3;
                        goto LABEL_1830;
                      }
                      __asm { tzcnt   rcx, r8 }
                      v1109 = (unsigned int)_RCX >> 3;
                    }
LABEL_1842:
                    LODWORD(v1073) = v1340;
                    v1078 = v1458;
                    v1112 = v1109 - v1095 + 4;
                    v1082 = v1360;
                    v1093 = v1365;
                    if ( v1112 > v1091 )
                    {
                      v1369 = v1112;
                      v1376 = v1394 - v1089;
                      v1449 = v1095;
                    }
                    v1090 = v1410;
                    goto LABEL_1908;
                  }
                  LODWORD(v1073) = v1340;
                  v1078 = v1458;
                }
LABEL_1909:
                if ( SHIDWORD(v1518) <= 128 || *((_WORD *)a1 + (unsigned __int16)v1089 + 0x10000) != 1 )
                {
                  goto LABEL_1915;
                }
                v1148 = v1089 - 1;
                if ( v1082 )
                {
                  v1360 = v1090;
                  if ( v1090 != 2 )
                  {
                    goto LABEL_1915;
                  }
                }
                else
                {
                  if ( (_BYTE)v1093 != HIBYTE(v1093) || (unsigned __int16)v1093 != HIWORD(v1093) )
                  {
                    v1360 = 1;
LABEL_1915:
                    v1077 = v1432;
LABEL_1916:
                    LODWORD(v1073) = v1340;
                    v1079 = v1470;
                    v1149 = *((unsigned __int16 *)a1 + (unsigned __int16)v1089 + 0x10000);
LABEL_1917:
                    v1089 -= v1149;
                    goto LABEL_1918;
                  }
                  v1360 = 2;
                  v1513 = (unsigned int)LZ4HC_countPattern(v1486 + 1, v1414, v1093) + 4LL;
                  v1081 = 1;
                }
                v1077 = v1432;
                if ( v1148 < v1432 || (unsigned int)v1073 - v1089 < 3 )
                {
                  goto LABEL_1916;
                }
                if ( v1148 >= (unsigned int)v1073 )
                {
                  v1081 = 0;
                  v1073 = (unsigned __int64)v1425 + v1148 - (unsigned int)v1073;
                }
                else
                {
                  v1073 = v1078 + v1148 - v1440;
                }
                if ( *(_DWORD *)v1073 != v1365 )
                {
                  goto LABEL_1916;
                }
                v1164 = v1414;
                if ( v1081 )
                {
                  v1164 = v1517;
                }
                v1165 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v1073 + 4), v1164, v1365) + 4LL;
                if ( v1081 )
                {
                  if ( v1165 + v1073 == v1166 )
                  {
                    v1167 = LZ4HC_rotatePattern(v1165, v1365);
                    v1165 += (unsigned int)LZ4HC_countPattern(v1425, v1414, v1167);
                  }
                  v1168 = v1458;
                  v1169 = v1458;
                }
                else
                {
                  v1169 = (unsigned __int64)v1425;
                  v1168 = v1458;
                }
                v1170 = LZ4HC_reverseCountPattern(v1073, v1169, v1365);
                v1172 = (char *)v1425;
                v1173 = v1170;
                if ( v1081 )
                {
                  LODWORD(v1073) = v1340;
                }
                else
                {
                  v1035 = v1073 - v1170 == (_QWORD)v1425;
                  LODWORD(v1073) = v1340;
                  if ( v1035 && v1440 < v1340 )
                  {
                    v1174 = LZ4HC_rotatePattern(-(char)v1170, v1171);
                    v1175 = LZ4HC_reverseCountPattern(v1517, v1168, v1174);
                    v1172 = (char *)v1425;
                    v1173 = v1175 + v1176;
                  }
                }
                v1177 = v1148 - v1173;
                v1077 = v1432;
                v1089 = v1432;
                if ( v1177 > v1432 )
                {
                  v1089 = v1177;
                }
                v1178 = v1165 + v1148 - v1089;
                if ( v1178 >= v1513 && v1165 <= v1513 )
                {
                  v1079 = v1470;
                  v1089 = v1165 + v1148 - v1513;
                  v1081 = 1;
                  if ( (unsigned int)v1073 - v1089 - 1 < 3 )
                  {
                    v1089 = v1073;
                  }
                  goto LABEL_1919;
                }
                v1079 = v1470;
                if ( (unsigned int)v1073 - v1089 - 1 < 3 )
                {
                  v1089 = v1073;
                  goto LABEL_1918;
                }
                if ( !v1470 )
                {
                  v1179 = v1513;
                  if ( v1178 < v1513 )
                  {
                    v1179 = v1165 + v1148 - v1089;
                  }
                  if ( v1369 < v1179 )
                  {
                    if ( (unsigned __int64)(unsigned int)v1073 + (char *)v1486 - v1089 - v1172 > 0xFFFF )
                    {
                      goto LABEL_1920;
                    }
                    v1369 = v1179;
                    v1376 = v1394 - v1089;
                  }
                  v1149 = *((unsigned __int16 *)a1 + (unsigned __int16)v1089 + 0x10000);
                  if ( v1149 > v1089 )
                  {
LABEL_1920:
                    v1088 = v1492;
                    break;
                  }
                  goto LABEL_1917;
                }
LABEL_1918:
                v1081 = 1;
LABEL_1919:
                v1075 = v1425;
                v1078 = v1458;
                LODWORD(v1074) = v1440;
                v1082 = v1360;
                if ( v1089 < v1077 )
                {
                  goto LABEL_1920;
                }
              }
            }
            v1150 = v1384;
            if ( v1384 > 0 )
            {
              if ( v899 )
              {
                v1151 = *(_QWORD *)(v1506 + 262152);
                v1152 = *(unsigned int *)(v1506 + 262168);
                v1441 = *(_DWORD *)(v1506 + 4 * v1088);
                v1153 = v1152 + *(_QWORD *)(v1506 + 0x40000) - v1151;
                v1154 = v1077 + v1441 - v1153;
                v1496 = v1153;
                v1155 = v1394 - v1154;
                if ( v1394 - v1154 <= 0xFFFF )
                {
                  v1156 = *(_DWORD *)(v1506 + 4 * v1088);
                  do
                  {
                    v1157 = v1150--;
                    v1385 = v1150;
                    if ( !v1157 )
                    {
                      break;
                    }
                    v1158 = (_DWORD *)(v1156 + v1151 - v1152);
                    if ( *v1158 == v1365 )
                    {
                      v1159 = v1158 + 1;
                      v1160 = (unsigned __int64)v1486 + v1153 - v1156;
                      if ( v1160 > v1414 )
                      {
                        v1160 = v1414;
                      }
                      v1161 = v1486 + 1;
                      v1162 = v1486 + 1;
                      if ( (unsigned __int64)(v1486 + 1) >= v1160 - 7 )
                      {
                        while ( (unsigned __int64)v1162 < v1160 - 7 )
                        {
                          if ( *v1159 != *v1162 )
                          {
                            __asm { tzcnt   rax, r9 }
                            v1181 = ((unsigned int)_RAX >> 3) - (_DWORD)v1161 + (_DWORD)v1162;
                            goto LABEL_1983;
                          }
                          ++v1162;
LABEL_1971:
                          ++v1159;
                        }
                        if ( (unsigned __int64)v1162 < v1160 - 3 && *(_DWORD *)v1159 == *(_DWORD *)v1162 )
                        {
                          v1162 = (_QWORD *)((char *)v1162 + 4);
                          v1159 = (_QWORD *)((char *)v1159 + 4);
                        }
                        if ( (unsigned __int64)v1162 < v1160 - 1 && *(_WORD *)v1159 == *(_WORD *)v1162 )
                        {
                          v1162 = (_QWORD *)((char *)v1162 + 2);
                          v1159 = (_QWORD *)((char *)v1159 + 2);
                        }
                        if ( (unsigned __int64)v1162 < v1160 && *(_BYTE *)v1159 == *(_BYTE *)v1162 )
                        {
                          LODWORD(v1162) = (_DWORD)v1162 + 1;
                        }
                        v1181 = (_DWORD)v1162 - (_DWORD)v1161;
                      }
                      else
                      {
                        if ( *v1159 == *v1161 )
                        {
                          v1162 = v1486 + 3;
                          goto LABEL_1971;
                        }
                        __asm { tzcnt   rcx, r9 }
                        v1181 = (unsigned int)_RCX >> 3;
                      }
LABEL_1983:
                      v1184 = v1181 + 4;
                      v1185 = 0;
                      if ( v1470 )
                      {
                        v1186 = 0LL;
                        if ( v1397 - (char *)v1486 <= v1151 - (__int64)v1158 )
                        {
                          v1187 = v1151 - (_DWORD)v1158;
                        }
                        else
                        {
                          v1187 = (_DWORD)v1397 - (_DWORD)v1486;
                        }
                        v1188 = -v1187;
                        if ( -v1187 <= 3 )
                        {
LABEL_1992:
                          v1191 = v1187;
                          if ( v1186 > v1187 )
                          {
                            v1192 = (_BYTE *)(v1151
                                            + v1186
                                            + v1156
                                            - (unsigned __int64)*(unsigned int *)(v1506 + 262168)
                                            - 1);
                            do
                            {
                              if ( v1479->m128i_i8[v1186 - 4] != *v1192 )
                              {
                                break;
                              }
                              --v1185;
                              --v1186;
                              --v1192;
                            }
                            while ( v1186 > v1191 );
                            v1156 = v1441;
                          }
                        }
                        else
                        {
                          v1189 = v1158 - 1;
                          v1190 = (char *)v1486 - (char *)v1158;
                          while ( *v1189 == *(_DWORD *)((char *)v1189 + v1190) )
                          {
                            v1185 -= 4;
                            v1188 -= 4;
                            v1186 -= 4LL;
                            --v1189;
                            if ( v1188 <= 3 )
                            {
                              v1151 = *(_QWORD *)(v1506 + 262152);
                              goto LABEL_1992;
                            }
                          }
                          _BitScanReverse(&v1197, *v1189 ^ *(_DWORD *)((char *)v1189 + v1190));
                          v1185 -= (31 - v1197) >> 3;
                        }
                      }
                      v1151 = *(_QWORD *)(v1506 + 262152);
                      v1193 = v1184 - v1185;
                      v1150 = v1385;
                      if ( v1193 > v1369 )
                      {
                        v1369 = v1193;
                        v1376 = v1155;
                        v1449 = v1185;
                      }
                      v1152 = *(unsigned int *)(v1506 + 262168);
                    }
                    v1194 = *(unsigned __int16 *)(v1506 + 2LL * (unsigned __int16)v1156 + 0x20000);
                    v1154 -= v1194;
                    v1156 -= v1194;
                    v1153 = v1496;
                    v1155 = v1394 - v1154;
                    v1441 = v1156;
                  }
                  while ( v1394 - v1154 <= 0xFFFF );
                  v845 = v1484;
                }
              }
            }
LABEL_2002:
            v1195 = v1369;
            v1068 = (unsigned __int64)v1486 + v1449;
            v1196 = v1376;
            v899 = 0;
            v1071 = (unsigned __int64)v1479;
            v837 = v1343;
            v937 = (char *)v1355;
            v936 = v1331;
            v941 = (unsigned __int64)v1397;
            v1485 = (char *)v1068;
          }
          v1198 = v936;
          v1497 = v936;
          if ( v1195 <= v837 )
          {
            break;
          }
          v1199 = (unsigned __int64)&v937[v936];
          if ( v1068 >= v1199 + 3 )
          {
            if ( v941 < v1199 )
            {
              if ( (__int64)(v941 - (_QWORD)v937) >= 18 )
              {
                v1331 = v941 - (_DWORD)v937;
              }
              else
              {
                if ( v936 > 18 )
                {
                  v936 = 18;
                }
                v1331 = v936;
                if ( (unsigned __int64)&v937[v936] > v1071 - 4 )
                {
                  v936 = v837 + v941 - (_DWORD)v937 - 4;
                  v1331 = v936;
                }
                v1200 = v936 + (_DWORD)v937 - v941;
                if ( v1200 > 0 )
                {
                  v837 -= v1200;
                  v1397 = (char *)(v1200 + v941);
                  v1343 = v837;
                }
              }
            }
            v1201 = a7;
            v1202 = v845;
            v1203 = v937 - (char *)v1417;
            v1204 = v845;
            v1205 = v845;
            v1206 = (__m128i *)(v845 + 1);
            if ( a7 && (unsigned __int64)&v1206->m128i_u64[1] + v1203 / 0xFFuLL + v1203 > v1453 )
            {
              v1222 = (char *)v1355;
              LOBYTE(v837) = 1;
              goto LABEL_2161;
            }
            if ( (unsigned __int64)v1203 < 0xF )
            {
              *v1204 = 16 * v1203;
            }
            else
            {
              v1207 = v1203 - 15;
              *v1204 = -16;
              if ( (unsigned __int64)(v1203 - 15) >= 0xFF )
              {
                v1208 = v1207 * (unsigned __int128)0x8080808080808081uLL;
                BYTE8(v1208) = -1;
                memset_0(v1206, SDWORD2(v1208), v1207 / 0xFF);
                v1195 = v1369;
                v1206 = (__m128i *)((char *)v1206 + v1207 / 0xFF);
                v937 = (char *)v1355;
                v837 = v1343;
                LOBYTE(v1207) = v1207 / 0xFF + v1207;
              }
              v1206->m128i_i8[0] = v1207;
              v1206 = (__m128i *)((char *)v1206 + 1);
              v1201 = a7;
            }
            v1209 = (__m128i *)((char *)v1206 + v1203);
            v1210 = v1417;
            if ( (unsigned __int64)((char *)v1206 - (char *)v1417 + 31) > 0x3E )
            {
              v1211 = v1203;
              if ( v1203 >= 32 )
              {
                v1212 = (char *)v1417 - (char *)v1206;
                do
                {
                  v1213 = _mm_loadu_si128(v1210);
                  v1211 -= 32LL;
                  v1210 += 2;
                  v1214 = _mm_loadu_si128((__m128i *)((char *)v1206 + v1212 + 16));
                  *v1206 = v1213;
                  v1206[1] = v1214;
                  v1206 += 2;
                }
                while ( v1211 >= 32 );
              }
            }
            if ( v1206 < v1209 )
            {
              v1215 = (char *)v1210 - (char *)v1206;
              do
              {
                v1206->m128i_i64[0] = *(__int64 *)((char *)v1206->m128i_i64 + v1215);
                v1206 = (__m128i *)((char *)v1206 + 8);
              }
              while ( v1206 < v1209 );
            }
            v845 = &v1209->m128i_i8[2];
            v1209->m128i_i16[0] = v1351;
            v1484 = &v1209->m128i_i8[2];
            v1216 = v1331 - 4LL;
            if ( v1201 && (unsigned __int64)&v845[v1216 / 0xFF + 6] > v1453 )
            {
              v1222 = (char *)v1355;
              LOBYTE(v837) = 1;
              goto LABEL_2161;
            }
            v1217 = *v1205;
            if ( v1216 < 0xF )
            {
              *v1204 = v1216 + v1217;
            }
            else
            {
              v1218 = v1331 - 19LL;
              *v1204 = v1217 + 15;
              if ( v1218 >= 0x1FE )
              {
                v1219 = v1218 / 0x1FE;
                v1218 %= 0x1FEuLL;
                do
                {
                  *v845 = -1;
                  v1220 = v845 + 1;
                  *v1220 = -1;
                  v845 = v1220 + 1;
                  --v1219;
                }
                while ( v1219 );
              }
              if ( v1218 >= 0xFF )
              {
                LOBYTE(v1218) = v1218 + 1;
                *v845++ = -1;
              }
              *v845++ = v1218;
              v1484 = v845;
            }
            v936 = v837;
            v1068 = (unsigned __int64)v1485;
            v899 = 0;
            v1417 = (const __m128i *)&v937[v1331];
            v937 = v1397;
            v1355 = (__m128i *)v1397;
            v1351 = v1348;
            v1331 = v837;
            v1348 = v1376;
          }
          else
          {
            if ( v1068 >= v1199 )
            {
              if ( v941 < v1199 )
              {
                v1221 = v936 + (_DWORD)v937 - v941;
                v1343 = v837 - v1221;
                v1397 = (char *)(v1221 + v941);
                if ( v837 - v1221 < 4 )
                {
                  v1397 = (char *)v1068;
                  v1348 = v1196;
                  v1343 = v1195;
                }
              }
              v1222 = (char *)v1355;
              LOBYTE(v837) = 1;
              v1223 = a7;
              v1224 = (char *)v1355 - (char *)v1417;
              v1202 = v845;
              v1225 = v845;
              v1226 = v845;
              v1227 = (__m128i *)(v845 + 1);
              if ( a7 && (unsigned __int64)&v1227->m128i_u64[1] + v1224 / 0xFFuLL + v1224 > v1453 )
              {
                goto LABEL_2161;
              }
              if ( (unsigned __int64)v1224 < 0xF )
              {
                *v1225 = 16 * v1224;
              }
              else
              {
                v1228 = v1224 - 15;
                *v1225 = -16;
                if ( (unsigned __int64)(v1224 - 15) >= 0xFF )
                {
                  v1229 = v1228 * (unsigned __int128)0x8080808080808081uLL;
                  BYTE8(v1229) = -1;
                  memset_0(v1227, SDWORD2(v1229), v1228 / 0xFF);
                  v1198 = v1497;
                  v1227 = (__m128i *)((char *)v1227 + v1228 / 0xFF);
                  v1195 = v1369;
                  v1226 = v1202;
                  LOBYTE(v837) = 1;
                  LOBYTE(v1228) = v1228 / 0xFF + v1228;
                }
                v1227->m128i_i8[0] = v1228;
                v1227 = (__m128i *)((char *)v1227 + 1);
                v1223 = a7;
              }
              v1230 = (__m128i *)((char *)v1227 + v1224);
              v1231 = v1417;
              if ( (unsigned __int64)((char *)v1227 - (char *)v1417 + 31) > 0x3E )
              {
                v1232 = (char *)v1355 - (char *)v1417;
                if ( v1224 >= 32 )
                {
                  v1233 = (char *)v1417 - (char *)v1227;
                  do
                  {
                    v1234 = _mm_loadu_si128(v1231);
                    v1232 -= 32LL;
                    v1231 += 2;
                    v1235 = _mm_loadu_si128((__m128i *)((char *)v1227 + v1233 + 16));
                    *v1227 = v1234;
                    v1227[1] = v1235;
                    v1227 += 2;
                  }
                  while ( v1232 >= 32 );
                }
              }
              if ( v1227 < v1230 )
              {
                v1236 = (char *)v1231 - (char *)v1227;
                do
                {
                  v1227->m128i_i64[0] = *(__int64 *)((char *)v1227->m128i_i64 + v1236);
                  v1227 = (__m128i *)((char *)v1227 + 8);
                }
                while ( v1227 < v1230 );
              }
              v845 = &v1230->m128i_i8[2];
              v1230->m128i_i16[0] = v1351;
              v1484 = &v1230->m128i_i8[2];
              v1237 = v1198 - 4;
              if ( !v1223 || (unsigned __int64)&v845[v1237 / 0xFF + 6] <= v1453 )
              {
                v1238 = *v1226;
                if ( v1237 < 0xF )
                {
                  *v1225 = v1237 + v1238;
                }
                else
                {
                  v1239 = v1198 - 19;
                  *v1225 = v1238 + 15;
                  if ( (unsigned __int64)(v1198 - 19) >= 0x1FE )
                  {
                    v1240 = v1239 / 0x1FE;
                    v1239 %= 0x1FEuLL;
                    do
                    {
                      *v845 = -1;
                      v1241 = v845 + 1;
                      *v1241 = -1;
                      v845 = v1241 + 1;
                      --v1240;
                    }
                    while ( v1240 );
                  }
                  if ( v1239 >= 0xFF )
                  {
                    LOBYTE(v1239) = v1239 + 1;
                    *v845++ = -1;
                  }
                  *v845++ = v1239;
                  v1484 = v845;
                }
                v937 = v1485;
                v936 = v1195;
                v941 = (unsigned __int64)v1397;
                v899 = 0;
                v940 = v1397;
                v938 = v1343;
                v1417 = (const __m128i *)v1199;
                v939 = v1348;
                v1355 = (__m128i *)v1485;
                v1448 = v1348;
                v1351 = v1376;
                v1331 = v1195;
                goto LABEL_1573;
              }
              v1222 = (char *)v1355;
LABEL_2161:
              v849 = v1417;
LABEL_2162:
              v1306 = v1351;
              v1305 = v1331;
LABEL_2163:
              v847 = v1453;
LABEL_2164:
              if ( a7 != 2 )
              {
                v1323 = 0;
                goto LABEL_2209;
              }
              v1307 = v1222 - (char *)v849;
              v845 = v1202;
              v1308 = (v1222 - (char *)v849 + 240) / 0xFFuLL + v1222 - (char *)v849 + 1;
              if ( (unsigned __int64)&v1202[v1308] <= v847 - 3 )
              {
                if ( v1305 > 255 * (v847 - 3 - v1308 - (unsigned __int64)v1202) + 18 )
                {
                  v1305 = 255 * (v847 - 3 - v1308 - (_DWORD)v1202) + 18;
                }
                v1309 = v1305;
                if ( (__int64)(v1305 + v847 - v1308 - (_QWORD)v1202 + 2) >= 12 )
                {
                  v1310 = (__m128i *)(v1202 + 1);
                  if ( (unsigned __int64)v1307 < 0xF )
                  {
                    *v1202 = 16 * v1307;
                  }
                  else
                  {
                    v1311 = v1307 - 15;
                    *v1202 = -16;
                    if ( (unsigned __int64)(v1307 - 15) >= 0xFF )
                    {
                      v1312 = v1311 * (unsigned __int128)0x8080808080808081uLL;
                      BYTE8(v1312) = -1;
                      memset_0(v1202 + 1, SDWORD2(v1312), v1311 / 0xFF);
                      v849 = v1417;
                      v1310 = (__m128i *)((char *)v1310 + v1311 / 0xFF);
                      v847 = v1453;
                      LOBYTE(v837) = 1;
                      LOBYTE(v1311) = v1311 / 0xFF + v1311;
                    }
                    v1310->m128i_i8[0] = v1311;
                    v1310 = (__m128i *)((char *)v1310 + 1);
                  }
                  v1313 = (__m128i *)((char *)v1310 + v1307);
                  if ( (unsigned __int64)((char *)v1310 - (char *)v849 + 31) > 0x3E )
                  {
                    v1314 = v1307;
                    if ( v1307 >= 32 )
                    {
                      v1315 = (char *)v849 - (char *)v1310;
                      do
                      {
                        v1316 = _mm_loadu_si128(v849);
                        v1314 -= 32LL;
                        v849 += 2;
                        v1317 = _mm_loadu_si128((__m128i *)((char *)v1310 + v1315 + 16));
                        *v1310 = v1316;
                        v1310[1] = v1317;
                        v1310 += 2;
                      }
                      while ( v1314 >= 32 );
                    }
                  }
                  if ( v1310 < v1313 )
                  {
                    v1318 = (char *)v849 - (char *)v1310;
                    do
                    {
                      v1310->m128i_i64[0] = *(__int64 *)((char *)v1310->m128i_i64 + v1318);
                      v1310 = (__m128i *)((char *)v1310 + 8);
                    }
                    while ( v1310 < v1313 );
                  }
                  v1313->m128i_i16[0] = v1306;
                  v1319 = *v1202;
                  v845 = &v1313->m128i_i8[2];
                  if ( (unsigned __int64)(v1309 - 4) < 0xF )
                  {
                    *v1202 = v1319 + v1309 - 4;
                  }
                  else
                  {
                    v1320 = v1309 - 19;
                    *v1202 = v1319 + 15;
                    if ( (unsigned __int64)(v1309 - 19) >= 0x1FE )
                    {
                      v1321 = v1320 / 0x1FE;
                      v1320 %= 0x1FEuLL;
                      do
                      {
                        *v845 = -1;
                        v1322 = v845 + 1;
                        *v1322 = -1;
                        v845 = v1322 + 1;
                        --v1321;
                      }
                      while ( v1321 );
                    }
                    if ( v1320 >= 0xFF )
                    {
                      LOBYTE(v1320) = v1320 + 1;
                      *v845++ = -1;
                    }
                    *v845++ = v1320;
                  }
                  v849 = (__m128i *)((char *)v1355 + v1309);
                  v1417 = (__m128i *)((char *)v1355 + v1309);
                }
              }
              goto LABEL_2152;
            }
            v1348 = v1196;
          }
          v837 = v1195;
          v1397 = (char *)v1068;
          v942 = v1465;
          v941 = v1068;
          v1343 = v837;
        }
        if ( v941 < (unsigned __int64)&v937[v936] )
        {
          v1331 = v941 - (_DWORD)v937;
        }
        v849 = v1417;
        v1242 = a7;
        v1202 = v845;
        v1243 = v845;
        v1244 = v845;
        v1245 = v937 - (char *)v1417;
        v1246 = (__m128i *)(v845 + 1);
        if ( a7 && (unsigned __int64)&v1246->m128i_u64[1] + v1245 + v1245 / 0xFF > v1453 )
        {
          v1222 = (char *)v1355;
          LOBYTE(v837) = 1;
          goto LABEL_2162;
        }
        if ( v1245 < 0xF )
        {
          *v1243 = 16 * v1245;
        }
        else
        {
          v1247 = v1245 - 15;
          *v1243 = -16;
          if ( v1245 - 15 >= 0xFF )
          {
            v1248 = v1247 * (unsigned __int128)0x8080808080808081uLL;
            BYTE8(v1248) = -1;
            memset_0(v1246, SDWORD2(v1248), v1247 / 0xFF);
            v937 = (char *)v1355;
            v1246 = (__m128i *)((char *)v1246 + v1247 / 0xFF);
            v849 = v1417;
            v837 = v1343;
            LOBYTE(v1247) = v1247 / 0xFF + v1247;
          }
          v1246->m128i_i8[0] = v1247;
          v1246 = (__m128i *)((char *)v1246 + 1);
          v1242 = a7;
        }
        v1249 = (__m128i *)((char *)v1246 + v1245);
        v1250 = v849;
        if ( (unsigned __int64)((char *)v1246 - (char *)v849 + 31) > 0x3E )
        {
          v1251 = (char *)v1249 - (char *)v1246;
          if ( (char *)v1249 - (char *)v1246 >= 32 )
          {
            v1252 = (char *)v849 - (char *)v1246;
            do
            {
              v1253 = _mm_loadu_si128(v1250);
              v1251 -= 32LL;
              v1250 += 2;
              v1254 = _mm_loadu_si128((__m128i *)((char *)v1246 + v1252 + 16));
              *v1246 = v1253;
              v1246[1] = v1254;
              v1246 += 2;
            }
            while ( v1251 >= 32 );
          }
        }
        if ( v1246 < v1249 )
        {
          v1255 = (char *)v1250 - (char *)v1246;
          do
          {
            v1246->m128i_i64[0] = *(__int64 *)((char *)v1246->m128i_i64 + v1255);
            v1246 = (__m128i *)((char *)v1246 + 8);
          }
          while ( v1246 < v1249 );
        }
        v1249->m128i_i16[0] = v1351;
        v1256 = &v1249->m128i_i8[2];
        v1257 = v1331 - 4LL;
        if ( v1242 && (unsigned __int64)&v1256[v1257 / 0xFF + 6] > v1453 )
        {
          v1222 = (char *)v1355;
          LOBYTE(v837) = 1;
          goto LABEL_2162;
        }
        v1258 = *v1244;
        if ( v1257 < 0xF )
        {
          *v1243 = v1257 + v1258;
        }
        else
        {
          v1259 = v1331 - 19LL;
          *v1243 = v1258 + 15;
          if ( v1259 >= 0x1FE )
          {
            v1260 = v1259 / 0x1FE;
            v1259 %= 0x1FEuLL;
            do
            {
              *v1256 = -1;
              v1261 = v1256 + 1;
              *v1261 = -1;
              v1256 = v1261 + 1;
              --v1260;
            }
            while ( v1260 );
          }
          if ( v1259 >= 0xFF )
          {
            LOBYTE(v1259) = v1259 + 1;
            *v1256++ = -1;
          }
          *v1256++ = v1259;
        }
        v1262 = (const __m128i *)&v937[v1331];
        v1355 = (__m128i *)v1397;
        v1263 = v1397 - (char *)v1262;
        v1202 = v1256;
        v1264 = v1256;
        v1265 = v1256;
        v1266 = v1262;
        v1267 = (__m128i *)(v1256 + 1);
        v1268 = a7;
        v1222 = v1397;
        if ( a7 && (unsigned __int64)&v1267->m128i_u64[1] + v1263 / 0xFF + v1263 > v1453 )
        {
          v1277 = v1348;
          v849 = v1266;
          v1417 = v1266;
        }
        else
        {
          if ( v1263 < 0xF )
          {
            *v1264 = 16 * v1263;
          }
          else
          {
            v1269 = v1263 - 15;
            *v1264 = -16;
            if ( v1263 - 15 >= 0xFF )
            {
              v1270 = v1269 * (unsigned __int128)0x8080808080808081uLL;
              BYTE8(v1270) = -1;
              memset_0(v1267, SDWORD2(v1270), v1269 / 0xFF);
              v1268 = a7;
              v1267 = (__m128i *)((char *)v1267 + v1269 / 0xFF);
              v1265 = v1202;
              LOBYTE(v1269) = v1269 / 0xFF + v1269;
            }
            v1267->m128i_i8[0] = v1269;
            v1267 = (__m128i *)((char *)v1267 + 1);
          }
          v1271 = (__m128i *)((char *)v1267 + v1263);
          if ( (char *)v1267 - (char *)v1266 >= 32
            || (v1417 = v1266, v849 = v1266, (char *)v1267 - (char *)v1266 <= -32) )
          {
            v1417 = v1266;
            v1272 = (char *)v1271 - (char *)v1267;
            v849 = v1266;
            if ( (char *)v1271 - (char *)v1267 >= 32 )
            {
              v1417 = v1266;
              v1273 = (char *)v1266 - (char *)v1267;
              do
              {
                v1274 = _mm_loadu_si128(v1266);
                v1272 -= 32LL;
                v1266 += 2;
                v1275 = _mm_loadu_si128((__m128i *)((char *)v1267 + v1273 + 16));
                *v1267 = v1274;
                v1267[1] = v1275;
                v1267 += 2;
              }
              while ( v1272 >= 32 );
            }
          }
          if ( v1267 < v1271 )
          {
            v1276 = (char *)v1266 - (char *)v1267;
            do
            {
              v1267->m128i_i64[0] = *(__int64 *)((char *)v1267->m128i_i64 + v1276);
              v1267 = (__m128i *)((char *)v1267 + 8);
            }
            while ( v1267 < v1271 );
          }
          v1277 = v1348;
          v837 = v1343;
          v1271->m128i_i16[0] = v1348;
          v845 = &v1271->m128i_i8[2];
          v1484 = v845;
          v1278 = v1343 - 4LL;
          if ( !v1268 || (unsigned __int64)&v845[v1278 / 0xFF + 6] <= v1453 )
          {
            v1279 = *v1265;
            v837 = 1;
            if ( v1278 < 0xF )
            {
              *v1264 = v1278 + v1279;
            }
            else
            {
              v1280 = v1343 - 19LL;
              *v1264 = v1279 + 15;
              if ( v1280 >= 0x1FE )
              {
                v1281 = v1280 / 0x1FE;
                v1280 %= 0x1FEuLL;
                do
                {
                  *v845 = -1;
                  v1282 = v845 + 1;
                  *v1282 = -1;
                  v845 = v1282 + 1;
                  --v1281;
                }
                while ( v1281 );
              }
              if ( v1280 >= 0xFF )
              {
                LOBYTE(v1280) = v1280 + 1;
                *v845++ = -1;
              }
              *v845++ = v1280;
              v1484 = v845;
            }
            v1283 = v1479;
            goto LABEL_2149;
          }
          v1222 = v1397;
        }
        v1305 = v837;
        v1306 = v1277;
        LOBYTE(v837) = 1;
        goto LABEL_2163;
      }
      v937 = (char *)v941;
      v1355 = (__m128i *)v941;
      v1351 = v1066;
      v936 = v837;
      v1331 = v837;
    }
    v849 = v1417;
    v837 = 1;
    v1284 = a7;
    v1202 = v845;
    v1285 = v845;
    v1286 = v845;
    v1287 = v937 - (char *)v1417;
    v1288 = (__m128i *)(v845 + 1);
    if ( a7 )
    {
      v847 = v1453;
      if ( (unsigned __int64)&v1288->m128i_u64[1] + v1287 + v1287 / 0xFFuLL > v1453 )
      {
        goto LABEL_2175;
      }
    }
    if ( (unsigned __int64)v1287 < 0xF )
    {
      *v1285 = 16 * v1287;
    }
    else
    {
      v1289 = v1287 - 15;
      *v1285 = -16;
      if ( (unsigned __int64)(v1287 - 15) >= 0xFF )
      {
        v1290 = v1289 * (unsigned __int128)0x8080808080808081uLL;
        BYTE8(v1290) = -1;
        memset_0(v1288, SDWORD2(v1290), v1289 / 0xFF);
        v849 = v1417;
        v1288 = (__m128i *)((char *)v1288 + v1289 / 0xFF);
        v1284 = a7;
        v837 = 1;
        LOBYTE(v1289) = v1289 / 0xFF + v1289;
      }
      v1288->m128i_i8[0] = v1289;
      v1288 = (__m128i *)((char *)v1288 + 1);
      v936 = v1331;
    }
    v1291 = (__m128i *)((char *)v1288 + v1287);
    v1292 = v849;
    if ( (unsigned __int64)((char *)v1288 - (char *)v849 + 31) > 0x3E )
    {
      v1293 = v1287;
      if ( v1287 >= 32 )
      {
        v1294 = (char *)v849 - (char *)v1288;
        do
        {
          v1295 = _mm_loadu_si128(v1292);
          v1293 -= 32LL;
          v1292 += 2;
          v1296 = _mm_loadu_si128((__m128i *)((char *)v1288 + v1294 + 16));
          *v1288 = v1295;
          v1288[1] = v1296;
          v1288 += 2;
        }
        while ( v1293 >= 32 );
      }
    }
    if ( v1288 < v1291 )
    {
      v1297 = (char *)v1292 - (char *)v1288;
      do
      {
        v1288->m128i_i64[0] = *(__int64 *)((char *)v1288->m128i_i64 + v1297);
        v1288 = (__m128i *)((char *)v1288 + 8);
      }
      while ( v1288 < v1291 );
    }
    v845 = &v1291->m128i_i8[2];
    v1298 = v936 - 4LL;
    v1291->m128i_i16[0] = v1351;
    v1484 = &v1291->m128i_i8[2];
    if ( v1284 )
    {
      v847 = v1453;
      if ( (unsigned __int64)&v845[v1298 / 0xFF + 6] > v1453 )
      {
LABEL_2175:
        v1222 = (char *)v1355;
        v1305 = v1331;
        v1306 = v1351;
        goto LABEL_2164;
      }
    }
    v1299 = *v1286;
    if ( v1298 < 0xF )
    {
      *v1285 = v1298 + v1299;
    }
    else
    {
      v1300 = v936 - 19LL;
      *v1285 = v1299 + 15;
      if ( v1300 >= 0x1FE )
      {
        v1301 = v1300 / 0x1FE;
        v1300 %= 0x1FEuLL;
        do
        {
          *v845 = -1;
          v1302 = v845 + 1;
          *v1302 = -1;
          v845 = v1302 + 1;
          --v1301;
        }
        while ( v1301 );
      }
      if ( v1300 >= 0xFF )
      {
        LOBYTE(v1300) = v1300 + 1;
        *v845++ = -1;
      }
      *v845++ = v1300;
      v1484 = v845;
    }
    v1283 = v1495;
LABEL_2149:
    v1417 = v1283;
    v849 = v1283;
    v1355 = v1283;
    v848 = (unsigned int *)v1283;
    goto LABEL_2150;
  }
  memmove(a1, v432, 0x40030uLL);
  LZ4HC_setExternalDict((__int64)a1, (__int64)v8);
  *((_WORD *)a1 + 131090) = a6;
  if ( a7 == 2 && a5 < 1 )
  {
    return v431;
  }
  v433 = *a4;
  if ( (unsigned int)v433 > 0x7E000000 )
  {
    return v431;
  }
  a1[0x8000] += v433;
  v434 = LZ4HC_getCLevelParams((__int64)v1519, a6);
  v1510 = *(_QWORD *)v434;
  if ( !(unsigned int)*(_QWORD *)v434 )
  {
    v437 = LZ4MID_compress((__int64)a1, v8, a3, a4, v435, a7, 0);
LABEL_1400:
    v831 = v437;
    goto LABEL_1401;
  }
  if ( (_DWORD)v1510 != 1 )
  {
    v437 = LZ4HC_compress_optimal(
             (__int64)a1,
             (unsigned __int64)v8,
             a3,
             a4,
             v435,
             SHIDWORD(v1510),
             *(unsigned int *)(v434 + 8),
             a7,
             v436 >= 12,
             0,
             *((_BYTE *)a1 + 262182) != 0);
    goto LABEL_1400;
  }
  v438 = *a4;
  v439 = (unsigned int *)v8;
  v440 = v8;
  *a4 = 0;
  v441 = &v8->m128i_i8[v438];
  v1455 = a3;
  v442 = a3;
  v1354 = (char *)v8;
  v1416 = v8;
  v1482 = &v8->m128i_i8[v438];
  v1467 = (unsigned __int64)&v8->m128i_u64[-1] + v438 - 4;
  v443 = (unsigned __int64)&a3[v435 - 5];
  v1396 = (unsigned __int64)v8->m128i_u64 + v438 - 5;
  if ( a7 != 2 )
  {
    v443 = (unsigned __int64)&a3[v435];
  }
  v1400 = 0LL;
  v1452 = v443;
  v1412 = 0LL;
  if ( (int)v438 >= 13 && v8 <= (const __m128i *)&v8->m128i_i8[v438 - 12] )
  {
    while ( 1 )
    {
      v1330 = 3;
      v444 = *((unsigned int *)a1 + 65543);
      v445 = (_QWORD *)a1[32769];
      v446 = v444;
      v447 = *((unsigned int *)a1 + 65542);
      v448 = v447 + (_DWORD)v439 - (_DWORD)v445;
      v1389 = *((_DWORD *)a1 + 65543);
      v1436 = v447 + (_WORD)v439 - (_WORD)v445;
      if ( (int)v444 + 0x10000 <= v448 )
      {
        v446 = v448 - 0xFFFF;
      }
      v449 = a1[32770];
      v450 = *((_DWORD *)a1 + 65544);
      v1379 = HIDWORD(v1510);
      v1405 = *v439;
      v1445 = v446;
      v1335 = 0;
      v451 = 0;
      v1501 = 0LL;
      v1350 = 0;
      v452 = (_DWORD)v1354 + v447 - (_DWORD)v445;
      v1462 = v449;
      v1474 = v447 + v449 - v444;
      if ( v450 < v452 )
      {
        v453 = (_DWORD *)((char *)v445 + v450 - v447);
        do
        {
          v454 = (unsigned __int64)(unsigned int)(-1640531535 * *v453) >> 17;
          v455 = v450 - *((_DWORD *)a1 + v454);
          if ( v455 > 0xFFFF )
          {
            LOWORD(v455) = -1;
          }
          v453 = (_DWORD *)((char *)v453 + 1);
          *((_WORD *)a1 + (unsigned __int16)v450 + 0x10000) = v455;
          *((_DWORD *)a1 + v454) = v450++;
        }
        while ( v450 < v452 );
        LODWORD(v444) = v1389;
        v451 = 0;
      }
      *((_DWORD *)a1 + 65544) = v452;
      v456 = v1354;
      v457 = *((_DWORD *)a1 + ((unsigned __int64)(unsigned int)(-1640531535 * *(_DWORD *)v1354) >> 17));
      if ( v457 >= v446 )
      {
        while ( 1 )
        {
          v458 = v451;
          if ( v1379 <= 0 )
          {
LABEL_848:
            v442 = v1455;
            break;
          }
          --v1379;
          if ( v457 < (unsigned int)v447 )
          {
            v469 = (_DWORD *)(v449 + v457 - (unsigned int)v444);
            if ( v457 <= (int)v447 - 4 && *v469 == v1405 )
            {
              v470 = &v456[(unsigned int)v447 - v457];
              if ( (unsigned __int64)v470 > v1396 )
              {
                v470 = (char *)v1396;
              }
              v471 = v456 + 4;
              v472 = v469 + 1;
              v473 = v471;
              if ( v471 >= v470 - 7 )
              {
                while ( v473 < v470 - 7 )
                {
                  if ( *v472 != *(_QWORD *)v473 )
                  {
                    __asm { tzcnt   rax, r9 }
                    v476 = ((unsigned int)_RAX >> 3) - (_DWORD)v471 + (_DWORD)v473;
                    goto LABEL_779;
                  }
                  v473 += 8;
LABEL_767:
                  ++v472;
                }
                if ( v473 < v470 - 3 && *(_DWORD *)v472 == *(_DWORD *)v473 )
                {
                  v473 += 4;
                  v472 = (_QWORD *)((char *)v472 + 4);
                }
                if ( v473 < v470 - 1 && *(_WORD *)v472 == *(_WORD *)v473 )
                {
                  v473 += 2;
                  v472 = (_QWORD *)((char *)v472 + 2);
                }
                if ( v473 < v470 && *(_BYTE *)v472 == *v473 )
                {
                  LODWORD(v473) = (_DWORD)v473 + 1;
                }
                v476 = (_DWORD)v473 - (_DWORD)v471;
              }
              else
              {
                if ( *v472 == *(_QWORD *)v471 )
                {
                  v473 = v471 + 8;
                  goto LABEL_767;
                }
                __asm { tzcnt   rcx, r9 }
                v476 = (unsigned int)_RCX >> 3;
              }
LABEL_779:
              v456 = v1354;
              v479 = v476 + 4;
              v480 = &v1354[v476 + 4];
              if ( v480 == v470 && (unsigned __int64)v470 < v1396 )
              {
                v481 = v445;
                v482 = &v1354[v479];
                if ( (unsigned __int64)v480 >= v1396 - 7 )
                {
                  goto LABEL_784;
                }
                if ( *(_QWORD *)v480 != *v445 )
                {
                  __asm { tzcnt   rcx, rcx }
                  v486 = (unsigned int)_RCX >> 3;
                }
                else
                {
                  v482 = v480 + 8;
                  v481 = v445 + 1;
LABEL_784:
                  while ( (unsigned __int64)v482 < v1396 - 7 )
                  {
                    if ( *v481 != *(_QWORD *)v482 )
                    {
                      __asm { tzcnt   rax, r8 }
                      v486 = ((unsigned int)_RAX >> 3) - (_DWORD)v480 + (_DWORD)v482;
                      goto LABEL_799;
                    }
                    v482 += 8;
                    ++v481;
                  }
                  if ( (unsigned __int64)v482 < v1396 - 3 && *(_DWORD *)v481 == *(_DWORD *)v482 )
                  {
                    v482 += 4;
                    v481 = (_QWORD *)((char *)v481 + 4);
                  }
                  if ( (unsigned __int64)v482 < v1396 - 1 && *(_WORD *)v481 == *(_WORD *)v482 )
                  {
                    v482 += 2;
                    v481 = (_QWORD *)((char *)v481 + 2);
                  }
                  if ( (unsigned __int64)v482 < v1396 && *(_BYTE *)v481 == *v482 )
                  {
                    LODWORD(v482) = (_DWORD)v482 + 1;
                  }
                  v486 = (_DWORD)v482 - (_DWORD)v480;
                }
LABEL_799:
                v456 = v1354;
                v479 += v486;
              }
              v451 = v1335;
              if ( v479 > v1330 )
              {
                v1330 = v479;
                goto LABEL_802;
              }
            }
          }
          else
          {
            v459 = (_DWORD *)((char *)v445 + v457 - (unsigned int)v447);
            if ( *(_WORD *)&v456[v1330 - 1] == *(_WORD *)((char *)v459 + v1330 - 1) && *v459 == v1405 )
            {
              v460 = v456 + 4;
              v461 = v459 + 1;
              v462 = v456 + 4;
              if ( (unsigned __int64)(v456 + 4) >= v1396 - 7 )
              {
                while ( (unsigned __int64)v462 < v1396 - 7 )
                {
                  if ( *v461 != *v462 )
                  {
                    __asm { tzcnt   rax, r8 }
                    v465 = ((unsigned int)_RAX >> 3) - (_DWORD)v460 + (_DWORD)v462;
                    goto LABEL_754;
                  }
                  ++v462;
LABEL_742:
                  ++v461;
                }
                if ( (unsigned __int64)v462 < v1396 - 3 && *(_DWORD *)v461 == *(_DWORD *)v462 )
                {
                  v462 = (_QWORD *)((char *)v462 + 4);
                  v461 = (_QWORD *)((char *)v461 + 4);
                }
                if ( (unsigned __int64)v462 < v1396 - 1 && *(_WORD *)v461 == *(_WORD *)v462 )
                {
                  v462 = (_QWORD *)((char *)v462 + 2);
                  v461 = (_QWORD *)((char *)v461 + 2);
                }
                if ( (unsigned __int64)v462 < v1396 && *(_BYTE *)v461 == *(_BYTE *)v462 )
                {
                  LODWORD(v462) = (_DWORD)v462 + 1;
                }
                v465 = (_DWORD)v462 - (_DWORD)v460;
              }
              else
              {
                if ( *v461 == *v460 )
                {
                  v462 = v456 + 12;
                  goto LABEL_742;
                }
                __asm { tzcnt   rcx, r8 }
                v465 = (unsigned int)_RCX >> 3;
              }
LABEL_754:
              v451 = v1335;
              v468 = v465 + 4;
              v456 = v1354;
              if ( v468 > v1330 )
              {
                v1330 = v468;
LABEL_802:
                v1350 = v448 - v457;
              }
            }
          }
          if ( SHIDWORD(v1510) <= 128 || *((_WORD *)a1 + (unsigned __int16)v457 + 0x10000) != 1 )
          {
            goto LABEL_845;
          }
          v488 = v457 - 1;
          if ( v451 )
          {
            v1335 = v458;
            if ( v458 != 2 )
            {
              goto LABEL_845;
            }
            v489 = v1396;
          }
          else
          {
            if ( (_BYTE)v1405 != HIBYTE(v1405) || (unsigned __int16)v1405 != HIWORD(v1405) )
            {
              v1335 = 1;
              goto LABEL_845;
            }
            v489 = v1396;
            v1335 = 2;
            v1501 = (unsigned int)LZ4HC_countPattern(v456 + 4, v1396, v1405) + 4LL;
          }
          if ( v488 < v446 || (unsigned int)v447 - v488 - 1 < 3 )
          {
            goto LABEL_845;
          }
          if ( v488 >= (unsigned int)v447 )
          {
            v490 = 0;
            v491 = (unsigned __int64)v445 + v488 - (unsigned int)v447;
          }
          else
          {
            v490 = 1;
            v491 = v1462 + v488 - v1389;
          }
          if ( *(_DWORD *)v491 != v1405 )
          {
            v446 = v1445;
LABEL_845:
            v506 = *((unsigned __int16 *)a1 + (unsigned __int16)v457 + 0x10000);
LABEL_846:
            v457 -= v506;
            goto LABEL_847;
          }
          v492 = v489;
          if ( v490 )
          {
            v492 = v1474;
          }
          v493 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v491 + 4), v492, v1405) + 4LL;
          if ( v490 )
          {
            if ( v493 + v491 == v494 )
            {
              v495 = LZ4HC_rotatePattern(v493, v1405);
              v493 += (unsigned int)LZ4HC_countPattern(v445, v1396, v495);
            }
            v496 = v1462;
          }
          else
          {
            v496 = (unsigned __int64)v445;
          }
          v497 = LZ4HC_reverseCountPattern(v491, v496, v1405);
          v498 = v497;
          if ( !v490 && (_QWORD *)(v491 - v497) == v445 && v1389 < (unsigned int)v447 )
          {
            v499 = LZ4HC_rotatePattern(-(char)v497, v1405);
            v500 = LZ4HC_reverseCountPattern(v1474, v1462, v499);
            v498 = v500 + v501;
          }
          v446 = v1445;
          v502 = v488 - v498;
          v457 = v1445;
          if ( v502 > v1445 )
          {
            v457 = v502;
          }
          v503 = v493 + v488 - v457;
          if ( v503 >= v1501 && v493 <= v1501 )
          {
            v504 = v488 + v493 - v1501;
            v457 = v447;
            if ( (unsigned int)v447 - v504 - 1 >= 3 )
            {
              v457 = v504;
            }
            goto LABEL_847;
          }
          if ( (unsigned int)v447 - v457 - 1 >= 3 )
          {
            v456 = v1354;
            v505 = v1501;
            if ( v503 < v1501 )
            {
              v505 = v493 + v488 - v457;
            }
            if ( v1330 < v505 )
            {
              if ( (unsigned __int64)(v447 + &v1354[-v457] - (char *)v445) > 0xFFFF )
              {
                goto LABEL_848;
              }
              v1330 = v505;
              v1350 = v1436 - v457;
            }
            v506 = *((unsigned __int16 *)a1 + (unsigned __int16)v457 + 0x10000);
            if ( v506 > v457 )
            {
              goto LABEL_848;
            }
            goto LABEL_846;
          }
          v457 = v447;
LABEL_847:
          LOWORD(v448) = v1436;
          LODWORD(v444) = v1389;
          v451 = v1335;
          v449 = v1462;
          v456 = v1354;
          if ( v457 < v446 )
          {
            goto LABEL_848;
          }
        }
      }
      v507 = v1330;
      if ( v1330 >= 4 )
      {
        break;
      }
      v440 = v1416;
      v439 = (unsigned int *)(v456 + 1);
      v1354 = (char *)v439;
LABEL_1343:
      if ( (unsigned __int64)v439 > v1467 )
      {
        goto LABEL_1344;
      }
    }
    v508 = v1350;
    v509 = v456;
    v510 = (unsigned __int64)v1400;
    v511 = v1330;
    for ( i = v1350; ; i = v1362 )
    {
      v512 = v1467;
      v1428 = v511;
      v1502 = v509;
      while ( 1 )
      {
        v513 = &v456[v507];
        v1515 = (__m128i *)v513;
        if ( (unsigned __int64)v513 > v512 )
        {
          v593 = 0;
          v591 = 0;
          v1362 = 0;
          v1342 = 0;
          v592 = 0;
        }
        else
        {
          v1342 = v507;
          v1401 = v513 - 2;
          v514 = *((unsigned int *)a1 + 65543);
          v515 = (_QWORD *)a1[32769];
          v516 = v514;
          v517 = *((unsigned int *)a1 + 65542);
          v518 = v517 + (_DWORD)v513 - 2 - (_DWORD)v515;
          v1494 = v515;
          v1346 = *((_DWORD *)a1 + 65542);
          v1380 = v517 + (_WORD)v513 - 2 - (_WORD)v515;
          v1390 = *((_DWORD *)a1 + 65543);
          if ( (int)v514 + 0x10000 <= v518 )
          {
            v516 = v518 - 0xFFFF;
          }
          v519 = a1[32770];
          v520 = *(_DWORD *)(v513 - 2);
          v521 = (_DWORD)v513 - 2 - (_DWORD)v1354;
          v1437 = HIDWORD(v1510);
          v1504 = v517 + v519 - v514;
          v522 = 0;
          v1367 = 0;
          v1475 = 0LL;
          v523 = 0;
          v1362 = 0;
          v1446 = 0;
          v1356 = v516;
          v1421 = v519;
          v1336 = v520;
          v524 = *((_DWORD *)a1 + 65544);
          if ( v524 >= v518 )
          {
            v526 = a1;
          }
          else
          {
            v525 = (_DWORD *)((char *)v515 + v524 - v517);
            v526 = a1;
            do
            {
              v527 = (unsigned __int64)(unsigned int)(-1640531535 * *v525) >> 17;
              v528 = v524 - *((_DWORD *)a1 + v527);
              if ( v528 > 0xFFFF )
              {
                LOWORD(v528) = -1;
              }
              v525 = (_DWORD *)((char *)v525 + 1);
              *((_WORD *)a1 + (unsigned __int16)v524 + 0x10000) = v528;
              *((_DWORD *)a1 + v527) = v524++;
            }
            while ( v524 < v518 );
            LODWORD(v517) = v1346;
            LODWORD(v514) = v1390;
          }
          *((_DWORD *)v526 + 65544) = v518;
          v529 = *((_DWORD *)v526 + ((unsigned __int64)(unsigned int)(-1640531535 * *(_DWORD *)v1401) >> 17));
          if ( v529 >= v516 )
          {
            v530 = v521;
            v1463 = v521;
            while ( 1 )
            {
              v531 = v522;
              if ( v1437 <= 0 )
              {
LABEL_980:
                v442 = v1455;
                v523 = v1446;
                break;
              }
              --v1437;
              if ( v529 < (unsigned int)v517 )
              {
                v554 = v529 - (unsigned int)v514;
                v555 = (unsigned int)v554;
                v556 = (_DWORD *)(v519 + v554);
                v544 = v1401;
                if ( v529 <= (int)v517 - 4 && *v556 == v520 )
                {
                  v557 = v1401 + 4;
                  v558 = v556 + 1;
                  v559 = &v1401[(unsigned int)v517 - v529];
                  v560 = v1401 + 4;
                  if ( (unsigned __int64)v559 > v1396 )
                  {
                    v559 = (char *)v1396;
                  }
                  if ( v557 >= v559 - 7 )
                  {
                    while ( v560 < v559 - 7 )
                    {
                      if ( *v558 != *(_QWORD *)v560 )
                      {
                        __asm { tzcnt   rax, r8 }
                        v563 = ((unsigned int)_RAX >> 3) - (_DWORD)v557 + (_DWORD)v560;
                        goto LABEL_929;
                      }
                      v560 += 8;
LABEL_917:
                      ++v558;
                    }
                    if ( v560 < v559 - 3 && *(_DWORD *)v558 == *(_DWORD *)v560 )
                    {
                      v560 += 4;
                      v558 = (_QWORD *)((char *)v558 + 4);
                    }
                    if ( v560 < v559 - 1 && *(_WORD *)v558 == *(_WORD *)v560 )
                    {
                      v560 += 2;
                      v558 = (_QWORD *)((char *)v558 + 2);
                    }
                    if ( v560 < v559 && *(_BYTE *)v558 == *v560 )
                    {
                      LODWORD(v560) = (_DWORD)v560 + 1;
                    }
                    v563 = (_DWORD)v560 - (_DWORD)v557;
                  }
                  else
                  {
                    if ( *v558 == *(_QWORD *)v557 )
                    {
                      v560 = v1401 + 12;
                      goto LABEL_917;
                    }
                    __asm { tzcnt   rcx, r8 }
                    v563 = (unsigned int)_RCX >> 3;
                  }
LABEL_929:
                  v566 = v563 + 4;
                  v567 = &v1401[v563 + 4];
                  if ( v567 == v559 && (unsigned __int64)v559 < v1396 )
                  {
                    v568 = v1494;
                    v569 = &v1401[v566];
                    if ( (unsigned __int64)v567 >= v1396 - 7 )
                    {
                      goto LABEL_934;
                    }
                    if ( *v1494 != *(_QWORD *)v567 )
                    {
                      __asm { tzcnt   rcx, rdx }
                      v573 = (unsigned int)_RCX >> 3;
                    }
                    else
                    {
                      v569 = v567 + 8;
                      v568 = v1494 + 1;
LABEL_934:
                      while ( (unsigned __int64)v569 < v1396 - 7 )
                      {
                        if ( *v568 != *(_QWORD *)v569 )
                        {
                          __asm { tzcnt   rax, r8 }
                          v573 = ((unsigned int)_RAX >> 3) - (_DWORD)v567 + (_DWORD)v569;
                          goto LABEL_949;
                        }
                        v569 += 8;
                        ++v568;
                      }
                      if ( (unsigned __int64)v569 < v1396 - 3 && *(_DWORD *)v568 == *(_DWORD *)v569 )
                      {
                        v569 += 4;
                        v568 = (_QWORD *)((char *)v568 + 4);
                      }
                      if ( (unsigned __int64)v569 < v1396 - 1 && *(_WORD *)v568 == *(_WORD *)v569 )
                      {
                        v569 += 2;
                        v568 = (_QWORD *)((char *)v568 + 2);
                      }
                      if ( (unsigned __int64)v569 < v1396 && *(_BYTE *)v568 == *v569 )
                      {
                        LODWORD(v569) = (_DWORD)v569 + 1;
                      }
                      v573 = (_DWORD)v569 - (_DWORD)v567;
                    }
LABEL_949:
                    v566 += v573;
                  }
                  v575 = 0;
                  if ( v1463 )
                  {
                    v576 = v1421;
                    v577 = 0LL;
                    v578 = v1354;
                    if ( v1354 - v1401 <= (__int64)(v1421 - (_QWORD)v556) )
                    {
                      v579 = v1421 - (_DWORD)v556;
                    }
                    else
                    {
                      v579 = (_DWORD)v1354 - (_DWORD)v1401;
                    }
                    v580 = -v579;
                    if ( -v579 <= 3 )
                    {
LABEL_959:
                      v583 = v579;
                      if ( (__int64)v577 > v579 )
                      {
                        v584 = &v578[v1330 - v576 - v555];
                        v585 = (char *)&v556[v577 / 4 - 1] + 3;
                        do
                        {
                          if ( v585[(_QWORD)v584 - 2] != *v585 )
                          {
                            break;
                          }
                          --v585;
                          --v575;
                        }
                        while ( (__int64)&v585[1 - v576 - v555] > v583 );
                      }
                    }
                    else
                    {
                      v581 = v556 - 1;
                      v582 = v1401 - (char *)v556;
                      while ( *v581 == *(_DWORD *)((char *)v581 + v582) )
                      {
                        v575 -= 4;
                        v580 -= 4;
                        v577 -= 4LL;
                        --v581;
                        if ( v580 <= 3 )
                        {
                          v576 = v1421;
                          v578 = v1354;
                          goto LABEL_959;
                        }
                      }
                      _BitScanReverse(&v587, *v581 ^ *(_DWORD *)((char *)v581 + v582));
                      v575 -= (31 - v587) >> 3;
                    }
                    v544 = v1401;
                  }
                  LODWORD(v517) = v1346;
                  v586 = v566 - v575;
                  v522 = v1367;
                  if ( v586 > v1342 )
                  {
                    v1342 = v586;
                    v1362 = v1380 - v529;
                    v1446 = v575;
                  }
                  v520 = v1336;
                }
                else
                {
                  v522 = v1367;
                }
              }
              else
              {
                v532 = v529 - (unsigned int)v517;
                v533 = v1354;
                v534 = (_DWORD *)((char *)v1494 + v532);
                if ( *(_WORD *)&v1354[v1342 - 1] == *(_WORD *)((char *)v1494 + v532 - v530 + v1342 - 1)
                  && *v534 == v1336 )
                {
                  v535 = 0;
                  if ( v530 )
                  {
                    v536 = 0LL;
                    if ( v1354 - v1401 <= -v532 )
                    {
                      v537 = v517 - v529;
                    }
                    else
                    {
                      v537 = (_DWORD)v1354 - (_DWORD)v1401;
                    }
                    v538 = -v537;
                    if ( -v537 <= 3 )
                    {
LABEL_878:
                      v541 = v537;
                      if ( v536 > v537 )
                      {
                        v542 = (char *)v1494 + v536 + (unsigned int)v532 - 1;
                        do
                        {
                          if ( v533[v1330 - (unsigned __int64)(unsigned int)v532 - (_QWORD)v1494 - 2 + (_QWORD)v542] != *v542 )
                          {
                            break;
                          }
                          --v542;
                          --v535;
                        }
                        while ( (__int64)&v542[1LL - (unsigned int)v532 - (_QWORD)v1494] > v541 );
                      }
                    }
                    else
                    {
                      v539 = v534 - 1;
                      v540 = v1401 - (char *)v534;
                      while ( *v539 == *(_DWORD *)((char *)v539 + v540) )
                      {
                        v535 -= 4;
                        v538 -= 4;
                        v536 -= 4LL;
                        --v539;
                        if ( v538 <= 3 )
                        {
                          v533 = v1354;
                          goto LABEL_878;
                        }
                      }
                      _BitScanReverse(&v548, *v539 ^ *(_DWORD *)((char *)v539 + v540));
                      v535 -= (31 - v548) >> 3;
                    }
                    LOWORD(v518) = v1380;
                  }
                  v543 = v534 + 1;
                  v544 = v1401;
                  v545 = v1401 + 4;
                  v546 = v1401 + 4;
                  if ( (unsigned __int64)(v1401 + 4) >= v1396 - 7 )
                  {
                    while ( (unsigned __int64)v546 < v1396 - 7 )
                    {
                      if ( *v543 != *v546 )
                      {
                        __asm { tzcnt   rax, r8 }
                        v550 = ((unsigned int)_RAX >> 3) - (_DWORD)v545 + (_DWORD)v546;
                        goto LABEL_903;
                      }
                      ++v546;
LABEL_891:
                      ++v543;
                    }
                    if ( (unsigned __int64)v546 < v1396 - 3 && *(_DWORD *)v543 == *(_DWORD *)v546 )
                    {
                      v546 = (_QWORD *)((char *)v546 + 4);
                      v543 = (_QWORD *)((char *)v543 + 4);
                    }
                    if ( (unsigned __int64)v546 < v1396 - 1 && *(_WORD *)v543 == *(_WORD *)v546 )
                    {
                      v546 = (_QWORD *)((char *)v546 + 2);
                      v543 = (_QWORD *)((char *)v543 + 2);
                    }
                    if ( (unsigned __int64)v546 < v1396 && *(_BYTE *)v543 == *(_BYTE *)v546 )
                    {
                      LODWORD(v546) = (_DWORD)v546 + 1;
                    }
                    v550 = (_DWORD)v546 - (_DWORD)v545;
                  }
                  else
                  {
                    if ( *v543 == *v545 )
                    {
                      v546 = v1401 + 12;
                      goto LABEL_891;
                    }
                    __asm { tzcnt   rcx, r8 }
                    v550 = (unsigned int)_RCX >> 3;
                  }
LABEL_903:
                  LODWORD(v517) = v1346;
                  v520 = v1336;
                  v553 = v550 - v535 + 4;
                  if ( v553 > v1342 )
                  {
                    v1342 = v553;
                    v1446 = v535;
                    v1362 = v518 - v529;
                  }
                }
                else
                {
                  v520 = v1336;
                  v544 = v1401;
                }
              }
              if ( SHIDWORD(v1510) <= 128 || *((_WORD *)a1 + (unsigned __int16)v529 + 0x10000) != 1 )
              {
                goto LABEL_976;
              }
              v588 = v529 - 1;
              if ( v522 )
              {
                v1367 = v531;
                if ( v531 != 2 )
                {
                  goto LABEL_976;
                }
                v589 = v1396;
              }
              else
              {
                if ( (_BYTE)v520 != HIBYTE(v520) || (unsigned __int16)v520 != HIWORD(v520) )
                {
                  LODWORD(v517) = v1346;
                  v1367 = 1;
LABEL_976:
                  v590 = v1356;
LABEL_977:
                  v529 -= *((unsigned __int16 *)a1 + (unsigned __int16)v529 + 0x10000);
LABEL_978:
                  v530 = v1463;
                  goto LABEL_979;
                }
                v1367 = 2;
                v1475 = (unsigned int)LZ4HC_countPattern(v544 + 4, v1396, v520) + 4LL;
              }
              v590 = v1356;
              LODWORD(v517) = v1346;
              if ( v588 < v1356 || v1346 - v529 < 3 )
              {
                goto LABEL_977;
              }
              if ( v588 >= v1346 )
              {
                v594 = 0;
                v595 = (unsigned __int64)v1494 + v588 - v1346;
              }
              else
              {
                v594 = 1;
                v595 = v1421 + v588 - v1390;
              }
              if ( *(_DWORD *)v595 != v520 )
              {
                goto LABEL_977;
              }
              if ( v594 )
              {
                v589 = v1504;
              }
              v596 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v595 + 4), v589, v520) + 4LL;
              if ( v594 )
              {
                if ( v596 + v595 == v597 )
                {
                  v598 = LZ4HC_rotatePattern(v596, v1336);
                  v596 += (unsigned int)LZ4HC_countPattern(v1494, v1396, v598);
                }
                v599 = v1421;
              }
              else
              {
                v599 = (unsigned __int64)v1494;
              }
              v600 = LZ4HC_reverseCountPattern(v595, v599, v1336);
              LODWORD(v517) = v1346;
              v601 = v600;
              if ( !v594 && (_QWORD *)(v595 - v600) == v1494 && v1390 < v1346 )
              {
                v602 = LZ4HC_rotatePattern(-(char)v600, v1336);
                v603 = LZ4HC_reverseCountPattern(v1504, v1421, v602);
                v601 = v603 + v604;
                LODWORD(v517) = v1346;
              }
              v590 = v1356;
              v529 = v1356;
              if ( v588 - v601 > v1356 )
              {
                v529 = v588 - v601;
              }
              v605 = v596 + v588 - v529;
              if ( v605 >= v1475 && v596 <= v1475 )
              {
                v606 = v588 + v596 - v1475;
                v529 = v517;
                if ( (unsigned int)v517 - v606 - 1 >= 3 )
                {
                  v529 = v606;
                }
                goto LABEL_978;
              }
              v530 = v1463;
              if ( (unsigned int)v517 - v529 - 1 < 3 )
              {
                v529 = v517;
              }
              else if ( !v1463 )
              {
                v607 = v1475;
                if ( v605 < v1475 )
                {
                  v607 = v596 + v588 - v529;
                }
                if ( v1342 < v607 )
                {
                  if ( (unsigned __int64)&v1401[(unsigned int)v517 - (unsigned __int64)v529 - (_QWORD)v1494] > 0xFFFF )
                  {
                    goto LABEL_980;
                  }
                  v1342 = v607;
                  v1362 = v1380 - v529;
                }
                v608 = *((unsigned __int16 *)a1 + (unsigned __int16)v529 + 0x10000);
                if ( v608 > v529 )
                {
                  goto LABEL_980;
                }
                v529 -= v608;
              }
LABEL_979:
              v520 = v1336;
              LOWORD(v518) = v1380;
              v519 = v1421;
              LODWORD(v514) = v1390;
              v522 = v1367;
              if ( v529 < v590 )
              {
                goto LABEL_980;
              }
            }
          }
          v509 = v1502;
          v511 = v1428;
          v508 = i;
          v456 = v1354;
          v591 = v1342;
          v507 = v1330;
          v592 = v1362;
          v512 = v1467;
          v510 = (unsigned __int64)&v1401[v523];
          v1400 = (char *)v510;
          v593 = 0;
        }
        if ( v591 <= v507 )
        {
          v440 = v1416;
          v792 = v456;
          v793 = a7;
          v709 = v442;
          v794 = v442;
          v795 = v442;
          v796 = v792 - (char *)v1416;
          v797 = (__m128i *)(v442 + 1);
          if ( a7 && (unsigned __int64)&v797->m128i_u64[1] + v796 + v796 / 0xFFuLL > v1452 )
          {
            goto LABEL_1352;
          }
          if ( (unsigned __int64)v796 < 0xF )
          {
            *v794 = 16 * v796;
          }
          else
          {
            v798 = v796 - 15;
            *v794 = -16;
            if ( (unsigned __int64)(v796 - 15) >= 0xFF )
            {
              v799 = v798 * (unsigned __int128)0x8080808080808081uLL;
              BYTE8(v799) = -1;
              memset_0(v797, SDWORD2(v799), v798 / 0xFF);
              v507 = v1330;
              v797 = (__m128i *)((char *)v797 + v798 / 0xFF);
              v440 = v1416;
              v793 = a7;
              v798 %= 0xFFuLL;
            }
            v797->m128i_i8[0] = v798;
            v797 = (__m128i *)((char *)v797 + 1);
          }
          v800 = (__m128i *)((char *)v797 + v796);
          v801 = v440;
          if ( (unsigned __int64)((char *)v797 - (char *)v440 + 31) > 0x3E )
          {
            v802 = v796;
            if ( v796 >= 32 )
            {
              v803 = (char *)v440 - (char *)v797;
              do
              {
                v804 = _mm_loadu_si128(v801);
                v802 -= 32LL;
                v801 += 2;
                v805 = _mm_loadu_si128((__m128i *)((char *)v797 + v803 + 16));
                *v797 = v804;
                v797[1] = v805;
                v797 += 2;
              }
              while ( v802 >= 32 );
            }
          }
          if ( v797 < v800 )
          {
            v806 = (char *)v801 - (char *)v797;
            do
            {
              v797->m128i_i64[0] = *(__int64 *)((char *)v797->m128i_i64 + v806);
              v797 = (__m128i *)((char *)v797 + 8);
            }
            while ( v797 < v800 );
          }
          v442 = &v800->m128i_i8[2];
          v807 = v507 - 4LL;
          v800->m128i_i16[0] = v1350;
          v1455 = &v800->m128i_i8[2];
          if ( v793 )
          {
            v443 = v1452;
            if ( (unsigned __int64)&v442[v807 / 0xFF + 6] > v1452 )
            {
              goto LABEL_1356;
            }
          }
          v808 = *v795;
          if ( v807 < 0xF )
          {
            *v794 = v807 + v808;
          }
          else
          {
            v809 = v507 - 19LL;
            *v794 = v808 + 15;
            if ( v809 >= 0x1FE )
            {
              v810 = v809 / 0x1FE;
              v809 %= 0x1FEuLL;
              do
              {
                *v442 = -1;
                v811 = v442 + 1;
                *v811 = -1;
                v442 = v811 + 1;
                --v810;
              }
              while ( v810 );
            }
            if ( v809 >= 0xFF )
            {
              LOBYTE(v809) = v809 + 1;
              *v442++ = -1;
            }
            *v442++ = v809;
            v1455 = v442;
          }
          v791 = v1515;
          goto LABEL_1342;
        }
        if ( v509 < v456 && v510 < (unsigned __int64)&v456[v511] )
        {
          v456 = v509;
          v1354 = v509;
          v1350 = v508;
          v507 = v511;
          v1330 = v511;
        }
        if ( (__int64)(v510 - (_QWORD)v456) >= 3 )
        {
          break;
        }
        v456 = (char *)v510;
        v1354 = (char *)v510;
        v1350 = v592;
        v507 = v591;
        v1330 = v591;
      }
      v609 = (unsigned __int64)v1412;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( (__int64)(v510 - (_QWORD)v456) < 18 )
          {
            v610 = v507;
            if ( v507 > 18 )
            {
              v610 = 18;
            }
            if ( (unsigned __int64)&v456[v610] > v510 + v591 - 4LL )
            {
              v610 = v591 + v510 - (_DWORD)v456 - 4;
            }
            v611 = v610 + (_DWORD)v456 - v510;
            if ( v611 > 0 )
            {
              v510 += v611;
              v591 -= v611;
              v1400 = (char *)v510;
              v1342 = v591;
            }
          }
          v612 = v510 + v591;
          v1489 = (__m128i *)v612;
          if ( v612 > v512 )
          {
            v690 = 0;
            v1347 = 0;
            v1373 = 0;
            v689 = 0;
          }
          else
          {
            v613 = (unsigned int *)(v612 - 3);
            v1413 = (_DWORD *)(v612 - 3);
            v1347 = v591;
            v614 = *((unsigned int *)a1 + 65543);
            v615 = (_QWORD *)a1[32769];
            v616 = v614;
            v617 = *((unsigned int *)a1 + 65542);
            v618 = v617 + v612 - 3 - (_DWORD)v615;
            v1508 = v615;
            v1381 = v617 + v612 - 3 - (_WORD)v615;
            v1391 = *((_DWORD *)a1 + 65543);
            if ( (int)v614 + 0x10000 <= v618 )
            {
              v616 = v618 - 0xFFFF;
            }
            v619 = *v613;
            v620 = a1[32770];
            v621 = (_DWORD)v613 - (_DWORD)v1400;
            v1438 = HIDWORD(v1510);
            v1503 = 0LL;
            v1373 = 0;
            v1447 = 0;
            v622 = *((_DWORD *)a1 + 65544);
            v1357 = v616;
            v1422 = v620;
            v1476 = v620 + v617 - v614;
            v1337 = v619;
            v1407 = 0;
            if ( v622 < v618 )
            {
              v623 = (_DWORD *)((char *)v615 + v622 - v617);
              do
              {
                v624 = (unsigned __int64)(unsigned int)(-1640531535 * *v623) >> 17;
                v625 = v622 - *((_DWORD *)a1 + v624);
                if ( v625 > 0xFFFF )
                {
                  LOWORD(v625) = -1;
                }
                v623 = (_DWORD *)((char *)v623 + 1);
                *((_WORD *)a1 + (unsigned __int16)v622 + 0x10000) = v625;
                *((_DWORD *)a1 + v624) = v622++;
              }
              while ( v622 < v618 );
              v620 = v1422;
              LODWORD(v614) = v1391;
            }
            v626 = v1413;
            *((_DWORD *)a1 + 65544) = v618;
            v627 = *((_DWORD *)a1 + ((unsigned __int64)(unsigned int)(-1640531535 * *v1413) >> 17));
            if ( v627 >= v616 )
            {
              v628 = v1508;
              v629 = v621;
              v1464 = v621;
              while ( 1 )
              {
                if ( v1438 <= 0 )
                {
LABEL_1159:
                  v442 = v1455;
                  break;
                }
                --v1438;
                if ( v627 < (unsigned int)v617 )
                {
                  v653 = v627 - (unsigned int)v614;
                  v654 = (unsigned int)v653;
                  v655 = (_DWORD *)(v653 + v620);
                  if ( v627 > (int)v617 - 4 || *v655 != v619 )
                  {
                    goto LABEL_1148;
                  }
                  v656 = v655 + 1;
                  v657 = (_QWORD *)((char *)v1413 + (unsigned int)v617 - v627);
                  v658 = v1413 + 1;
                  v659 = v1413 + 1;
                  if ( (unsigned __int64)v657 > v1396 )
                  {
                    v657 = (_QWORD *)v1396;
                  }
                  if ( v658 >= (_QWORD *)((char *)v657 - 7) )
                  {
                    while ( v659 < (_QWORD *)((char *)v657 - 7) )
                    {
                      if ( *v656 != *v659 )
                      {
                        __asm { tzcnt   rax, r8 }
                        v662 = ((unsigned int)_RAX >> 3) - (_DWORD)v658 + (_DWORD)v659;
                        goto LABEL_1108;
                      }
                      ++v659;
LABEL_1096:
                      ++v656;
                    }
                    if ( v659 < (_QWORD *)((char *)v657 - 3) && *(_DWORD *)v656 == *(_DWORD *)v659 )
                    {
                      v659 = (_QWORD *)((char *)v659 + 4);
                      v656 = (_QWORD *)((char *)v656 + 4);
                    }
                    if ( v659 < (_QWORD *)((char *)v657 - 1) && *(_WORD *)v656 == *(_WORD *)v659 )
                    {
                      v659 = (_QWORD *)((char *)v659 + 2);
                      v656 = (_QWORD *)((char *)v656 + 2);
                    }
                    if ( v659 < v657 && *(_BYTE *)v656 == *(_BYTE *)v659 )
                    {
                      LODWORD(v659) = (_DWORD)v659 + 1;
                    }
                    v662 = (_DWORD)v659 - (_DWORD)v658;
                  }
                  else
                  {
                    if ( *v656 == *v658 )
                    {
                      v659 = v1413 + 3;
                      goto LABEL_1096;
                    }
                    __asm { tzcnt   rcx, r8 }
                    v662 = (unsigned int)_RCX >> 3;
                  }
LABEL_1108:
                  v665 = v662 + 4;
                  v666 = (_QWORD *)((char *)v1413 + (int)(v662 + 4));
                  if ( v666 == v657 && (unsigned __int64)v657 < v1396 )
                  {
                    v667 = v628;
                    v668 = (_QWORD *)((char *)v1413 + v665);
                    if ( (unsigned __int64)v666 >= v1396 - 7 )
                    {
                      goto LABEL_1113;
                    }
                    if ( *v666 != *v628 )
                    {
                      __asm { tzcnt   rcx, rcx }
                      v672 = (unsigned int)_RCX >> 3;
                    }
                    else
                    {
                      v668 = v666 + 1;
                      v667 = v628 + 1;
LABEL_1113:
                      while ( (unsigned __int64)v668 < v1396 - 7 )
                      {
                        if ( *v667 != *v668 )
                        {
                          __asm { tzcnt   rax, r8 }
                          v672 = ((unsigned int)_RAX >> 3) - (_DWORD)v666 + (_DWORD)v668;
                          goto LABEL_1128;
                        }
                        ++v668;
                        ++v667;
                      }
                      if ( (unsigned __int64)v668 < v1396 - 3 && *(_DWORD *)v667 == *(_DWORD *)v668 )
                      {
                        v668 = (_QWORD *)((char *)v668 + 4);
                        v667 = (_QWORD *)((char *)v667 + 4);
                      }
                      if ( (unsigned __int64)v668 < v1396 - 1 && *(_WORD *)v667 == *(_WORD *)v668 )
                      {
                        v668 = (_QWORD *)((char *)v668 + 2);
                        v667 = (_QWORD *)((char *)v667 + 2);
                      }
                      if ( (unsigned __int64)v668 < v1396 && *(_BYTE *)v667 == *(_BYTE *)v668 )
                      {
                        LODWORD(v668) = (_DWORD)v668 + 1;
                      }
                      v672 = (_DWORD)v668 - (_DWORD)v666;
                    }
LABEL_1128:
                    v665 += v672;
                  }
                  v674 = 0;
                  if ( v1464 )
                  {
                    v675 = 0LL;
                    v676 = v1422;
                    if ( v1400 - (char *)v1413 <= (__int64)(v1422 - (_QWORD)v655) )
                    {
                      v677 = v1422 - (_DWORD)v655;
                    }
                    else
                    {
                      v677 = (_DWORD)v1400 - (_DWORD)v1413;
                    }
                    v678 = -v677;
                    if ( -v677 <= 3 )
                    {
LABEL_1138:
                      v681 = v677;
                      if ( v675 > v677 )
                      {
                        v682 = v654 - v1342 - (_QWORD)v1400 + v676;
                        v683 = &v1400[v675 - 4 + v1342];
                        do
                        {
                          if ( *v683 != v683[v682 + 3] )
                          {
                            break;
                          }
                          --v683;
                          --v674;
                        }
                        while ( (__int64)&v683[4LL - v1342 - (_QWORD)v1400] > v681 );
                        v628 = v1508;
                      }
                    }
                    else
                    {
                      v679 = v1413 - 1;
                      v680 = (char *)v655 - (char *)v1413;
                      while ( *v679 == *(_DWORD *)((char *)v679 + v680) )
                      {
                        v674 -= 4;
                        v678 -= 4;
                        v675 -= 4LL;
                        --v679;
                        if ( v678 <= 3 )
                        {
                          v676 = v1422;
                          goto LABEL_1138;
                        }
                      }
                      _BitScanReverse(&v685, *v679 ^ *(_DWORD *)((char *)v679 + v680));
                      v674 -= (31 - v685) >> 3;
                    }
                  }
                  v643 = v1396;
                  v684 = v665 - v674;
                  v626 = v1413;
                  if ( v684 > v1347 )
                  {
                    v1347 = v684;
                    v1373 = v1381 - v627;
                    v1447 = v674;
                  }
                  v619 = v1337;
                }
                else
                {
                  v630 = v627 - (unsigned int)v617;
                  v631 = v1400;
                  v632 = (_DWORD *)((char *)v628 + v630);
                  if ( *(_WORD *)&v1400[v1347 - 1] != *(_WORD *)((char *)v628 + v630 - v629 + v1347 - 1)
                    || *v632 != v1337 )
                  {
                    v619 = v1337;
                    v626 = v1413;
LABEL_1148:
                    v643 = v1396;
                    goto LABEL_1149;
                  }
                  v633 = 0;
                  if ( v629 )
                  {
                    v634 = 0LL;
                    if ( v1400 - (char *)v1413 <= -v630 )
                    {
                      v635 = v617 - v627;
                    }
                    else
                    {
                      v635 = (_DWORD)v1400 - (_DWORD)v1413;
                    }
                    v636 = -v635;
                    if ( -v635 <= 3 )
                    {
LABEL_1057:
                      v639 = v635;
                      if ( v634 > v635 )
                      {
                        v640 = &v631[v634 - 4 + v1342];
                        v641 = (char *)v628 + (unsigned int)v630 - (__int64)v1342 - (_QWORD)v631;
                        do
                        {
                          if ( *v640 != v640[(_QWORD)v641 + 3] )
                          {
                            break;
                          }
                          --v640;
                          --v633;
                        }
                        while ( (__int64)&v640[4LL - v1342 - (_QWORD)v1400] > v639 );
                        v628 = v1508;
                      }
                    }
                    else
                    {
                      v637 = v1413 - 1;
                      v638 = (char *)v632 - (char *)v1413;
                      while ( *v637 == *(_DWORD *)((char *)v637 + v638) )
                      {
                        v633 -= 4;
                        v636 -= 4;
                        v634 -= 4LL;
                        --v637;
                        if ( v636 <= 3 )
                        {
                          v631 = v1400;
                          goto LABEL_1057;
                        }
                      }
                      _BitScanReverse(&v647, *v637 ^ *(_DWORD *)((char *)v637 + v638));
                      v633 -= (31 - v647) >> 3;
                    }
                    LOWORD(v618) = v1381;
                  }
                  v642 = v632 + 1;
                  v643 = v1396;
                  v644 = v1413 + 1;
                  v645 = v1413 + 1;
                  if ( (unsigned __int64)(v1413 + 1) >= v1396 - 7 )
                  {
                    while ( (unsigned __int64)v645 < v1396 - 7 )
                    {
                      if ( *v642 != *v645 )
                      {
                        __asm { tzcnt   rax, r8 }
                        v649 = ((unsigned int)_RAX >> 3) - (_DWORD)v644 + (_DWORD)v645;
                        goto LABEL_1083;
                      }
                      ++v645;
LABEL_1071:
                      ++v642;
                    }
                    if ( (unsigned __int64)v645 < v1396 - 3 && *(_DWORD *)v642 == *(_DWORD *)v645 )
                    {
                      v645 = (_QWORD *)((char *)v645 + 4);
                      v642 = (_QWORD *)((char *)v642 + 4);
                    }
                    if ( (unsigned __int64)v645 < v1396 - 1 && *(_WORD *)v642 == *(_WORD *)v645 )
                    {
                      v645 = (_QWORD *)((char *)v645 + 2);
                      v642 = (_QWORD *)((char *)v642 + 2);
                    }
                    if ( (unsigned __int64)v645 < v1396 && *(_BYTE *)v642 == *(_BYTE *)v645 )
                    {
                      LODWORD(v645) = (_DWORD)v645 + 1;
                    }
                    v649 = (_DWORD)v645 - (_DWORD)v644;
                  }
                  else
                  {
                    if ( *v642 == *v644 )
                    {
                      v645 = v1413 + 3;
                      goto LABEL_1071;
                    }
                    __asm { tzcnt   rcx, r8 }
                    v649 = (unsigned int)_RCX >> 3;
                  }
LABEL_1083:
                  v619 = v1337;
                  v626 = v1413;
                  v652 = v649 - v633 + 4;
                  if ( v652 > v1347 )
                  {
                    v1347 = v652;
                    v1447 = v633;
                    v1373 = v618 - v627;
                  }
                }
LABEL_1149:
                if ( SHIDWORD(v1510) <= 128 || *((_WORD *)a1 + (unsigned __int16)v627 + 0x10000) != 1 )
                {
                  goto LABEL_1155;
                }
                v686 = v627 - 1;
                if ( v1407 )
                {
                  v1407 = v593;
                  if ( v593 != 2 )
                  {
                    goto LABEL_1155;
                  }
                }
                else
                {
                  if ( (_BYTE)v619 != HIBYTE(v619) || (unsigned __int16)v619 != HIWORD(v619) )
                  {
                    v1407 = 1;
LABEL_1155:
                    v687 = v1357;
LABEL_1156:
                    v688 = *((unsigned __int16 *)a1 + (unsigned __int16)v627 + 0x10000);
LABEL_1157:
                    v627 -= v688;
                    goto LABEL_1158;
                  }
                  v1407 = 2;
                  v1503 = (unsigned int)LZ4HC_countPattern(v626 + 1, v643, v619) + 4LL;
                }
                v687 = v1357;
                if ( v686 < v1357 || (unsigned int)v617 - v627 < 3 )
                {
                  goto LABEL_1156;
                }
                if ( v686 >= (unsigned int)v617 )
                {
                  v691 = 0;
                  v692 = (unsigned __int64)v628 + v686 - (unsigned int)v617;
                }
                else
                {
                  v691 = 1;
                  v692 = v1422 + v686 - v1391;
                }
                if ( *(_DWORD *)v692 != v1337 )
                {
                  goto LABEL_1156;
                }
                v693 = v643;
                if ( v691 )
                {
                  v693 = v1476;
                }
                v694 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v692 + 4), v693, v1337) + 4LL;
                if ( v691 )
                {
                  if ( v694 + v692 == v695 )
                  {
                    v696 = LZ4HC_rotatePattern(v694, v1337);
                    v694 += (unsigned int)LZ4HC_countPattern(v628, v1396, v696);
                  }
                  v697 = v1422;
                }
                else
                {
                  v697 = (unsigned __int64)v628;
                }
                v698 = LZ4HC_reverseCountPattern(v692, v697, v1337);
                v699 = v698;
                if ( !v691 && (_QWORD *)(v692 - v698) == v628 && v1391 < (unsigned int)v617 )
                {
                  v700 = LZ4HC_rotatePattern(-(char)v698, v1337);
                  v701 = LZ4HC_reverseCountPattern(v1476, v1422, v700);
                  v699 = v701 + v702;
                }
                v687 = v1357;
                v627 = v1357;
                if ( v686 - v699 > v1357 )
                {
                  v627 = v686 - v699;
                }
                v703 = v694 + v686 - v627;
                if ( v703 >= v1503 && v694 <= v1503 )
                {
                  v704 = v686 + v694 - v1503;
                  v627 = v617;
                  if ( (unsigned int)v617 - v704 - 1 >= 3 )
                  {
                    v627 = v704;
                  }
                  goto LABEL_1158;
                }
                if ( (unsigned int)v617 - v627 - 1 < 3 )
                {
                  v627 = v617;
                  goto LABEL_1158;
                }
                if ( !v1464 )
                {
                  v705 = v1503;
                  if ( v703 < v1503 )
                  {
                    v705 = v694 + v686 - v627;
                  }
                  if ( v1347 < v705 )
                  {
                    if ( (unsigned __int64)v1413 + v617 - v627 - (_QWORD)v628 > 0xFFFF )
                    {
                      goto LABEL_1159;
                    }
                    v1347 = v705;
                    v1373 = v1381 - v627;
                  }
                  v688 = *((unsigned __int16 *)a1 + (unsigned __int16)v627 + 0x10000);
                  if ( v688 > v627 )
                  {
                    goto LABEL_1159;
                  }
                  goto LABEL_1157;
                }
LABEL_1158:
                v619 = v1337;
                v175 = v627 < v687;
                v626 = v1413;
                LOWORD(v618) = v1381;
                v620 = v1422;
                v629 = v1464;
                LODWORD(v614) = v1391;
                v593 = v1407;
                if ( v175 )
                {
                  goto LABEL_1159;
                }
              }
            }
            v689 = v1347;
            v609 = (unsigned __int64)v1413 + v1447;
            v690 = v1373;
            v612 = (unsigned __int64)v1489;
            v456 = v1354;
            v591 = v1342;
            v510 = (unsigned __int64)v1400;
            v1412 = (char *)v609;
          }
          v706 = v1330;
          if ( v689 <= v591 )
          {
            if ( v510 >= (unsigned __int64)&v456[v1330] )
            {
              v507 = v1330;
            }
            else
            {
              v507 = v510 - (_DWORD)v456;
              v1330 = v510 - (_DWORD)v456;
            }
            v440 = v1416;
            v750 = a7;
            v709 = v442;
            v751 = v442;
            v752 = v442;
            v753 = v456 - (char *)v1416;
            v754 = (__m128i *)(v442 + 1);
            if ( a7 && (unsigned __int64)&v754->m128i_u64[1] + v753 + v753 / 0xFF > v1452 )
            {
LABEL_1352:
              v730 = v1354;
              goto LABEL_1358;
            }
            if ( v753 < 0xF )
            {
              *v751 = 16 * v753;
            }
            else
            {
              v755 = v753 - 15;
              *v751 = -16;
              if ( v753 - 15 >= 0xFF )
              {
                v756 = v755 * (unsigned __int128)0x8080808080808081uLL;
                BYTE8(v756) = -1;
                memset_0(v754, SDWORD2(v756), v755 / 0xFF);
                v456 = v1354;
                v754 = (__m128i *)((char *)v754 + v755 / 0xFF);
                v440 = v1416;
                v591 = v1342;
                LOBYTE(v755) = v755 / 0xFF + v755;
              }
              v754->m128i_i8[0] = v755;
              v754 = (__m128i *)((char *)v754 + 1);
              v750 = a7;
            }
            v757 = (__m128i *)((char *)v754 + v753);
            v758 = v440;
            if ( (unsigned __int64)((char *)v754 - (char *)v440 + 31) > 0x3E )
            {
              v759 = (char *)v757 - (char *)v754;
              if ( (char *)v757 - (char *)v754 >= 32 )
              {
                v760 = (char *)v440 - (char *)v754;
                do
                {
                  v761 = _mm_loadu_si128(v758);
                  v759 -= 32LL;
                  v758 += 2;
                  v762 = _mm_loadu_si128((__m128i *)((char *)v754 + v760 + 16));
                  *v754 = v761;
                  v754[1] = v762;
                  v754 += 2;
                }
                while ( v759 >= 32 );
              }
            }
            if ( v754 < v757 )
            {
              v763 = (char *)v758 - (char *)v754;
              do
              {
                v754->m128i_i64[0] = *(__int64 *)((char *)v754->m128i_i64 + v763);
                v754 = (__m128i *)((char *)v754 + 8);
              }
              while ( v754 < v757 );
            }
            v507 = v1330;
            v757->m128i_i16[0] = v1350;
            v764 = &v757->m128i_i8[2];
            v765 = v1330 - 4LL;
            if ( v750 && (unsigned __int64)&v764[v765 / 0xFF + 6] > v1452 )
            {
              v730 = v1354;
              goto LABEL_1358;
            }
            v766 = *v752;
            if ( v765 < 0xF )
            {
              *v751 = v765 + v766;
            }
            else
            {
              v767 = v1330 - 19LL;
              *v751 = v766 + 15;
              if ( v767 >= 0x1FE )
              {
                v768 = v767 / 0x1FE;
                v767 %= 0x1FEuLL;
                do
                {
                  *v764 = -1;
                  v769 = v764 + 1;
                  *v769 = -1;
                  v764 = v769 + 1;
                  --v768;
                }
                while ( v768 );
              }
              if ( v767 >= 0xFF )
              {
                LOBYTE(v767) = v767 + 1;
                *v764++ = -1;
              }
              *v764++ = v767;
            }
            v770 = (const __m128i *)&v456[v1330];
            v771 = a7;
            v772 = v1400 - (char *)v770;
            v1354 = v1400;
            v709 = v764;
            v773 = v764;
            v774 = v764;
            v775 = v770;
            v776 = (__m128i *)(v764 + 1);
            v730 = v1400;
            if ( a7 && (unsigned __int64)&v776->m128i_u64[1] + v772 / 0xFF + v772 > v1452 )
            {
              v785 = v1362;
              v440 = v770;
              v1416 = v770;
            }
            else
            {
              if ( v772 < 0xF )
              {
                *v773 = 16 * v772;
              }
              else
              {
                v777 = v772 - 15;
                *v773 = -16;
                if ( v772 - 15 >= 0xFF )
                {
                  v778 = v777 * (unsigned __int128)0x8080808080808081uLL;
                  BYTE8(v778) = -1;
                  memset_0(v776, SDWORD2(v778), v777 / 0xFF);
                  v771 = a7;
                  v776 = (__m128i *)((char *)v776 + v777 / 0xFF);
                  v774 = v709;
                  v777 %= 0xFFuLL;
                }
                v776->m128i_i8[0] = v777;
                v776 = (__m128i *)((char *)v776 + 1);
              }
              v779 = (__m128i *)((char *)v776 + v772);
              if ( (char *)v776 - (char *)v775 >= 32 || (v1416 = v775, v440 = v775, (char *)v776 - (char *)v775 <= -32) )
              {
                v1416 = v775;
                v780 = (char *)v779 - (char *)v776;
                v440 = v775;
                if ( (char *)v779 - (char *)v776 >= 32 )
                {
                  v1416 = v775;
                  v781 = (char *)v775 - (char *)v776;
                  do
                  {
                    v782 = _mm_loadu_si128(v775);
                    v780 -= 32LL;
                    v775 += 2;
                    v783 = _mm_loadu_si128((__m128i *)((char *)v776 + v781 + 16));
                    *v776 = v782;
                    v776[1] = v783;
                    v776 += 2;
                  }
                  while ( v780 >= 32 );
                }
              }
              if ( v776 < v779 )
              {
                v784 = (char *)v775 - (char *)v776;
                do
                {
                  v776->m128i_i64[0] = *(__int64 *)((char *)v776->m128i_i64 + v784);
                  v776 = (__m128i *)((char *)v776 + 8);
                }
                while ( v776 < v779 );
              }
              v785 = v1362;
              v591 = v1342;
              v779->m128i_i16[0] = v1362;
              v442 = &v779->m128i_i8[2];
              v1455 = v442;
              v786 = v1342 - 4LL;
              if ( !v771 || (unsigned __int64)&v442[v786 / 0xFF + 6] <= v1452 )
              {
                v787 = *v774;
                if ( v786 < 0xF )
                {
                  *v773 = v787 + v786;
                }
                else
                {
                  v788 = v1342 - 19LL;
                  *v773 = v787 + 15;
                  if ( v788 >= 0x1FE )
                  {
                    v789 = v788 / 0x1FE;
                    v788 %= 0x1FEuLL;
                    do
                    {
                      *v442 = -1;
                      v790 = v442 + 1;
                      *v790 = -1;
                      v442 = v790 + 1;
                      --v789;
                    }
                    while ( v789 );
                  }
                  if ( v788 >= 0xFF )
                  {
                    LOBYTE(v788) = v788 + 1;
                    *v442++ = -1;
                  }
                  *v442++ = v788;
                  v1455 = v442;
                }
                v791 = v1489;
LABEL_1342:
                v1416 = v791;
                v440 = v791;
                v1354 = (char *)v791;
                v439 = (unsigned int *)v791;
                goto LABEL_1343;
              }
              v730 = v1400;
            }
            v814 = v785;
            v507 = v591;
            goto LABEL_1359;
          }
          v707 = (unsigned __int64)&v456[v1330];
          if ( v609 < v707 + 3 )
          {
            break;
          }
          if ( v510 >= v707 )
          {
            v507 = v1330;
          }
          else if ( (__int64)(v510 - (_QWORD)v456) >= 18 )
          {
            v507 = v510 - (_DWORD)v456;
            v1330 = v510 - (_DWORD)v456;
          }
          else
          {
            v507 = v1330;
            if ( v1330 > 18 )
            {
              v507 = 18;
            }
            v1330 = v507;
            if ( (unsigned __int64)&v456[v507] > v612 - 4 )
            {
              v507 = v591 + v510 - (_DWORD)v456 - 4;
              v1330 = v507;
            }
            v708 = v507 + (_DWORD)v456 - v510;
            if ( v708 > 0 )
            {
              v510 += v708;
              v591 -= v708;
              v1400 = (char *)v510;
              v1342 = v591;
            }
          }
          v709 = v442;
          v710 = v456 - (char *)v1416;
          v711 = v442;
          v712 = v442;
          v713 = (__m128i *)(v442 + 1);
          if ( a7 && (unsigned __int64)&v713->m128i_u64[1] + v710 / 0xFFuLL + v710 > v1452 )
          {
            v730 = v1354;
            v440 = v1416;
            goto LABEL_1358;
          }
          if ( (unsigned __int64)v710 < 0xF )
          {
            *v711 = 16 * v710;
          }
          else
          {
            v714 = v710 - 15;
            *v711 = -16;
            if ( (unsigned __int64)(v710 - 15) >= 0xFF )
            {
              v715 = v714 * (unsigned __int128)0x8080808080808081uLL;
              BYTE8(v715) = -1;
              memset_0(v713, SDWORD2(v715), v714 / 0xFF);
              v689 = v1347;
              v713 = (__m128i *)((char *)v713 + v714 / 0xFF);
              v456 = v1354;
              v591 = v1342;
              LOBYTE(v714) = v714 / 0xFF + v714;
            }
            v713->m128i_i8[0] = v714;
            v713 = (__m128i *)((char *)v713 + 1);
            v510 = (unsigned __int64)v1400;
          }
          v716 = (__m128i *)((char *)v713 + v710);
          v717 = v1416;
          if ( (unsigned __int64)((char *)v713 - (char *)v1416 + 31) > 0x3E )
          {
            v718 = v710;
            if ( v710 >= 32 )
            {
              v719 = (char *)v1416 - (char *)v713;
              do
              {
                v720 = _mm_loadu_si128(v717);
                v718 -= 32LL;
                v717 += 2;
                v721 = _mm_loadu_si128((__m128i *)((char *)v713 + v719 + 16));
                *v713 = v720;
                v713[1] = v721;
                v713 += 2;
              }
              while ( v718 >= 32 );
            }
          }
          if ( v713 < v716 )
          {
            v722 = (char *)v717 - (char *)v713;
            do
            {
              v713->m128i_i64[0] = *(__int64 *)((char *)v713->m128i_i64 + v722);
              v713 = (__m128i *)((char *)v713 + 8);
            }
            while ( v713 < v716 );
          }
          v442 = &v716->m128i_i8[2];
          v507 = v1330;
          v716->m128i_i16[0] = v1350;
          v1455 = &v716->m128i_i8[2];
          v723 = v1330 - 4LL;
          if ( a7 )
          {
            v443 = v1452;
            if ( (unsigned __int64)&v442[v723 / 0xFF + 6] > v1452 )
            {
              v730 = v1354;
              v440 = v1416;
              v814 = v1350;
              goto LABEL_1360;
            }
          }
          v724 = *v712;
          if ( v723 < 0xF )
          {
            *v711 = v724 + v723;
          }
          else
          {
            v725 = v1330 - 19LL;
            *v711 = v724 + 15;
            if ( v725 >= 0x1FE )
            {
              v726 = v725 / 0x1FE;
              v725 %= 0x1FEuLL;
              do
              {
                *v442 = -1;
                v727 = v442 + 1;
                *v727 = -1;
                v442 = v727 + 1;
                --v726;
              }
              while ( v726 );
            }
            if ( v725 >= 0xFF )
            {
              LOBYTE(v725) = v725 + 1;
              *v442++ = -1;
            }
            *v442++ = v725;
            v1455 = v442;
          }
          v609 = (unsigned __int64)v1412;
          v728 = (const __m128i *)&v456[v1330];
          v507 = v591;
          v593 = 0;
          v1330 = v591;
          v591 = v689;
          v512 = v1467;
          v1416 = v728;
          v456 = (char *)v510;
          v1354 = (char *)v510;
          v510 = (unsigned __int64)v1412;
          v1342 = v591;
          v1350 = v1362;
          v1400 = v1412;
          v1362 = v1373;
        }
        if ( v609 >= v707 )
        {
          break;
        }
        v507 = v1330;
        v591 = v689;
        v512 = v1467;
        v510 = v609;
        v1342 = v591;
        v593 = 0;
        v1400 = (char *)v609;
        v1362 = v690;
      }
      if ( v510 < v707 )
      {
        v729 = v1330 + (_DWORD)v456 - v510;
        v1342 = v591 - v729;
        v1400 = (char *)(v729 + v510);
        if ( v591 - v729 < 4 )
        {
          v1400 = (char *)v609;
          v1362 = v690;
          v1342 = v689;
        }
      }
      v730 = v1354;
      v731 = v1416;
      v709 = v442;
      v732 = v442;
      v733 = v442;
      v734 = v1354 - (char *)v1416;
      v735 = (__m128i *)(v442 + 1);
      if ( a7 && (unsigned __int64)&v735->m128i_u64[1] + v734 / 0xFFuLL + v734 > v1452 )
      {
        v507 = v1330;
        v440 = v1416;
LABEL_1358:
        v814 = v1350;
LABEL_1359:
        v443 = v1452;
        goto LABEL_1360;
      }
      if ( (unsigned __int64)v734 < 0xF )
      {
        *v732 = 16 * v734;
      }
      else
      {
        v736 = v734 - 15;
        *v732 = -16;
        if ( (unsigned __int64)(v734 - 15) >= 0xFF )
        {
          v737 = v736 * (unsigned __int128)0x8080808080808081uLL;
          BYTE8(v737) = -1;
          memset_0(v735, SDWORD2(v737), v736 / 0xFF);
          v706 = v1330;
          v735 = (__m128i *)((char *)v735 + v736 / 0xFF);
          v689 = v1347;
          v733 = v709;
          v731 = v1416;
          LOBYTE(v736) = v736 / 0xFF + v736;
        }
        v735->m128i_i8[0] = v736;
        v735 = (__m128i *)((char *)v735 + 1);
      }
      v738 = (__m128i *)((char *)v735 + v734);
      v739 = v731;
      if ( (unsigned __int64)((char *)v735 - (char *)v731 + 31) > 0x3E )
      {
        v740 = v1354 - (char *)v1416;
        if ( v734 >= 32 )
        {
          v741 = (char *)v731 - (char *)v735;
          do
          {
            v742 = _mm_loadu_si128(v739);
            v740 -= 32LL;
            v739 += 2;
            v743 = _mm_loadu_si128((__m128i *)((char *)v735 + v741 + 16));
            *v735 = v742;
            v735[1] = v743;
            v735 += 2;
          }
          while ( v740 >= 32 );
        }
      }
      if ( v735 < v738 )
      {
        v744 = (char *)v739 - (char *)v735;
        do
        {
          v735->m128i_i64[0] = *(__int64 *)((char *)v735->m128i_i64 + v744);
          v735 = (__m128i *)((char *)v735 + 8);
        }
        while ( v735 < v738 );
      }
      v442 = &v738->m128i_i8[2];
      v745 = v706 - 4;
      v738->m128i_i16[0] = v1350;
      v1455 = &v738->m128i_i8[2];
      if ( a7 )
      {
        v443 = v1452;
        if ( (unsigned __int64)&v442[v745 / 0xFF + 6] > v1452 )
        {
          break;
        }
      }
      v746 = *v733;
      if ( v745 < 0xF )
      {
        *v732 = v745 + v746;
      }
      else
      {
        v747 = v706 - 19;
        *v732 = v746 + 15;
        if ( (unsigned __int64)(v706 - 19) >= 0x1FE )
        {
          v748 = v747 / 0x1FE;
          v747 %= 0x1FEuLL;
          do
          {
            *v442 = -1;
            v749 = v442 + 1;
            *v749 = -1;
            v442 = v749 + 1;
            --v748;
          }
          while ( v748 );
        }
        if ( v747 >= 0xFF )
        {
          LOBYTE(v747) = v747 + 1;
          *v442++ = -1;
        }
        *v442++ = v747;
        v1455 = v442;
      }
      v507 = v689;
      v456 = v1412;
      v510 = (unsigned __int64)v1400;
      v511 = v1342;
      v509 = v1400;
      v1350 = v1373;
      v508 = v1362;
      v1354 = v1412;
      v1416 = (const __m128i *)v707;
      v1330 = v689;
    }
    v507 = v1330;
    v440 = v1416;
LABEL_1356:
    v730 = v1354;
    v814 = v1350;
LABEL_1360:
    if ( a7 != 2 )
    {
      v831 = 0;
LABEL_1402:
      *((_BYTE *)a1 + 262183) = 1;
      return (unsigned int)v831;
    }
    v815 = v730 - (char *)v440;
    v442 = v709;
    v816 = (v730 - (char *)v440 + 240) / 0xFFuLL + v730 - (char *)v440 + 1;
    if ( (unsigned __int64)&v709[v816] <= v443 - 3 )
    {
      if ( v507 > 255 * (v443 - 3 - v816 - (unsigned __int64)v709) + 18 )
      {
        v507 = 255 * (v443 - 3 - v816 - (_DWORD)v709) + 18;
      }
      v817 = v507;
      if ( (__int64)(v507 + v443 - v816 - (_QWORD)v709 + 2) >= 12 )
      {
        v818 = (__m128i *)(v709 + 1);
        if ( (unsigned __int64)v815 < 0xF )
        {
          *v709 = 16 * v815;
        }
        else
        {
          v819 = v815 - 15;
          *v709 = -16;
          if ( (unsigned __int64)(v815 - 15) >= 0xFF )
          {
            v820 = v819 * (unsigned __int128)0x8080808080808081uLL;
            BYTE8(v820) = -1;
            memset_0(v709 + 1, SDWORD2(v820), v819 / 0xFF);
            v440 = v1416;
            v818 = (__m128i *)((char *)v818 + v819 / 0xFF);
            v819 %= 0xFFuLL;
          }
          v818->m128i_i8[0] = v819;
          v818 = (__m128i *)((char *)v818 + 1);
        }
        v821 = (__m128i *)((char *)v818 + v815);
        if ( (unsigned __int64)((char *)v818 - (char *)v440 + 31) > 0x3E )
        {
          v822 = v815;
          if ( v815 >= 32 )
          {
            v823 = (char *)v440 - (char *)v818;
            do
            {
              v824 = _mm_loadu_si128(v440);
              v822 -= 32LL;
              v440 += 2;
              v825 = _mm_loadu_si128((__m128i *)((char *)v818 + v823 + 16));
              *v818 = v824;
              v818[1] = v825;
              v818 += 2;
            }
            while ( v822 >= 32 );
          }
        }
        if ( v818 < v821 )
        {
          v826 = (char *)v440 - (char *)v818;
          do
          {
            v818->m128i_i64[0] = *(__int64 *)((char *)v818->m128i_i64 + v826);
            v818 = (__m128i *)((char *)v818 + 8);
          }
          while ( v818 < v821 );
        }
        v821->m128i_i16[0] = v814;
        v827 = *v709;
        v442 = &v821->m128i_i8[2];
        if ( (unsigned __int64)(v817 - 4) < 0xF )
        {
          *v709 = v817 - 4 + v827;
        }
        else
        {
          v828 = v817 - 19;
          *v709 = v827 + 15;
          if ( (unsigned __int64)(v817 - 19) >= 0x1FE )
          {
            v829 = v828 / 0x1FE;
            v828 %= 0x1FEuLL;
            do
            {
              *v442 = -1;
              v830 = v442 + 1;
              *v830 = -1;
              v442 = v830 + 1;
              --v829;
            }
            while ( v829 );
          }
          if ( v828 >= 0xFF )
          {
            LOBYTE(v828) = v828 + 1;
            *v442++ = -1;
          }
          *v442++ = v828;
        }
        v440 = (const __m128i *)&v1354[v817];
        v1416 = (const __m128i *)&v1354[v817];
LABEL_1344:
        v443 = v1452;
      }
    }
    LODWORD(v8) = (_DWORD)Src;
    v441 = v1482;
  }
  v812 = v441 - (__int8 *)v440;
  v1483 = v812;
  v813 = v442;
  if ( a7 == 2 )
  {
    v443 += 5LL;
  }
  else if ( !a7 )
  {
    goto LABEL_1393;
  }
  if ( (unsigned __int64)&v442[(v812 + 240) / 0xFF + 1 + v812] > v443 )
  {
    if ( a7 == 1 )
    {
      v831 = 0;
      goto LABEL_1402;
    }
    v812 = v443 - (_QWORD)v442 - 1 - ((v443 - (unsigned __int64)v442 - 1 + 241) >> 8);
    v1483 = v812;
  }
LABEL_1393:
  v832 = v812 + (_DWORD)v440;
  if ( v812 < 0xF )
  {
    *v442 = 16 * v812;
    v836 = (_DWORD)v442 + 1;
  }
  else
  {
    *v442 = -16;
    v833 = v812 - 15;
    v834 = v442 + 1;
    if ( v812 - 15 >= 0xFF )
    {
      v835 = v833 * (unsigned __int128)0x8080808080808081uLL;
      BYTE8(v835) = -1;
      memset_0(v834, SDWORD2(v835), v833 / 0xFF);
      v440 = v1416;
      v834 += v833 / 0xFF;
      v812 = v1483;
      LOBYTE(v833) = v833 / 0xFF + v833;
    }
    v813 = v834;
    *v834 = v833;
    v836 = (_DWORD)v834 + 1;
  }
  memmove(v813 + 1, v440, v812);
  v831 = v812 + v836 - (_DWORD)a3;
  *a4 = v832 - (_DWORD)v8;
LABEL_1401:
  if ( v831 <= 0 )
  {
    goto LABEL_1402;
  }
  return (unsigned int)v831;
}
