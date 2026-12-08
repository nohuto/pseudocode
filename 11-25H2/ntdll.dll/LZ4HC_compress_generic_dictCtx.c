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
 *     memset$thunk$772440563353939046
 */

__int64 __fastcall LZ4HC_compress_generic_dictCtx(
        unsigned int *a1,
        const __m128i *Src,
        __int8 *a3,
        int *a4,
        int a5,
        int a6,
        int a7)
{
  __int64 v7; // r11
  _QWORD *v8; // r13
  unsigned __int64 v12; // rcx
  unsigned int v13; // r14d
  const __m128i *v14; // rbx
  const __m128i *v15; // r15
  __int64 v16; // rdx
  __int8 *v17; // r12
  const __m128i *v18; // r8
  __int8 *v19; // rdi
  unsigned __int64 v20; // r11
  _QWORD *v21; // r13
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned int v24; // r14d
  unsigned int v25; // r11d
  unsigned __int64 v26; // r12
  unsigned int v27; // esi
  unsigned int v28; // r10d
  int v29; // r9d
  unsigned int v30; // r8d
  _DWORD *v31; // r9
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // rcx
  unsigned int v34; // ebx
  int v35; // r15d
  signed int v36; // r10d
  _DWORD *v37; // rdx
  _QWORD *v38; // r8
  _QWORD *v39; // rdx
  char *v40; // rcx
  unsigned int v43; // ecx
  signed int v46; // ecx
  _DWORD *v47; // rdx
  __int8 *v48; // r8
  char *v49; // r9
  char *v50; // rcx
  _QWORD *v51; // rdx
  unsigned int v54; // ecx
  char *v57; // r9
  _QWORD *v58; // rdx
  char *v59; // rcx
  unsigned int v63; // ecx
  unsigned int v65; // r11d
  int v66; // r12d
  unsigned int v67; // r14d
  int v68; // r10d
  int v69; // r15d
  unsigned __int64 v70; // rsi
  unsigned int v71; // r13d
  unsigned __int64 v72; // r11
  unsigned __int64 v73; // rbx
  __int64 v74; // r11
  unsigned int v75; // r8d
  __int64 v76; // rcx
  unsigned __int64 v77; // rdx
  unsigned int v78; // eax
  int v79; // r8d
  _QWORD *v80; // r9
  unsigned int v81; // r11d
  __int64 v82; // rcx
  int v83; // eax
  int v84; // r11d
  unsigned int v85; // edx
  unsigned __int64 v86; // rcx
  unsigned __int64 v87; // r8
  unsigned int v88; // ecx
  unsigned __int64 v89; // rsi
  int v90; // edx
  __int16 v91; // r8
  const __m128i *v92; // rcx
  unsigned __int64 v93; // r12
  const __m128i *v94; // rbx
  unsigned __int64 v95; // rax
  unsigned int *v96; // r8
  __int64 v97; // rbx
  __int64 v98; // rcx
  unsigned int v99; // esi
  _QWORD *v100; // r14
  unsigned int v101; // r11d
  unsigned __int64 v102; // rdx
  unsigned int v103; // r9d
  int v104; // r10d
  int v105; // r13d
  int v106; // r12d
  unsigned int *v107; // r15
  _DWORD *v108; // r8
  unsigned __int64 v109; // rdx
  unsigned __int64 v110; // rcx
  _DWORD *v111; // r11
  unsigned int v112; // r15d
  unsigned int v113; // edi
  __int64 v114; // r8
  unsigned int v115; // r9d
  __int64 v116; // rax
  __int64 v117; // rbx
  _DWORD *v118; // r11
  int v119; // esi
  __int64 v120; // r10
  const __m128i *v121; // r9
  int v122; // eax
  int v123; // ecx
  _DWORD *v124; // rdx
  signed __int64 v125; // r9
  __int8 *v126; // rcx
  char *v127; // r9
  _DWORD *v128; // r10
  _QWORD *v129; // rdx
  _QWORD *v130; // r9
  char *v131; // rcx
  unsigned int v133; // eax
  unsigned int v135; // ecx
  int v138; // ecx
  __int64 v139; // rax
  __int64 v140; // rsi
  _DWORD *v141; // rbx
  __int8 *v142; // r10
  _QWORD *v143; // rdx
  __int8 *v144; // r8
  __int8 *v145; // rcx
  unsigned int v148; // ecx
  signed int v151; // r11d
  char *v152; // r9
  _QWORD *v153; // rdx
  char *v154; // rcx
  unsigned int v158; // ecx
  int v160; // edx
  unsigned __int64 v161; // r8
  __int64 v162; // r10
  int v163; // eax
  int v164; // ecx
  _DWORD *v165; // r8
  signed __int64 v166; // rbx
  __int8 *v167; // rcx
  int v168; // r11d
  unsigned int v169; // eax
  int v170; // r11d
  unsigned int v171; // r12d
  unsigned int v172; // r10d
  unsigned int v173; // ecx
  int v174; // r11d
  __int16 v175; // r9
  unsigned __int64 v176; // r14
  int v177; // r13d
  int v178; // r15d
  unsigned __int64 v179; // rbx
  unsigned __int64 v180; // r11
  unsigned __int64 v181; // rsi
  __int64 v182; // r11
  unsigned int v183; // r8d
  __int64 v184; // rcx
  unsigned __int64 v185; // rdx
  unsigned int v186; // eax
  int v187; // r8d
  _QWORD *v188; // r9
  unsigned int v189; // r11d
  __int64 v190; // rcx
  int v191; // eax
  int v192; // r11d
  unsigned __int64 v193; // rcx
  unsigned int v194; // r15d
  unsigned __int64 v195; // rdx
  int v196; // r8d
  int v197; // ecx
  unsigned __int64 v198; // rdx
  unsigned int *v199; // r9
  int v200; // r8d
  int v201; // ebx
  __int64 v202; // rsi
  _QWORD *v203; // rcx
  unsigned int v204; // r13d
  __int64 v205; // rdx
  unsigned int v206; // r8d
  int v207; // r11d
  int v208; // r12d
  _DWORD *v209; // r8
  unsigned int v210; // r9d
  unsigned int v211; // r10d
  _DWORD *v212; // r8
  unsigned __int64 v213; // rdx
  unsigned __int64 v214; // rcx
  unsigned int v215; // r15d
  _QWORD *v216; // rdi
  __int64 v217; // r8
  int v218; // ecx
  unsigned int v219; // r9d
  __int64 v220; // rax
  __int64 v221; // rbx
  _DWORD *v222; // r11
  int v223; // esi
  __int64 v224; // r10
  int v225; // eax
  int v226; // ecx
  _DWORD *v227; // rdx
  unsigned __int64 v228; // r9
  _BYTE *v229; // rcx
  unsigned int v230; // eax
  unsigned __int64 v231; // rbx
  _QWORD *v232; // rdx
  _QWORD *v233; // r9
  char *v234; // rcx
  unsigned int v237; // ecx
  int v240; // eax
  int v241; // ecx
  __int64 v242; // rsi
  _DWORD *v243; // rbx
  __int64 v244; // r8
  _QWORD *v245; // rdx
  __int8 *v246; // r8
  __int8 *v247; // r10
  __int8 *v248; // rcx
  unsigned int v251; // ecx
  signed int v254; // r11d
  char *v255; // r9
  _QWORD *v256; // rdx
  char *v257; // rcx
  unsigned int v261; // ecx
  int v263; // edx
  __int64 v264; // r10
  unsigned __int64 v265; // r8
  int v266; // eax
  int v267; // ecx
  _DWORD *v268; // r8
  char *v269; // rbx
  _BYTE *v270; // rcx
  int v271; // r11d
  unsigned int v272; // eax
  unsigned int v273; // esi
  int v274; // r14d
  int v275; // r11d
  unsigned int v276; // r12d
  int v277; // r13d
  int v278; // r15d
  unsigned __int64 v279; // rbx
  unsigned __int64 v280; // r11
  unsigned __int64 v281; // rsi
  __int64 v282; // r11
  unsigned int v283; // r8d
  __int64 v284; // rcx
  unsigned __int64 v285; // rdx
  unsigned int v286; // eax
  int v287; // r8d
  unsigned int v288; // r11d
  __int64 v289; // rcx
  int v290; // eax
  int v291; // r11d
  unsigned __int64 v292; // rcx
  int v293; // r15d
  unsigned __int64 v294; // rdx
  bool v295; // cf
  unsigned int v296; // ecx
  __int64 v297; // rax
  unsigned __int64 v298; // r8
  __int64 v299; // r9
  unsigned __int64 v300; // r15
  int v301; // ecx
  const __m128i *v302; // r9
  __int8 *v303; // r12
  __int8 *v304; // r15
  __int8 *v305; // r13
  __int64 v306; // rsi
  __m128i *v307; // rdi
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
  __int16 v321; // ax
  int v322; // ecx
  const __m128i *v323; // r11
  __int8 *v324; // r13
  __int8 *v325; // r10
  __int64 v326; // rsi
  __m128i *v327; // rdi
  unsigned __int128 v328; // rax
  __m128i *v329; // r8
  const __m128i *v330; // rcx
  __int64 v331; // rax
  signed __int64 v332; // rdx
  __m128i v333; // xmm0
  __m128i v334; // xmm1
  signed __int64 v335; // rcx
  unsigned __int64 v336; // rcx
  __int8 v337; // al
  unsigned __int64 v338; // rcx
  unsigned __int64 v339; // rdx
  _BYTE *v340; // rdi
  __int8 *v341; // r15
  __int8 *v342; // r13
  unsigned __int64 v343; // rsi
  __m128i *v344; // rdi
  unsigned __int64 v345; // r14
  unsigned __int128 v346; // rax
  __m128i *v347; // rsi
  const __m128i *v348; // rcx
  __int64 v349; // rax
  signed __int64 v350; // rdx
  __m128i v351; // xmm0
  __m128i v352; // xmm1
  signed __int64 v353; // rcx
  __int8 *v354; // rsi
  unsigned __int64 v355; // rcx
  __int8 v356; // al
  unsigned __int64 v357; // rcx
  unsigned __int64 v358; // rdx
  _BYTE *v359; // rsi
  const __m128i *v360; // r14
  __int8 *v361; // r8
  __int8 *v362; // r13
  __m128i *v363; // rsi
  unsigned __int64 v364; // rdi
  unsigned __int64 v365; // r15
  unsigned __int128 v366; // rax
  __m128i *v367; // rdi
  __int64 v368; // rax
  signed __int64 v369; // rcx
  __m128i v370; // xmm0
  __m128i v371; // xmm1
  signed __int64 v372; // r14
  unsigned __int64 v373; // rcx
  char v374; // al
  unsigned __int64 v375; // rcx
  unsigned __int64 v376; // rdx
  _BYTE *v377; // rdi
  const __m128i *v378; // rax
  __int8 *v379; // r15
  __int8 *v380; // r13
  __int64 v381; // rsi
  __m128i *v382; // rdi
  unsigned __int64 v383; // r14
  unsigned __int128 v384; // rax
  __m128i *v385; // r8
  const __m128i *v386; // rcx
  __int64 v387; // rax
  signed __int64 v388; // rdx
  __m128i v389; // xmm0
  __m128i v390; // xmm1
  signed __int64 v391; // rcx
  unsigned __int64 v392; // rcx
  __int8 v393; // al
  unsigned __int64 v394; // rcx
  unsigned __int64 v395; // rdx
  _BYTE *v396; // rdi
  __int16 v397; // r13
  const __m128i *v398; // r9
  __int64 v399; // r14
  unsigned __int64 v400; // r8
  __int64 v401; // r15
  __m128i *v402; // rsi
  unsigned __int64 v403; // rdi
  unsigned __int128 v404; // rax
  __m128i *v405; // rdi
  __int64 v406; // rax
  signed __int64 v407; // rcx
  __m128i v408; // xmm0
  __m128i v409; // xmm1
  signed __int64 v410; // rbx
  __int8 v411; // al
  unsigned __int64 v412; // rcx
  unsigned __int64 v413; // rdx
  _BYTE *v414; // rdi
  int v415; // edi
  size_t v416; // r12
  __int8 *v417; // r8
  int v418; // r14d
  size_t v419; // rsi
  _BYTE *v420; // rdi
  unsigned __int128 v421; // rax
  int v422; // edi
  unsigned int v424; // r12d
  const void *v425; // rbx
  __int64 v426; // rax
  __int64 v427; // r8
  __int64 v428; // r9
  int *v429; // r10
  int v430; // eax
  __int64 v431; // rdx
  const __m128i *v432; // r10
  int v433; // r15d
  const __m128i *v434; // r11
  __int8 *v435; // rbx
  const __m128i *v436; // r14
  __int8 *v437; // rax
  __int8 *v438; // rdi
  unsigned __int64 v439; // rsi
  _QWORD *v440; // r12
  __int64 v441; // r13
  unsigned int v442; // esi
  __int64 v443; // rdx
  unsigned int v444; // ebx
  int v445; // r14d
  unsigned __int64 v446; // r8
  unsigned int v447; // r9d
  int v448; // r15d
  unsigned int v449; // r10d
  _DWORD *v450; // r8
  unsigned __int64 v451; // rdx
  unsigned __int64 v452; // rcx
  unsigned __int64 v453; // r10
  unsigned int v454; // r11d
  unsigned int v455; // edi
  _DWORD *v456; // rdx
  _QWORD *v457; // r8
  _QWORD *v458; // rdx
  _QWORD *v459; // rcx
  unsigned int v462; // ecx
  signed int v465; // ecx
  _DWORD *v466; // rdx
  _QWORD *v467; // r9
  _QWORD *v468; // rcx
  _QWORD *v469; // r8
  _QWORD *v470; // rdx
  unsigned int v473; // ecx
  signed int v476; // r10d
  _QWORD *v477; // r9
  _QWORD *v478; // rdx
  _QWORD *v479; // rcx
  unsigned int v483; // ecx
  unsigned int v485; // r14d
  unsigned int v486; // r8d
  unsigned int v487; // ecx
  int v488; // r9d
  int v489; // r15d
  unsigned __int64 v490; // rbx
  unsigned __int64 v491; // r11
  unsigned __int64 v492; // rsi
  __int64 v493; // r11
  unsigned int v494; // eax
  unsigned __int64 v495; // rdx
  unsigned int v496; // eax
  unsigned int v497; // r11d
  int v498; // eax
  int v499; // eax
  int v500; // r11d
  unsigned int v501; // eax
  unsigned __int64 v502; // rcx
  unsigned int v503; // esi
  unsigned __int64 v504; // rdx
  __int16 v505; // r8
  const __m128i *v506; // rcx
  unsigned __int64 v507; // r14
  int v508; // edx
  const __m128i *v509; // r11
  unsigned __int64 v510; // rax
  unsigned int *v511; // r8
  __int64 v512; // r14
  __int64 v513; // rcx
  unsigned int v514; // ebx
  _QWORD *v515; // r12
  unsigned int v516; // r11d
  unsigned __int64 v517; // rdx
  unsigned int v518; // r9d
  unsigned int v519; // esi
  int v520; // r10d
  int v521; // r15d
  unsigned int *v522; // r13
  _DWORD *v523; // r8
  unsigned __int64 v524; // rdx
  unsigned __int64 v525; // rcx
  char *v526; // r9
  unsigned int v527; // r13d
  __int64 v528; // r8
  int v529; // r10d
  __int64 v530; // rax
  const __m128i *v531; // rdx
  __int64 v532; // rbx
  _DWORD *v533; // r11
  int v534; // esi
  __int64 v535; // r10
  int v536; // eax
  int v537; // ecx
  _DWORD *v538; // rdx
  signed __int64 v539; // r9
  _BYTE *v540; // rcx
  _QWORD *v541; // r9
  _QWORD *v542; // rdx
  unsigned __int64 v543; // r11
  _QWORD *v544; // rcx
  unsigned int v546; // eax
  unsigned int v548; // ecx
  int v551; // ecx
  __int64 v552; // rax
  __int64 v553; // r14
  _DWORD *v554; // rsi
  char *v555; // r10
  _QWORD *v556; // rdx
  char *v557; // r8
  char *v558; // rcx
  unsigned int v561; // ecx
  signed int v564; // ebx
  char *v565; // r9
  _QWORD *v566; // rdx
  char *v567; // rcx
  unsigned int v571; // ecx
  int v573; // edx
  unsigned __int64 v574; // r8
  unsigned __int64 v575; // r11
  const __m128i *v576; // r10
  int v577; // eax
  int v578; // ecx
  _DWORD *v579; // r8
  signed __int64 v580; // r10
  __int8 *v581; // r10
  _BYTE *v582; // rcx
  int v583; // ebx
  unsigned int v584; // r14d
  unsigned int v585; // eax
  unsigned int v586; // r9d
  int v587; // r15d
  int v588; // ebx
  __int16 v589; // si
  int v590; // r15d
  unsigned __int64 v591; // rbx
  unsigned __int64 v592; // rsi
  __int64 v593; // r11
  unsigned int v594; // eax
  unsigned __int64 v595; // r13
  unsigned __int64 v596; // rdx
  unsigned int v597; // eax
  unsigned int v598; // r8d
  unsigned int v599; // r11d
  int v600; // eax
  int v601; // eax
  int v602; // r11d
  unsigned __int64 v603; // rcx
  unsigned int v604; // esi
  unsigned __int64 v605; // rdx
  unsigned int v606; // ecx
  int v607; // r8d
  int v608; // ecx
  unsigned __int64 v609; // r8
  unsigned int *v610; // r9
  __int64 v611; // rsi
  _QWORD *v612; // rcx
  unsigned int v613; // ebx
  __int64 v614; // r12
  unsigned int v615; // r14d
  unsigned __int64 v616; // rdx
  unsigned int v617; // r11d
  int v618; // r10d
  unsigned int v619; // r9d
  _DWORD *v620; // r8
  unsigned __int64 v621; // rdx
  unsigned __int64 v622; // rcx
  _DWORD *v623; // r9
  unsigned int v624; // r13d
  _QWORD *v625; // rdi
  __int64 v626; // r8
  int v627; // r10d
  __int64 v628; // rax
  const __m128i *v629; // r9
  __int64 v630; // rsi
  _DWORD *v631; // r11
  int v632; // ebx
  __int64 v633; // r10
  int v634; // eax
  int v635; // ecx
  _DWORD *v636; // rdx
  signed __int64 v637; // r9
  __int8 *v638; // rcx
  char *v639; // r9
  unsigned __int64 v640; // rsi
  _QWORD *v641; // rdx
  _QWORD *v642; // r9
  _QWORD *v643; // rcx
  unsigned int v645; // eax
  unsigned int v647; // ecx
  int v650; // ecx
  __int64 v651; // rax
  __int64 v652; // rsi
  _DWORD *v653; // rbx
  _QWORD *v654; // r10
  _QWORD *v655; // rdx
  _QWORD *v656; // r8
  _QWORD *v657; // rcx
  unsigned int v660; // ecx
  signed int v663; // r11d
  _QWORD *v664; // r9
  _QWORD *v665; // rdx
  _QWORD *v666; // rcx
  unsigned int v670; // ecx
  int v672; // edx
  __int64 v673; // r10
  unsigned __int64 v674; // r8
  int v675; // eax
  int v676; // ecx
  _DWORD *v677; // r8
  signed __int64 v678; // rbx
  __int8 *v679; // rcx
  int v680; // r11d
  unsigned int v681; // eax
  unsigned int v682; // r14d
  unsigned int v683; // r9d
  int v684; // r15d
  unsigned __int64 v685; // rbx
  unsigned __int64 v686; // r11
  unsigned __int64 v687; // rsi
  __int64 v688; // r11
  unsigned int v689; // eax
  unsigned __int64 v690; // rdx
  unsigned int v691; // eax
  unsigned int v692; // r11d
  int v693; // eax
  int v694; // eax
  int v695; // r11d
  unsigned __int64 v696; // rcx
  unsigned int v697; // esi
  unsigned __int64 v698; // rdx
  unsigned int v699; // ecx
  int v700; // r11d
  __int16 v701; // dx
  __int64 v702; // r9
  const __m128i *v703; // r15
  int v704; // ecx
  __int8 *v705; // r12
  __int64 v706; // rsi
  __int8 *v707; // r15
  __int8 *v708; // r13
  __m128i *v709; // rdi
  unsigned __int64 v710; // r14
  unsigned __int128 v711; // rax
  __m128i *v712; // r8
  const __m128i *v713; // rcx
  __int64 v714; // rax
  signed __int64 v715; // rdx
  __m128i v716; // xmm0
  __m128i v717; // xmm1
  signed __int64 v718; // rcx
  unsigned __int64 v719; // rcx
  __int8 v720; // al
  unsigned __int64 v721; // rcx
  unsigned __int64 v722; // rdx
  _BYTE *v723; // rdi
  int v724; // ecx
  const __m128i *v725; // rcx
  const __m128i *v726; // rbx
  __int8 *v727; // r13
  __int8 *v728; // r10
  __int64 v729; // rsi
  __m128i *v730; // rdi
  unsigned __int64 v731; // r14
  unsigned __int128 v732; // rax
  __m128i *v733; // r8
  const __m128i *v734; // rcx
  __int64 v735; // rax
  signed __int64 v736; // rdx
  __m128i v737; // xmm0
  __m128i v738; // xmm1
  signed __int64 v739; // rcx
  unsigned __int64 v740; // rcx
  __int8 v741; // al
  unsigned __int64 v742; // rcx
  unsigned __int64 v743; // rdx
  _BYTE *v744; // rdi
  int v745; // r14d
  __int8 *v746; // r15
  __int8 *v747; // r13
  unsigned __int64 v748; // rsi
  __m128i *v749; // rdi
  unsigned __int64 v750; // r14
  unsigned __int128 v751; // rax
  __m128i *v752; // rsi
  const __m128i *v753; // rcx
  __int64 v754; // rax
  signed __int64 v755; // rdx
  __m128i v756; // xmm0
  __m128i v757; // xmm1
  signed __int64 v758; // rcx
  __int8 *v759; // rsi
  unsigned __int64 v760; // rcx
  __int8 v761; // al
  unsigned __int64 v762; // rcx
  unsigned __int64 v763; // rdx
  _BYTE *v764; // rsi
  const __m128i *v765; // r10
  unsigned __int64 v766; // rdi
  __int8 *v767; // r13
  __int8 *v768; // r8
  const __m128i *v769; // r14
  __m128i *v770; // rsi
  int v771; // r10d
  unsigned __int64 v772; // r15
  unsigned __int128 v773; // rax
  __m128i *v774; // rdi
  __int64 v775; // rax
  signed __int64 v776; // rcx
  __m128i v777; // xmm0
  __m128i v778; // xmm1
  signed __int64 v779; // r14
  __int16 v780; // si
  unsigned __int64 v781; // rcx
  char v782; // al
  unsigned __int64 v783; // rcx
  unsigned __int64 v784; // rdx
  _BYTE *v785; // rdi
  const __m128i *v786; // rax
  unsigned __int64 v787; // rsi
  int v788; // r10d
  __int8 *v789; // r15
  __int8 *v790; // r13
  __int64 v791; // rsi
  __m128i *v792; // rdi
  unsigned __int64 v793; // r14
  unsigned __int128 v794; // rax
  __m128i *v795; // r8
  const __m128i *v796; // rcx
  __int64 v797; // rax
  signed __int64 v798; // rdx
  __m128i v799; // xmm0
  __m128i v800; // xmm1
  signed __int64 v801; // rcx
  unsigned __int64 v802; // rcx
  __int8 v803; // al
  unsigned __int64 v804; // rcx
  unsigned __int64 v805; // rdx
  _BYTE *v806; // rdi
  __int16 v807; // r13
  __int64 v808; // r14
  unsigned __int64 v809; // r8
  __int64 v810; // r15
  __m128i *v811; // rsi
  unsigned __int64 v812; // rdi
  unsigned __int128 v813; // rax
  __m128i *v814; // rdi
  __int64 v815; // rax
  signed __int64 v816; // rcx
  __m128i v817; // xmm0
  __m128i v818; // xmm1
  signed __int64 v819; // r11
  __int8 v820; // al
  unsigned __int64 v821; // rcx
  unsigned __int64 v822; // rdx
  _BYTE *v823; // rdi
  size_t v824; // rbx
  __int8 *v825; // r8
  int v826; // edi
  int v827; // r14d
  size_t v828; // rsi
  __int8 *v829; // rdi
  unsigned __int128 v830; // rax
  int v831; // edi
  __int64 CLevelParams; // rax
  __int64 v833; // r8
  __int64 v834; // r9
  int v835; // eax
  __int64 v836; // rdx
  const __m128i *v837; // r10
  const __m128i *v838; // r11
  __int8 *v839; // rbx
  const __m128i *v840; // r14
  __int8 *v841; // rdi
  int v842; // r15d
  unsigned __int64 v843; // rsi
  _QWORD *v844; // r11
  __int64 v845; // rax
  __int64 v846; // r13
  unsigned int v847; // r15d
  __int64 v848; // rcx
  unsigned int v849; // esi
  int v850; // ebx
  unsigned __int64 v851; // r8
  unsigned int v852; // r10d
  int v853; // edx
  unsigned int v854; // r9d
  _DWORD *v855; // r8
  unsigned __int64 v856; // rdx
  unsigned __int64 v857; // rcx
  unsigned __int64 v858; // rax
  unsigned int v859; // r14d
  _DWORD *v860; // rdx
  _QWORD *v861; // r8
  _QWORD *v862; // rdx
  _QWORD *v863; // rcx
  unsigned int v866; // ecx
  signed int v869; // ecx
  _DWORD *v870; // rdx
  _QWORD *v871; // r8
  _QWORD *v872; // r11
  _QWORD *v873; // rcx
  _QWORD *v874; // rdx
  unsigned int v877; // ecx
  signed int v880; // r10d
  _QWORD *v881; // r9
  _QWORD *v882; // rdx
  _QWORD *v883; // rcx
  unsigned int v887; // ecx
  unsigned int v889; // r15d
  unsigned int v890; // esi
  int v891; // ecx
  int v892; // r12d
  __int64 v893; // r12
  __int64 v894; // r15
  unsigned int v895; // esi
  __int64 v896; // r14
  int v897; // r10d
  __int16 v898; // r9
  _DWORD *v899; // rdx
  __int8 *v900; // r8
  _QWORD *v901; // r11
  _QWORD *v902; // rdx
  char *v903; // rcx
  int v905; // r12d
  unsigned __int64 v906; // rsi
  unsigned __int64 v907; // r11
  __int64 v908; // r11
  unsigned __int64 v909; // r14
  unsigned int v910; // eax
  unsigned __int64 v911; // rdx
  unsigned int v912; // eax
  unsigned int v913; // r8d
  _QWORD *v914; // r10
  unsigned int v915; // r11d
  int v916; // eax
  int v917; // eax
  int v918; // r11d
  unsigned int v919; // edx
  unsigned __int64 v920; // rcx
  unsigned __int64 v921; // r8
  unsigned int v922; // ecx
  unsigned int v924; // ecx
  signed int v927; // ecx
  int v928; // ecx
  int v929; // r14d
  unsigned __int64 v930; // r10
  __int16 v931; // r8
  const __m128i *v932; // rcx
  unsigned __int64 v933; // rsi
  int v934; // edx
  const __m128i *v935; // r11
  unsigned __int64 v936; // rax
  unsigned int *v937; // r9
  unsigned __int64 v938; // rbx
  __int64 v939; // rdx
  _QWORD *v940; // r14
  __int64 v941; // r13
  unsigned int v942; // ecx
  int v943; // r15d
  unsigned __int64 v944; // rcx
  int v945; // r11d
  int v946; // esi
  unsigned int v947; // r10d
  unsigned int v948; // r9d
  _DWORD *v949; // r8
  unsigned __int64 v950; // rdx
  unsigned __int64 v951; // rcx
  __int64 v952; // r9
  unsigned int v953; // r10d
  unsigned __int64 v954; // r8
  unsigned int v955; // r12d
  int v956; // r13d
  int v957; // r10d
  __int64 v958; // rax
  const __m128i *v959; // rdx
  __int64 v960; // rbx
  _DWORD *v961; // r11
  __int64 v962; // rax
  unsigned int v963; // r9d
  int v964; // esi
  __int64 v965; // r10
  int v966; // eax
  int v967; // ecx
  _DWORD *v968; // rdx
  unsigned __int64 v969; // r9
  _BYTE *v970; // rcx
  _QWORD *v971; // rdx
  _QWORD *v972; // r9
  _QWORD *v973; // rcx
  unsigned int v975; // eax
  unsigned int v977; // ecx
  unsigned __int64 v980; // r11
  int v981; // ecx
  __int64 v982; // rax
  __int64 v983; // r14
  _DWORD *v984; // rsi
  _QWORD *v985; // rdx
  _QWORD *v986; // r10
  _QWORD *v987; // r11
  _QWORD *v988; // rcx
  unsigned int v991; // ecx
  unsigned __int64 v994; // r8
  signed int v995; // ebx
  _QWORD *v996; // r9
  _QWORD *v997; // rdx
  _QWORD *v998; // rcx
  unsigned int v1002; // ecx
  int v1004; // r9d
  unsigned __int64 v1005; // rdx
  unsigned __int64 v1006; // r11
  const __m128i *v1007; // r10
  int v1008; // ecx
  int v1009; // eax
  _DWORD *v1010; // r8
  unsigned __int64 v1011; // r10
  __int64 v1012; // r8
  _BYTE *v1013; // rcx
  __int8 *v1014; // r10
  unsigned int v1015; // eax
  int v1016; // ebx
  unsigned int v1017; // r14d
  int v1018; // ecx
  __int64 v1019; // rax
  __int64 v1020; // r15
  __int64 v1021; // r13
  unsigned int v1022; // r12d
  int v1023; // r10d
  __int16 v1024; // r14
  __int64 v1025; // rdi
  _DWORD *v1026; // r11
  _QWORD *v1027; // rdx
  unsigned __int64 v1028; // r8
  _QWORD *v1029; // r10
  _QWORD *v1030; // rcx
  int v1032; // esi
  unsigned __int64 v1033; // r11
  __int64 v1034; // r11
  unsigned __int64 v1035; // r12
  unsigned int v1036; // eax
  unsigned __int64 v1037; // rdx
  unsigned int v1038; // eax
  unsigned int v1039; // r8d
  unsigned int v1040; // r11d
  bool v1041; // zf
  int v1042; // eax
  int v1043; // eax
  int v1044; // r11d
  unsigned int v1045; // edx
  unsigned __int64 v1046; // rcx
  unsigned __int64 v1047; // r8
  unsigned int v1048; // ecx
  unsigned int v1050; // ecx
  unsigned int v1053; // ebx
  int v1054; // edx
  __int64 v1055; // r8
  int v1056; // eax
  int v1057; // ecx
  _DWORD *v1058; // r9
  char *v1059; // r11
  _BYTE *v1060; // rcx
  int v1061; // ebx
  int v1062; // ecx
  int v1063; // ebx
  __int16 v1064; // r15
  unsigned int v1065; // eax
  unsigned __int64 v1066; // r13
  int v1067; // r8d
  int v1068; // ecx
  unsigned __int64 v1069; // r8
  unsigned int *v1070; // r14
  unsigned __int64 v1071; // rbx
  __int64 v1072; // rdx
  _QWORD *v1073; // r15
  unsigned int v1074; // r8d
  unsigned int v1075; // esi
  unsigned __int64 v1076; // r11
  __int64 v1077; // r10
  unsigned int v1078; // eax
  int v1079; // r14d
  unsigned int *v1080; // rcx
  unsigned int v1081; // r9d
  _DWORD *v1082; // r8
  unsigned __int64 v1083; // rdx
  unsigned __int64 v1084; // rcx
  unsigned __int64 v1085; // rax
  unsigned int v1086; // r13d
  int v1087; // ecx
  unsigned int v1088; // r9d
  __int64 v1089; // rax
  __int64 v1090; // rbx
  _DWORD *v1091; // r11
  int v1092; // esi
  __int64 v1093; // r10
  int v1094; // eax
  int v1095; // ecx
  _DWORD *v1096; // rdx
  unsigned __int64 v1097; // r9
  _BYTE *v1098; // rcx
  _QWORD *v1099; // rdx
  _QWORD *v1100; // r9
  _QWORD *v1101; // rcx
  unsigned int v1103; // eax
  unsigned int v1105; // ecx
  int v1108; // ecx
  __int64 v1109; // rax
  __int64 v1110; // r14
  _DWORD *v1111; // rsi
  _QWORD *v1112; // rdx
  _QWORD *v1113; // r10
  _QWORD *v1114; // r11
  _QWORD *v1115; // rcx
  unsigned int v1118; // ecx
  unsigned __int64 v1121; // r8
  signed int v1122; // ebx
  _QWORD *v1123; // r9
  _QWORD *v1124; // rdx
  _QWORD *v1125; // rcx
  unsigned int v1129; // ecx
  int v1131; // edx
  const __m128i *v1132; // r10
  __int64 v1133; // r11
  int v1134; // eax
  int v1135; // ecx
  _DWORD *v1136; // r8
  unsigned __int64 v1137; // r10
  _BYTE *v1138; // rcx
  __int64 v1139; // r10
  int v1140; // ebx
  unsigned int v1141; // eax
  unsigned int v1142; // r15d
  int v1143; // r14d
  unsigned __int64 v1144; // r11
  unsigned __int64 v1145; // rsi
  __int64 v1146; // r11
  unsigned int v1147; // eax
  unsigned __int64 v1148; // r13
  unsigned __int64 v1149; // rdx
  unsigned int v1150; // eax
  unsigned int v1151; // r8d
  _QWORD *v1152; // r9
  unsigned int v1153; // r11d
  int v1154; // eax
  int v1155; // eax
  int v1156; // r11d
  unsigned __int64 v1157; // rcx
  unsigned __int64 v1158; // rdx
  unsigned int v1159; // ecx
  int v1160; // ecx
  __int64 v1161; // r11
  __int64 v1162; // rdx
  unsigned int v1163; // r12d
  __int64 v1164; // r13
  int v1165; // r15d
  __int16 v1166; // r14
  unsigned int v1167; // edi
  _DWORD *v1168; // rsi
  _QWORD *v1169; // rdx
  unsigned __int64 v1170; // r8
  _QWORD *v1171; // r10
  _QWORD *v1172; // rcx
  unsigned int v1175; // ecx
  unsigned int v1178; // ebx
  int v1179; // edx
  __int64 v1180; // r8
  int v1181; // eax
  int v1182; // ecx
  _DWORD *v1183; // r9
  unsigned __int64 v1184; // r11
  _BYTE *v1185; // rcx
  int v1186; // ebx
  int v1187; // ecx
  int v1188; // r11d
  __int16 v1189; // dx
  unsigned int v1190; // eax
  __int64 v1191; // r9
  const __m128i *v1192; // r15
  int v1193; // ecx
  int v1194; // r14d
  __int8 *v1195; // r12
  __int64 v1196; // rsi
  __int8 *v1197; // r15
  __int8 *v1198; // r13
  __m128i *v1199; // rdi
  unsigned __int64 v1200; // r14
  unsigned __int128 v1201; // rax
  __m128i *v1202; // r8
  const __m128i *v1203; // rcx
  __int64 v1204; // rax
  signed __int64 v1205; // rdx
  __m128i v1206; // xmm0
  __m128i v1207; // xmm1
  signed __int64 v1208; // rcx
  unsigned __int64 v1209; // rcx
  __int8 v1210; // al
  unsigned __int64 v1211; // rcx
  unsigned __int64 v1212; // rdx
  _BYTE *v1213; // rdi
  int v1214; // ecx
  const __m128i *v1215; // rcx
  int v1216; // r14d
  __int64 v1217; // rsi
  __int8 *v1218; // r13
  __int8 *v1219; // r10
  __m128i *v1220; // rdi
  unsigned __int64 v1221; // r14
  unsigned __int128 v1222; // rax
  __m128i *v1223; // r8
  const __m128i *v1224; // rcx
  __int64 v1225; // rax
  signed __int64 v1226; // rdx
  __m128i v1227; // xmm0
  __m128i v1228; // xmm1
  signed __int64 v1229; // rcx
  unsigned __int64 v1230; // rcx
  __int8 v1231; // al
  unsigned __int64 v1232; // rcx
  unsigned __int64 v1233; // rdx
  _BYTE *v1234; // rdi
  int v1235; // r14d
  __int8 *v1236; // r15
  __int8 *v1237; // r13
  unsigned __int64 v1238; // rsi
  __m128i *v1239; // rdi
  unsigned __int64 v1240; // r14
  unsigned __int128 v1241; // rax
  __m128i *v1242; // rsi
  const __m128i *v1243; // rcx
  __int64 v1244; // rax
  signed __int64 v1245; // rdx
  __m128i v1246; // xmm0
  __m128i v1247; // xmm1
  signed __int64 v1248; // rcx
  __int8 *v1249; // rsi
  unsigned __int64 v1250; // rcx
  __int8 v1251; // al
  unsigned __int64 v1252; // rcx
  unsigned __int64 v1253; // rdx
  _BYTE *v1254; // rsi
  const __m128i *v1255; // r10
  unsigned __int64 v1256; // rdi
  __int8 *v1257; // r13
  __int8 *v1258; // r8
  const __m128i *v1259; // r14
  __m128i *v1260; // rsi
  int v1261; // r10d
  unsigned __int64 v1262; // r15
  unsigned __int128 v1263; // rax
  __m128i *v1264; // rdi
  __int64 v1265; // rax
  signed __int64 v1266; // rcx
  __m128i v1267; // xmm0
  __m128i v1268; // xmm1
  signed __int64 v1269; // r14
  __int16 v1270; // r15
  unsigned __int64 v1271; // rcx
  char v1272; // al
  unsigned __int64 v1273; // rcx
  unsigned __int64 v1274; // rdx
  _BYTE *v1275; // rdi
  const __m128i *v1276; // rax
  unsigned __int64 v1277; // rsi
  int v1278; // r10d
  __int8 *v1279; // r15
  __int8 *v1280; // r13
  __int64 v1281; // rsi
  __m128i *v1282; // rdi
  unsigned __int64 v1283; // r14
  unsigned __int128 v1284; // rax
  __m128i *v1285; // r8
  const __m128i *v1286; // rcx
  __int64 v1287; // rax
  signed __int64 v1288; // rdx
  __m128i v1289; // xmm0
  __m128i v1290; // xmm1
  signed __int64 v1291; // rcx
  unsigned __int64 v1292; // rcx
  __int8 v1293; // al
  unsigned __int64 v1294; // rcx
  unsigned __int64 v1295; // rdx
  _BYTE *v1296; // rdi
  __int16 v1297; // r13
  int v1298; // r10d
  __int64 v1299; // r14
  unsigned __int64 v1300; // r8
  __int64 v1301; // r15
  __m128i *v1302; // rsi
  unsigned __int64 v1303; // rdi
  unsigned __int128 v1304; // rax
  __m128i *v1305; // rdi
  __int64 v1306; // rax
  signed __int64 v1307; // rcx
  __m128i v1308; // xmm0
  __m128i v1309; // xmm1
  signed __int64 v1310; // r11
  __int8 v1311; // al
  unsigned __int64 v1312; // rcx
  unsigned __int64 v1313; // rdx
  _BYTE *v1314; // rdi
  int v1315; // ebx
  size_t v1316; // rbx
  __int8 *v1317; // r8
  int v1318; // r14d
  size_t v1319; // rsi
  __int8 *v1320; // rdi
  unsigned __int128 v1321; // rax
  int v1322; // edi
  unsigned int v1323; // [rsp+68h] [rbp-A0h]
  unsigned int v1324; // [rsp+68h] [rbp-A0h]
  int v1325; // [rsp+68h] [rbp-A0h]
  __int16 v1326; // [rsp+68h] [rbp-A0h]
  unsigned int v1327; // [rsp+68h] [rbp-A0h]
  int v1328; // [rsp+68h] [rbp-A0h]
  unsigned int v1329; // [rsp+68h] [rbp-A0h]
  int v1330; // [rsp+6Ch] [rbp-9Ch]
  unsigned int v1331; // [rsp+6Ch] [rbp-9Ch]
  __int16 v1332; // [rsp+6Ch] [rbp-9Ch]
  int v1333; // [rsp+6Ch] [rbp-9Ch]
  unsigned int v1334; // [rsp+6Ch] [rbp-9Ch]
  __int16 v1335; // [rsp+70h] [rbp-98h]
  unsigned int v1336; // [rsp+70h] [rbp-98h]
  unsigned int v1337; // [rsp+70h] [rbp-98h]
  int v1338; // [rsp+70h] [rbp-98h]
  unsigned int v1339; // [rsp+70h] [rbp-98h]
  unsigned int v1340; // [rsp+70h] [rbp-98h]
  unsigned int v1341; // [rsp+70h] [rbp-98h]
  __int16 v1342; // [rsp+74h] [rbp-94h]
  int v1343; // [rsp+74h] [rbp-94h]
  __int16 v1344; // [rsp+74h] [rbp-94h]
  int v1345; // [rsp+78h] [rbp-90h]
  int v1346; // [rsp+78h] [rbp-90h]
  int v1347; // [rsp+78h] [rbp-90h]
  __int16 v1348; // [rsp+78h] [rbp-90h]
  unsigned int v1349; // [rsp+78h] [rbp-90h]
  unsigned int v1350; // [rsp+78h] [rbp-90h]
  unsigned int v1351; // [rsp+78h] [rbp-90h]
  unsigned int v1352; // [rsp+78h] [rbp-90h]
  unsigned int v1353; // [rsp+7Ch] [rbp-8Ch]
  unsigned int v1354; // [rsp+7Ch] [rbp-8Ch]
  unsigned int v1355; // [rsp+7Ch] [rbp-8Ch]
  int v1356; // [rsp+7Ch] [rbp-8Ch]
  unsigned int v1357; // [rsp+7Ch] [rbp-8Ch]
  __int16 v1358; // [rsp+7Ch] [rbp-8Ch]
  int v1359; // [rsp+7Ch] [rbp-8Ch]
  int v1360; // [rsp+7Ch] [rbp-8Ch]
  int v1361; // [rsp+7Ch] [rbp-8Ch]
  int v1362; // [rsp+7Ch] [rbp-8Ch]
  __int16 v1363; // [rsp+7Ch] [rbp-8Ch]
  int v1364; // [rsp+80h] [rbp-88h]
  int v1365; // [rsp+80h] [rbp-88h]
  int v1366; // [rsp+80h] [rbp-88h]
  int v1367; // [rsp+80h] [rbp-88h]
  int v1368; // [rsp+80h] [rbp-88h]
  unsigned int v1369; // [rsp+84h] [rbp-84h]
  unsigned int v1370; // [rsp+84h] [rbp-84h]
  unsigned int v1371; // [rsp+84h] [rbp-84h]
  int v1372; // [rsp+84h] [rbp-84h]
  unsigned int v1373; // [rsp+84h] [rbp-84h]
  unsigned int v1374; // [rsp+84h] [rbp-84h]
  int v1375; // [rsp+84h] [rbp-84h]
  int v1376; // [rsp+84h] [rbp-84h]
  unsigned __int64 v1377; // [rsp+88h] [rbp-80h]
  _DWORD *v1378; // [rsp+88h] [rbp-80h]
  const __m128i *v1379; // [rsp+88h] [rbp-80h]
  const __m128i *v1380; // [rsp+88h] [rbp-80h]
  unsigned int v1381; // [rsp+90h] [rbp-78h]
  int v1382; // [rsp+90h] [rbp-78h]
  unsigned int v1383; // [rsp+90h] [rbp-78h]
  __int16 v1384; // [rsp+90h] [rbp-78h]
  __int16 v1385; // [rsp+90h] [rbp-78h]
  int v1386; // [rsp+90h] [rbp-78h]
  int v1387; // [rsp+90h] [rbp-78h]
  unsigned int v1388; // [rsp+90h] [rbp-78h]
  int v1389; // [rsp+90h] [rbp-78h]
  int v1390; // [rsp+94h] [rbp-74h]
  __int16 v1391; // [rsp+94h] [rbp-74h]
  unsigned int v1392; // [rsp+98h] [rbp-70h]
  const __m128i *v1393; // [rsp+98h] [rbp-70h]
  char *v1394; // [rsp+98h] [rbp-70h]
  unsigned __int64 v1395; // [rsp+98h] [rbp-70h]
  int v1396; // [rsp+98h] [rbp-70h]
  unsigned int v1397; // [rsp+A0h] [rbp-68h]
  unsigned int v1398; // [rsp+A0h] [rbp-68h]
  unsigned int v1399; // [rsp+A0h] [rbp-68h]
  unsigned int v1400; // [rsp+A0h] [rbp-68h]
  unsigned int v1401; // [rsp+A0h] [rbp-68h]
  unsigned int v1402; // [rsp+A0h] [rbp-68h]
  unsigned int v1403; // [rsp+A0h] [rbp-68h]
  unsigned int v1404; // [rsp+A0h] [rbp-68h]
  int v1405; // [rsp+A0h] [rbp-68h]
  int v1406; // [rsp+A0h] [rbp-68h]
  const __m128i *v1407; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v1408; // [rsp+A8h] [rbp-60h]
  const __m128i *v1409; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v1410; // [rsp+A8h] [rbp-60h]
  const __m128i *v1411; // [rsp+B0h] [rbp-58h]
  const __m128i *v1412; // [rsp+B0h] [rbp-58h]
  const __m128i *v1413; // [rsp+B0h] [rbp-58h]
  __int8 *v1414; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v1415; // [rsp+B8h] [rbp-50h]
  _DWORD *v1416; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v1417; // [rsp+B8h] [rbp-50h]
  unsigned int v1418; // [rsp+C0h] [rbp-48h]
  unsigned int v1419; // [rsp+C0h] [rbp-48h]
  int v1420; // [rsp+C0h] [rbp-48h]
  unsigned int v1421; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v1422; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v1423; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v1424; // [rsp+C8h] [rbp-40h]
  __int8 *v1425; // [rsp+D0h] [rbp-38h]
  __int8 *v1426; // [rsp+D0h] [rbp-38h]
  _QWORD *v1427; // [rsp+D0h] [rbp-38h]
  __int64 v1428; // [rsp+D0h] [rbp-38h]
  unsigned __int64 v1429; // [rsp+D0h] [rbp-38h]
  int v1430; // [rsp+D8h] [rbp-30h]
  __int16 v1431; // [rsp+D8h] [rbp-30h]
  int v1432; // [rsp+D8h] [rbp-30h]
  int v1433; // [rsp+D8h] [rbp-30h]
  int v1434; // [rsp+D8h] [rbp-30h]
  int v1435; // [rsp+D8h] [rbp-30h]
  unsigned int v1436; // [rsp+D8h] [rbp-30h]
  const __m128i *v1437; // [rsp+E0h] [rbp-28h]
  unsigned __int64 v1438; // [rsp+E0h] [rbp-28h]
  __int8 *v1439; // [rsp+E0h] [rbp-28h]
  size_t v1440; // [rsp+E0h] [rbp-28h]
  const __m128i *v1441; // [rsp+E0h] [rbp-28h]
  unsigned __int64 v1442; // [rsp+E0h] [rbp-28h]
  unsigned __int64 v1443; // [rsp+E8h] [rbp-20h]
  __int64 v1444; // [rsp+E8h] [rbp-20h]
  __int64 v1445; // [rsp+E8h] [rbp-20h]
  unsigned __int64 v1446; // [rsp+E8h] [rbp-20h]
  __int64 v1447; // [rsp+E8h] [rbp-20h]
  __int64 v1448; // [rsp+E8h] [rbp-20h]
  const __m128i *v1449; // [rsp+E8h] [rbp-20h]
  _QWORD *v1450; // [rsp+F0h] [rbp-18h]
  const __m128i *v1451; // [rsp+F0h] [rbp-18h]
  unsigned __int64 v1452; // [rsp+F0h] [rbp-18h]
  const __m128i *v1453; // [rsp+F0h] [rbp-18h]
  __int8 *v1454; // [rsp+F0h] [rbp-18h]
  unsigned __int64 v1455; // [rsp+F8h] [rbp-10h]
  unsigned __int64 v1456; // [rsp+F8h] [rbp-10h]
  unsigned __int64 v1457; // [rsp+F8h] [rbp-10h]
  unsigned __int64 v1458; // [rsp+F8h] [rbp-10h]
  unsigned __int64 v1459; // [rsp+F8h] [rbp-10h]
  _QWORD *v1460; // [rsp+F8h] [rbp-10h]
  const __m128i *v1461; // [rsp+100h] [rbp-8h]
  const __m128i *v1462; // [rsp+100h] [rbp-8h]
  unsigned __int64 v1463; // [rsp+100h] [rbp-8h]
  unsigned __int64 v1464; // [rsp+100h] [rbp-8h]
  __int64 v1465; // [rsp+100h] [rbp-8h]
  __int64 v1466; // [rsp+100h] [rbp-8h]
  unsigned int v1467; // [rsp+108h] [rbp+0h]
  unsigned int v1468; // [rsp+108h] [rbp+0h]
  unsigned int v1469; // [rsp+108h] [rbp+0h]
  int v1470; // [rsp+108h] [rbp+0h]
  __int16 v1471; // [rsp+108h] [rbp+0h]
  __int64 v1472; // [rsp+108h] [rbp+0h]
  __int16 v1473; // [rsp+108h] [rbp+0h]
  int v1474; // [rsp+108h] [rbp+0h]
  _QWORD *v1475; // [rsp+110h] [rbp+8h]
  const __m128i *v1476; // [rsp+110h] [rbp+8h]
  unsigned __int64 v1477; // [rsp+110h] [rbp+8h]
  const __m128i *v1478; // [rsp+110h] [rbp+8h]
  __int8 *v1479; // [rsp+110h] [rbp+8h]
  size_t v1480; // [rsp+110h] [rbp+8h]
  unsigned __int64 v1481; // [rsp+118h] [rbp+10h]
  unsigned __int64 v1482; // [rsp+118h] [rbp+10h]
  _QWORD *v1483; // [rsp+118h] [rbp+10h]
  unsigned __int64 v1484; // [rsp+118h] [rbp+10h]
  unsigned __int64 v1485; // [rsp+118h] [rbp+10h]
  _QWORD *v1486; // [rsp+118h] [rbp+10h]
  unsigned __int64 v1487; // [rsp+118h] [rbp+10h]
  unsigned __int64 v1488; // [rsp+118h] [rbp+10h]
  const __m128i *v1489; // [rsp+118h] [rbp+10h]
  const __m128i *v1490; // [rsp+120h] [rbp+18h]
  __int64 v1491; // [rsp+120h] [rbp+18h]
  __int64 v1492; // [rsp+120h] [rbp+18h]
  const __m128i *v1493; // [rsp+120h] [rbp+18h]
  const __m128i *v1494; // [rsp+120h] [rbp+18h]
  __int64 v1495; // [rsp+120h] [rbp+18h]
  __int64 v1496; // [rsp+120h] [rbp+18h]
  __int8 *v1497; // [rsp+128h] [rbp+20h]
  unsigned __int64 v1498; // [rsp+128h] [rbp+20h]
  _QWORD *v1499; // [rsp+128h] [rbp+20h]
  unsigned __int64 v1500; // [rsp+128h] [rbp+20h]
  unsigned __int64 v1501; // [rsp+130h] [rbp+28h]
  unsigned __int64 v1502; // [rsp+130h] [rbp+28h]
  unsigned __int64 v1503; // [rsp+130h] [rbp+28h]
  unsigned __int64 v1504; // [rsp+130h] [rbp+28h]
  unsigned __int64 v1505; // [rsp+130h] [rbp+28h]
  unsigned __int64 v1506; // [rsp+130h] [rbp+28h]
  const __m128i *v1507; // [rsp+138h] [rbp+30h]
  unsigned __int64 v1508; // [rsp+138h] [rbp+30h]
  __int64 v1509; // [rsp+140h] [rbp+38h]
  unsigned __int64 v1510; // [rsp+140h] [rbp+38h]
  __int64 v1511; // [rsp+140h] [rbp+38h]
  unsigned __int64 v1512; // [rsp+140h] [rbp+38h]
  __int64 v1513; // [rsp+150h] [rbp+48h]
  char v1514[16]; // [rsp+160h] [rbp+58h] BYREF
  char v1515[88]; // [rsp+170h] [rbp+68h] BYREF
  int v1520; // [rsp+200h] [rbp+F8h]
  int v1521; // [rsp+200h] [rbp+F8h]
  int v1522; // [rsp+200h] [rbp+F8h]

  v7 = *((_QWORD *)a1 + 0x8000);
  v8 = a1;
  v12 = v7 + a1[65542] - a1[65543] - *((_QWORD *)a1 + 32769);
  if ( v12 >= 0x10000 )
  {
    v13 = 0;
    v8[32773] = 0LL;
    if ( a7 == 2 && a5 < 1 || (unsigned int)*a4 > 0x7E000000 )
    {
      return v13;
    }
    v14 = Src;
    v15 = Src;
    v8[0x8000] = v7 + *a4;
    v16 = *a4;
    v1407 = Src;
    v17 = &Src->m128i_i8[v16];
    v1425 = a3;
    v1414 = &Src->m128i_i8[v16 - 5];
    v18 = (const __m128i *)((char *)Src + v16 - 12);
    v19 = a3;
    v1411 = v14;
    v1497 = v17;
    v1461 = v18;
    v20 = (unsigned __int64)&a3[a5 - 5];
    v1377 = 0LL;
    if ( a7 != 2 )
    {
      v20 = (unsigned __int64)&a3[a5];
    }
    v1437 = 0LL;
    v1422 = v20;
    *a4 = 0;
    if ( (int)v16 < 13 || Src > v18 )
    {
LABEL_678:
      v416 = v17 - (__int8 *)v14;
      v417 = v19;
      if ( a7 == 2 )
      {
        v20 += 5LL;
      }
      else if ( !a7 )
      {
        goto LABEL_685;
      }
      if ( (unsigned __int64)&v19[(v416 + 240) / 0xFF + 1 + v416] > v20 )
      {
        if ( a7 == 1 )
        {
          v415 = 0;
          goto LABEL_691;
        }
        v416 = v20 - (_QWORD)v19 - 1 - ((v20 - (unsigned __int64)v19 - 1 + 241) >> 8);
      }
LABEL_685:
      v418 = v416 + (_DWORD)v14;
      if ( v416 < 0xF )
      {
        *v19 = 16 * v416;
        v422 = (_DWORD)v19 + 1;
      }
      else
      {
        *v19 = -16;
        v419 = v416 - 15;
        v420 = v19 + 1;
        if ( v416 - 15 >= 0xFF )
        {
          v421 = v419 * (unsigned __int128)0x8080808080808081uLL;
          BYTE8(v421) = -1;
          memset_thunk_772440563353939046(v420, SDWORD2(v421), v419 / 0xFF);
          v420 += v419 / 0xFF;
          v14 = v1411;
          LOBYTE(v419) = v419 / 0xFF + v419;
        }
        v417 = v420;
        *v420 = v419;
        v422 = (_DWORD)v420 + 1;
      }
      memmove(v417 + 1, v14, v416);
      v415 = v416 + v422 - (_DWORD)a3;
      *a4 = v418 - (_DWORD)Src;
      if ( v415 > 0 )
      {
        return (unsigned int)v415;
      }
      goto LABEL_691;
    }
    while ( 1 )
    {
      v21 = (_QWORD *)v8[32769];
      v1520 = 3;
      v1475 = v21;
      v22 = a1[65543];
      v23 = a1[65542];
      v24 = v22;
      v25 = v23 + (_DWORD)v15 - (_DWORD)v21;
      v1381 = a1[65542];
      v1467 = v25;
      v1397 = a1[65543];
      if ( (int)v22 + 0x10000 <= v25 )
      {
        v24 = v25 - 0xFFFF;
      }
      v26 = *((_QWORD *)a1 + 32770);
      v27 = v15->m128i_i32[0];
      v1430 = 256;
      v1481 = v23 + v26 - v22;
      v28 = v23 + (_DWORD)v15 - (_DWORD)v21;
      v1323 = v24;
      v29 = 0;
      v1345 = 0;
      v1501 = 0LL;
      v1392 = 0;
      v30 = a1[65544];
      v1443 = v26;
      v1353 = v15->m128i_i32[0];
      if ( v30 < v28 )
      {
        v31 = (_DWORD *)((char *)v21 + v30 - v23);
        do
        {
          v32 = (unsigned __int64)(unsigned int)(-1640531535 * *v31) >> 17;
          v33 = v30 - a1[v32];
          if ( v33 > 0xFFFF )
          {
            LOWORD(v33) = -1;
          }
          v31 = (_DWORD *)((char *)v31 + 1);
          *((_WORD *)a1 + (unsigned __int16)v30 + 0x10000) = v33;
          a1[v32] = v30++;
        }
        while ( v30 < v28 );
        v27 = v1353;
        LODWORD(v22) = v1397;
        v29 = 0;
      }
      a1[65544] = v28;
      v34 = a1[(unsigned __int64)(unsigned int)(-1640531535 * v15->m128i_i32[0]) >> 17];
      if ( v34 >= v24 )
      {
        while ( 1 )
        {
          v35 = v29;
          if ( v1430 <= 0 )
          {
LABEL_101:
            v19 = v1425;
            v15 = v1407;
            break;
          }
          --v1430;
          if ( v34 < v1381 )
          {
            v47 = (_DWORD *)(v26 + v34 - (unsigned int)v22);
            if ( v34 <= v1381 - 4 && *v47 == v27 )
            {
              v48 = &v1407->m128i_i8[v1381 - v34];
              v49 = &v1407->m128i_i8[4];
              if ( v48 > v1414 )
              {
                v48 = v1414;
              }
              v50 = &v1407->m128i_i8[4];
              v51 = v47 + 1;
              if ( v49 >= v48 - 7 )
              {
                while ( v50 < v48 - 7 )
                {
                  if ( *v51 != *(_QWORD *)v50 )
                  {
                    __asm { tzcnt   rax, rax }
                    v54 = ((unsigned int)_RAX >> 3) - (_DWORD)v49 + (_DWORD)v50;
                    goto LABEL_68;
                  }
                  v50 += 8;
LABEL_56:
                  ++v51;
                }
                if ( v50 < v48 - 3 && *(_DWORD *)v51 == *(_DWORD *)v50 )
                {
                  v50 += 4;
                  v51 = (_QWORD *)((char *)v51 + 4);
                }
                if ( v50 < v48 - 1 && *(_WORD *)v51 == *(_WORD *)v50 )
                {
                  v50 += 2;
                  v51 = (_QWORD *)((char *)v51 + 2);
                }
                if ( v50 < v48 && *(_BYTE *)v51 == *v50 )
                {
                  LODWORD(v50) = (_DWORD)v50 + 1;
                }
                v54 = (_DWORD)v50 - (_DWORD)v49;
              }
              else
              {
                if ( *v51 == *(_QWORD *)v49 )
                {
                  v50 = &v1407->m128i_i8[12];
                  goto LABEL_56;
                }
                __asm { tzcnt   rcx, rax }
                v54 = (unsigned int)_RCX >> 3;
              }
LABEL_68:
              v36 = v54 + 4;
              v57 = &v1407->m128i_i8[v54 + 4];
              if ( v57 == v48 && v48 < v1414 )
              {
                v58 = v21;
                v59 = &v1407->m128i_i8[v36];
                if ( v57 >= v1414 - 7 )
                {
                  goto LABEL_73;
                }
                if ( *(_QWORD *)v57 != *v21 )
                {
                  __asm { tzcnt   rcx, rax }
                  v63 = (unsigned int)_RCX >> 3;
                }
                else
                {
                  v59 = v57 + 8;
                  v58 = v21 + 1;
LABEL_73:
                  while ( v59 < v1414 - 7 )
                  {
                    if ( *v58 != *(_QWORD *)v59 )
                    {
                      __asm { tzcnt   rax, rax }
                      v63 = ((unsigned int)_RAX >> 3) - (_DWORD)v57 + (_DWORD)v59;
                      goto LABEL_88;
                    }
                    v59 += 8;
                    ++v58;
                  }
                  if ( v59 < v1414 - 3 && *(_DWORD *)v58 == *(_DWORD *)v59 )
                  {
                    v59 += 4;
                    v58 = (_QWORD *)((char *)v58 + 4);
                  }
                  if ( v59 < v1414 - 1 && *(_WORD *)v58 == *(_WORD *)v59 )
                  {
                    v59 += 2;
                    v58 = (_QWORD *)((char *)v58 + 2);
                  }
                  if ( v59 < v1414 && *(_BYTE *)v58 == *v59 )
                  {
                    LODWORD(v59) = (_DWORD)v59 + 1;
                  }
                  v63 = (_DWORD)v59 - (_DWORD)v57;
                }
LABEL_88:
                v36 += v63;
              }
              if ( v36 > v1520 )
              {
                v1520 = v36;
LABEL_43:
                v1392 = v25 - v34;
LABEL_44:
                v29 = v1345;
                goto LABEL_93;
              }
              v29 = v1345;
            }
            v36 = v1520;
          }
          else
          {
            v36 = v1520;
            v37 = (_DWORD *)((char *)v21 + v34 - v1381);
            if ( *(__int16 *)((char *)v1407->m128i_i16 + v1520 - 1) == *(_WORD *)((char *)v37 + v1520 - 1)
              && *v37 == v27 )
            {
              v38 = (__int64 *)((char *)v1407->m128i_i64 + 4);
              v39 = v37 + 1;
              v40 = &v1407->m128i_i8[4];
              if ( (char *)v1407->m128i_i64 + 4 >= v1414 - 7 )
              {
                while ( v40 < v1414 - 7 )
                {
                  if ( *v39 != *(_QWORD *)v40 )
                  {
                    __asm { tzcnt   rax, rax }
                    v43 = ((unsigned int)_RAX >> 3) - (_DWORD)v38 + (_DWORD)v40;
                    goto LABEL_41;
                  }
                  v40 += 8;
LABEL_29:
                  ++v39;
                }
                if ( v40 < v1414 - 3 && *(_DWORD *)v39 == *(_DWORD *)v40 )
                {
                  v40 += 4;
                  v39 = (_QWORD *)((char *)v39 + 4);
                }
                if ( v40 < v1414 - 1 && *(_WORD *)v39 == *(_WORD *)v40 )
                {
                  v40 += 2;
                  v39 = (_QWORD *)((char *)v39 + 2);
                }
                if ( v40 < v1414 && *(_BYTE *)v39 == *v40 )
                {
                  LODWORD(v40) = (_DWORD)v40 + 1;
                }
                v43 = (_DWORD)v40 - (_DWORD)v38;
              }
              else
              {
                if ( *v39 == *v38 )
                {
                  v40 = &v1407->m128i_i8[12];
                  goto LABEL_29;
                }
                __asm { tzcnt   rcx, rax }
                v43 = (unsigned int)_RCX >> 3;
              }
LABEL_41:
              v46 = v43 + 4;
              if ( v46 > v1520 )
              {
                v36 = v46;
                v1520 = v46;
                goto LABEL_43;
              }
              goto LABEL_44;
            }
          }
LABEL_93:
          v65 = v1392;
          v66 = v36;
          if ( *((_WORD *)a1 + (unsigned __int16)v34 + 0x10000) != 1 )
          {
            goto LABEL_99;
          }
          v67 = v34 - 1;
          if ( v29 )
          {
            v1345 = v35;
            if ( v35 != 2 )
            {
              goto LABEL_98;
            }
          }
          else
          {
            if ( (_BYTE)v27 != HIBYTE(v27) || (unsigned __int16)v27 != HIWORD(v27) )
            {
              v1345 = 1;
LABEL_98:
              v24 = v1323;
LABEL_99:
              v34 -= *((unsigned __int16 *)a1 + (unsigned __int16)v34 + 0x10000);
              goto LABEL_100;
            }
            v1345 = 2;
            v1501 = (unsigned int)LZ4HC_countPattern(
                                    (__int64 *)((char *)v1407->m128i_i64 + 4),
                                    (unsigned __int64)v1414,
                                    v27)
                  + 4LL;
          }
          if ( v67 < v1323 || v1381 - v34 < 3 )
          {
            goto LABEL_98;
          }
          v1520 = v66;
          v1392 = v65;
          if ( v67 >= v1381 )
          {
            v69 = 0;
            v1520 = v66;
            v1392 = v65;
            v70 = (unsigned __int64)v21 + v67 - v1381;
          }
          else
          {
            v69 = 1;
            v70 = v1443 + v67 - v1397;
          }
          v71 = v65;
          if ( *(_DWORD *)v70 != v1353 )
          {
            goto LABEL_98;
          }
          v72 = (unsigned __int64)v1414;
          if ( v69 )
          {
            v72 = v1481;
          }
          v73 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v70 + 4), v72, v1353) + 4LL;
          if ( v69 )
          {
            if ( v73 + v70 == v74 )
            {
              v75 = v1353;
              v76 = 8 * (v73 & 3);
              if ( v76 )
              {
                v75 = __ROL4__(v1353, v76);
              }
              v73 += (unsigned int)LZ4HC_countPattern(v1475, (unsigned __int64)v1414, v75);
            }
            v77 = v1443;
          }
          else
          {
            v77 = (unsigned __int64)v1475;
          }
          v78 = LZ4HC_reverseCountPattern(v70, v77, v1353);
          v80 = v1475;
          v81 = v78;
          if ( !v69 && (_QWORD *)(v70 - v78) == v1475 && v1397 < v1381 )
          {
            v82 = 8LL * (-v78 & 3);
            if ( v82 )
            {
              v79 = __ROL4__(v79, v82);
            }
            v83 = LZ4HC_reverseCountPattern(v1481, v1443, v79);
            v80 = v1475;
            v81 = v83 + v84;
          }
          v85 = v1323;
          if ( v67 - v81 > v1323 )
          {
            v85 = v67 - v81;
          }
          v86 = v73 + v67 - v85;
          if ( v86 < v1501 || v73 > v1501 )
          {
            if ( v1381 - v85 - 1 < 3 )
            {
              v34 = v1381;
            }
            else
            {
              v1520 = v66;
              v87 = v1501;
              v1392 = v71;
              if ( v86 < v1501 )
              {
                v87 = v73 + v67 - v85;
              }
              if ( v66 < v87 )
              {
                v1520 = v66;
                LOWORD(v1392) = v71;
                if ( (unsigned __int64)v1407->m128i_u64 + v1381 - (unsigned __int64)v85 - (_QWORD)v80 > 0xFFFF )
                {
                  goto LABEL_101;
                }
                v1520 = v87;
                v1392 = v1467 - v85;
              }
              v88 = *((unsigned __int16 *)a1 + (unsigned __int16)v85 + 0x10000);
              if ( v88 > v85 )
              {
                goto LABEL_101;
              }
              v34 = v85 - v88;
            }
            v24 = v1323;
          }
          else
          {
            v34 = v67 + v73 - v1501;
            v24 = v1323;
            if ( v1381 - v34 - 1 < 3 )
            {
              v34 = v1381;
            }
          }
LABEL_100:
          v27 = v1353;
          v21 = v1475;
          v25 = v1467;
          LODWORD(v22) = v1397;
          v29 = v1345;
          v26 = v1443;
          if ( v34 < v24 )
          {
            goto LABEL_101;
          }
        }
      }
      v68 = v1520;
      if ( v1520 < 4 )
      {
        v14 = v1411;
        v15 = (const __m128i *)((char *)v15 + 1);
        v1407 = v15;
        goto LABEL_636;
      }
      v89 = (unsigned __int64)v1407;
      v90 = v1520;
      v91 = v1392;
      v92 = v1407;
      v93 = v1377;
      while ( 1 )
      {
        v94 = v1461;
        v1364 = v90;
        v1335 = v91;
        v1476 = v92;
LABEL_144:
        v95 = v89 + v68;
        v1490 = (const __m128i *)v95;
        if ( v95 > (unsigned __int64)v94 )
        {
          LODWORD(v176) = 0;
          v175 = 0;
          v1342 = 0;
          v174 = 0;
          v1390 = 0;
        }
        else
        {
          v96 = (unsigned int *)(v95 - 2);
          v1378 = (_DWORD *)(v95 - 2);
          v1390 = v68;
          v97 = a1[65543];
          v98 = a1[65542];
          v99 = v97;
          v100 = (_QWORD *)*((_QWORD *)a1 + 32769);
          v1450 = v100;
          v101 = v95 - 2 + a1[65542] - (_DWORD)v100;
          v1468 = a1[65542];
          v1431 = v95 - 2 + *((_WORD *)a1 + 131084) - (_WORD)v100;
          v1398 = a1[65543];
          if ( (int)v97 + 0x10000 <= v101 )
          {
            v99 = v101 - 0xFFFF;
          }
          v102 = *((_QWORD *)a1 + 32770);
          v103 = a1[65544];
          v104 = (_DWORD)v96 - (_DWORD)v1407;
          v1482 = v98 + v102 - v97;
          v1354 = v99;
          v105 = 0;
          v1455 = v102;
          v106 = 0;
          v1346 = 256;
          v1324 = *v96;
          v1382 = 0;
          v1502 = 0LL;
          v1342 = 0;
          v1330 = 0;
          if ( v103 >= v101 )
          {
            v107 = a1;
          }
          else
          {
            v107 = a1;
            v108 = (_DWORD *)((char *)v100 + v103 - v98);
            do
            {
              v109 = (unsigned __int64)(unsigned int)(-1640531535 * *v108) >> 17;
              v110 = v103 - a1[v109];
              if ( v110 > 0xFFFF )
              {
                LOWORD(v110) = -1;
              }
              v108 = (_DWORD *)((char *)v108 + 1);
              *((_WORD *)a1 + (unsigned __int16)v103 + 0x10000) = v110;
              a1[v109] = v103++;
            }
            while ( v103 < v101 );
            v102 = v1455;
            LODWORD(v97) = v1398;
          }
          v107[65544] = v101;
          v111 = (_DWORD *)(v95 - 2);
          v112 = v107[(unsigned __int64)(unsigned int)(-1640531535 * *v1378) >> 17];
          v1369 = v112;
          if ( v112 >= v99 )
          {
            v113 = v1468;
            v114 = v104;
            v1444 = v104;
            while ( 1 )
            {
              if ( v1346 <= 0 )
              {
LABEL_271:
                v19 = v1425;
                break;
              }
              v115 = v1324;
              --v1346;
              if ( v112 < v113 )
              {
                v139 = v112 - (unsigned int)v97;
                v140 = (unsigned int)v139;
                v141 = (_DWORD *)(v102 + v139);
                if ( v112 <= v113 - 4 && *v141 == v1324 )
                {
                  v142 = (__int8 *)(v111 + 1);
                  v143 = v141 + 1;
                  v144 = (char *)v111 + v113 - v112;
                  v145 = (__int8 *)(v111 + 1);
                  if ( v144 > v1414 )
                  {
                    v144 = v1414;
                  }
                  if ( v142 >= v144 - 7 )
                  {
                    while ( v145 < v144 - 7 )
                    {
                      if ( *v143 != *(_QWORD *)v145 )
                      {
                        __asm { tzcnt   rax, rax }
                        v148 = ((unsigned int)_RAX >> 3) - (_DWORD)v142 + (_DWORD)v145;
                        goto LABEL_221;
                      }
                      v145 += 8;
LABEL_209:
                      ++v143;
                    }
                    if ( v145 < v144 - 3 && *(_DWORD *)v143 == *(_DWORD *)v145 )
                    {
                      v145 += 4;
                      v143 = (_QWORD *)((char *)v143 + 4);
                    }
                    if ( v145 < v144 - 1 && *(_WORD *)v143 == *(_WORD *)v145 )
                    {
                      v145 += 2;
                      v143 = (_QWORD *)((char *)v143 + 2);
                    }
                    if ( v145 < v144 && *(_BYTE *)v143 == *v145 )
                    {
                      LODWORD(v145) = (_DWORD)v145 + 1;
                    }
                    v148 = (_DWORD)v145 - (_DWORD)v142;
                  }
                  else
                  {
                    if ( *v143 == *(_QWORD *)v142 )
                    {
                      v145 = (__int8 *)(v111 + 3);
                      goto LABEL_209;
                    }
                    __asm { tzcnt   rcx, rax }
                    v148 = (unsigned int)_RCX >> 3;
                  }
LABEL_221:
                  v128 = v1378;
                  v151 = v148 + 4;
                  v152 = (char *)v1378 + (int)(v148 + 4);
                  if ( v152 == v144 && v144 < v1414 )
                  {
                    v153 = v100;
                    v154 = (char *)v1378 + v151;
                    if ( v152 >= v1414 - 7 )
                    {
                      goto LABEL_226;
                    }
                    if ( *(_QWORD *)v152 != *v100 )
                    {
                      __asm { tzcnt   rcx, rax }
                      v158 = (unsigned int)_RCX >> 3;
                    }
                    else
                    {
                      v154 = v152 + 8;
                      v153 = v100 + 1;
LABEL_226:
                      while ( v154 < v1414 - 7 )
                      {
                        if ( *v153 != *(_QWORD *)v154 )
                        {
                          __asm { tzcnt   rax, rax }
                          v158 = ((unsigned int)_RAX >> 3) - (_DWORD)v152 + (_DWORD)v154;
                          goto LABEL_241;
                        }
                        v154 += 8;
                        ++v153;
                      }
                      if ( v154 < v1414 - 3 && *(_DWORD *)v153 == *(_DWORD *)v154 )
                      {
                        v154 += 4;
                        v153 = (_QWORD *)((char *)v153 + 4);
                      }
                      if ( v154 < v1414 - 1 && *(_WORD *)v153 == *(_WORD *)v154 )
                      {
                        v154 += 2;
                        v153 = (_QWORD *)((char *)v153 + 2);
                      }
                      if ( v154 < v1414 && *(_BYTE *)v153 == *v154 )
                      {
                        LODWORD(v154) = (_DWORD)v154 + 1;
                      }
                      v158 = (_DWORD)v154 - (_DWORD)v152;
                    }
LABEL_241:
                    v151 += v158;
                  }
                  v160 = 0;
                  if ( v1444 )
                  {
                    v161 = v1455;
                    v162 = 0LL;
                    if ( (char *)v1407 - (char *)v1378 <= (__int64)(v1455 - (_QWORD)v141) )
                    {
                      v163 = v1455 - (_DWORD)v141;
                    }
                    else
                    {
                      v163 = (_DWORD)v1407 - (_DWORD)v1378;
                    }
                    v164 = -v163;
                    if ( -v163 <= 3 )
                    {
LABEL_251:
                      if ( v162 > v163 )
                      {
                        v167 = &v1407->m128i_i8[v162 - 3 + v1520];
                        do
                        {
                          if ( *v167 != v167[v140 + 2 + v161 - v1520 - (_QWORD)v1407] )
                          {
                            break;
                          }
                          --v167;
                          --v160;
                        }
                        while ( (__int64)&v167[3LL - v1520 - (_QWORD)v1407] > v163 );
                        v113 = v1468;
                      }
                    }
                    else
                    {
                      v165 = v1378 - 1;
                      v166 = (char *)v141 - (char *)v1378;
                      while ( *v165 == *(_DWORD *)((char *)v165 + v166) )
                      {
                        v160 -= 4;
                        v164 -= 4;
                        v162 -= 4LL;
                        --v165;
                        if ( v164 <= 3 )
                        {
                          v161 = v1455;
                          goto LABEL_251;
                        }
                      }
                      _BitScanReverse(&v169, *v165 ^ *(_DWORD *)((char *)v165 + v166));
                      v160 -= (31 - v169) >> 3;
                    }
                    v128 = v1378;
                  }
                  v168 = v151 - v160;
                  if ( v168 > v1390 )
                  {
                    v1390 = v168;
                    v106 = v160;
                    v1330 = v160;
LABEL_196:
                    v1342 = v1431 - v112;
                  }
LABEL_197:
                  v115 = v1324;
                  goto LABEL_261;
                }
              }
              else
              {
                v116 = v112 - v113;
                v117 = (unsigned int)v116;
                v118 = (_DWORD *)((char *)v100 + v116);
                if ( *(__int16 *)((char *)v1407->m128i_i16 + v1390 - 1) == *(_WORD *)((char *)v100
                                                                                    + v116
                                                                                    - v114
                                                                                    + v1390
                                                                                    - 1)
                  && *v118 == v1324 )
                {
                  v119 = 0;
                  if ( v114 )
                  {
                    v120 = 0LL;
                    v121 = v1407;
                    if ( (char *)v1407 - (char *)v1378 <= -v116 )
                    {
                      v122 = v113 - v112;
                    }
                    else
                    {
                      v122 = (_DWORD)v1407 - (_DWORD)v1378;
                    }
                    v123 = -v122;
                    if ( -v122 <= 3 )
                    {
LABEL_169:
                      if ( v120 > v122 )
                      {
                        v126 = &v121->m128i_i8[v120 - 3 + v1520];
                        v127 = (char *)((char *)v100 - v1520 - (char *)v121 + v117);
                        do
                        {
                          if ( *v126 != v126[(_QWORD)v127 + 2] )
                          {
                            break;
                          }
                          --v126;
                          --v119;
                        }
                        while ( (__int64)&v126[3LL - v1520 - (_QWORD)v1407] > v122 );
                        v113 = v1468;
                      }
                    }
                    else
                    {
                      v124 = v1378 - 1;
                      v125 = (char *)v118 - (char *)v1378;
                      while ( *v124 == *(_DWORD *)((char *)v124 + v125) )
                      {
                        v119 -= 4;
                        v123 -= 4;
                        v120 -= 4LL;
                        --v124;
                        if ( v123 <= 3 )
                        {
                          v121 = v1407;
                          goto LABEL_169;
                        }
                      }
                      _BitScanReverse(&v133, *v124 ^ *(_DWORD *)((char *)v124 + v125));
                      v119 -= (31 - v133) >> 3;
                    }
                  }
                  v128 = v1378;
                  v129 = v118 + 1;
                  v130 = v1378 + 1;
                  v131 = (char *)(v1378 + 1);
                  if ( v1378 + 1 >= (_DWORD *)(v1414 - 7) )
                  {
                    while ( v131 < v1414 - 7 )
                    {
                      if ( *v129 != *(_QWORD *)v131 )
                      {
                        __asm { tzcnt   rax, rax }
                        v135 = ((unsigned int)_RAX >> 3) - (_DWORD)v130 + (_DWORD)v131;
                        goto LABEL_194;
                      }
                      v131 += 8;
LABEL_182:
                      ++v129;
                    }
                    if ( v131 < v1414 - 3 && *(_DWORD *)v129 == *(_DWORD *)v131 )
                    {
                      v131 += 4;
                      v129 = (_QWORD *)((char *)v129 + 4);
                    }
                    if ( v131 < v1414 - 1 && *(_WORD *)v129 == *(_WORD *)v131 )
                    {
                      v131 += 2;
                      v129 = (_QWORD *)((char *)v129 + 2);
                    }
                    if ( v131 < v1414 && *(_BYTE *)v129 == *v131 )
                    {
                      LODWORD(v131) = (_DWORD)v131 + 1;
                    }
                    v135 = (_DWORD)v131 - (_DWORD)v130;
                  }
                  else
                  {
                    if ( *v129 == *v130 )
                    {
                      v131 = (char *)(v1378 + 3);
                      goto LABEL_182;
                    }
                    __asm { tzcnt   rcx, rax }
                    v135 = (unsigned int)_RCX >> 3;
                  }
LABEL_194:
                  v138 = v135 - v119 + 4;
                  if ( v138 > v1390 )
                  {
                    v1390 = v138;
                    v106 = v119;
                    v1330 = v119;
                    goto LABEL_196;
                  }
                  goto LABEL_197;
                }
              }
              v128 = v1378;
LABEL_261:
              v170 = v106;
              if ( *((_WORD *)a1 + (unsigned __int16)v112 + 0x10000) != 1 )
              {
                goto LABEL_267;
              }
              v171 = v112 - 1;
              if ( v1382 )
              {
                v1382 = v105;
                if ( v105 != 2 )
                {
                  goto LABEL_266;
                }
              }
              else
              {
                if ( (_BYTE)v115 != HIBYTE(v115) || (unsigned __int16)v115 != HIWORD(v115) )
                {
                  v1382 = 1;
LABEL_266:
                  v106 = v1330;
LABEL_267:
                  v172 = v1354;
                  goto LABEL_268;
                }
                v1382 = 2;
                v1502 = (unsigned int)LZ4HC_countPattern(v128 + 1, (unsigned __int64)v1414, v115) + 4LL;
              }
              v172 = v1354;
              if ( v171 < v1354 || v113 - v112 < 3 )
              {
                goto LABEL_312;
              }
              v1330 = v170;
              v177 = v170;
              if ( v171 >= v113 )
              {
                v178 = 0;
                v1330 = v170;
                v179 = (unsigned __int64)v1450 + v171 - v113;
              }
              else
              {
                v178 = 1;
                v179 = v1455 + v171 - v1398;
              }
              if ( *(_DWORD *)v179 != v1324 )
              {
                v112 = v1369;
LABEL_312:
                v106 = v1330;
LABEL_268:
                v173 = *((unsigned __int16 *)a1 + (unsigned __int16)v112 + 0x10000);
LABEL_269:
                v112 -= v173;
                v1369 = v112;
                goto LABEL_270;
              }
              v180 = (unsigned __int64)v1414;
              if ( v178 )
              {
                v180 = v1482;
              }
              v181 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v179 + 4), v180, v1324) + 4LL;
              if ( v178 )
              {
                if ( v181 + v179 == v182 )
                {
                  v183 = v1324;
                  v184 = 8 * (v181 & 3);
                  if ( v184 )
                  {
                    v183 = __ROL4__(v1324, v184);
                  }
                  v181 += (unsigned int)LZ4HC_countPattern(v1450, (unsigned __int64)v1414, v183);
                }
                v185 = v1455;
              }
              else
              {
                v185 = (unsigned __int64)v1450;
              }
              v186 = LZ4HC_reverseCountPattern(v179, v185, v1324);
              v188 = v1450;
              v189 = v186;
              if ( !v178 && (_QWORD *)(v179 - v186) == v1450 && v1398 < v113 )
              {
                v190 = 8LL * (-v186 & 3);
                if ( v190 )
                {
                  v187 = __ROL4__(v187, v190);
                }
                v191 = LZ4HC_reverseCountPattern(v1482, v1455, v187);
                v188 = v1450;
                v189 = v191 + v192;
              }
              v172 = v1354;
              v112 = v1354;
              if ( v171 - v189 > v1354 )
              {
                v112 = v171 - v189;
              }
              v1369 = v112;
              v193 = v181 + v171 - v112;
              if ( v193 >= v1502 && v181 <= v1502 )
              {
                v194 = v171;
                v106 = v1330;
                v112 = v181 + v194 - v1502;
                v1369 = v112;
                if ( v113 - v112 - 1 < 3 )
                {
                  v112 = v113;
                  v1369 = v113;
                }
                goto LABEL_270;
              }
              if ( v113 - v112 - 1 < 3 )
              {
                v112 = v113;
                v106 = v1330;
                v1369 = v113;
                goto LABEL_270;
              }
              v106 = v177;
              v1330 = v177;
              if ( !v1444 )
              {
                v195 = v1502;
                if ( v193 < v1502 )
                {
                  v195 = v193;
                }
                if ( v1390 < v195 )
                {
                  if ( (unsigned __int64)v1378 + v113 - (unsigned __int64)v112 - (_QWORD)v188 > 0xFFFF )
                  {
                    goto LABEL_271;
                  }
                  v1390 = v195;
                  v1342 = v1431 - v112;
                }
                v106 = v177;
                v173 = *((unsigned __int16 *)a1 + (unsigned __int16)v112 + 0x10000);
                if ( v173 > v112 )
                {
                  goto LABEL_271;
                }
                v1330 = v177;
                goto LABEL_269;
              }
LABEL_270:
              v100 = v1450;
              v102 = v1455;
              v114 = v1444;
              LODWORD(v97) = v1398;
              v105 = v1382;
              v111 = v1378;
              if ( v112 < v172 )
              {
                goto LABEL_271;
              }
            }
          }
          v92 = v1476;
          v90 = v1364;
          v91 = v1335;
          v68 = v1520;
          v174 = v1390;
          v89 = (unsigned __int64)v1407;
          v175 = v1342;
          v94 = v1461;
          v93 = (unsigned __int64)v1378 + v106;
          v1377 = v93;
          LODWORD(v176) = 0;
        }
        if ( v174 <= v68 )
        {
          break;
        }
        if ( (unsigned __int64)v92 < v89 && v93 < v89 + v90 )
        {
          v89 = (unsigned __int64)v92;
          v1407 = v92;
          LOWORD(v1392) = v91;
          v68 = v90;
          v1520 = v90;
        }
        if ( (__int64)(v93 - v89) < 3 )
        {
          v89 = v93;
          v1407 = (const __m128i *)v93;
          LOWORD(v1392) = v175;
          v68 = v174;
          v1520 = v174;
          goto LABEL_144;
        }
        while ( 1 )
        {
          while ( 1 )
          {
            if ( (__int64)(v93 - v89) < 18 )
            {
              v196 = v68;
              if ( v68 > 18 )
              {
                v196 = 18;
              }
              if ( v89 + v196 > v93 + v174 - 4LL )
              {
                v196 = v174 + v93 - v89 - 4;
              }
              v197 = v196 + v89 - v93;
              if ( v197 > 0 )
              {
                v93 += v197;
                v174 -= v197;
                v1377 = v93;
                v1390 = v174;
              }
            }
            v198 = v93 + v174;
            v1451 = (const __m128i *)v198;
            if ( v198 > (unsigned __int64)v94 )
            {
              v298 = (unsigned __int64)v1437;
              v201 = 0;
              v1365 = 0;
              LOWORD(v1331) = 0;
            }
            else
            {
              v199 = (unsigned int *)(v198 - 3);
              v200 = v198 - 3;
              v1438 = v198 - 3;
              v201 = v174;
              v1365 = v174;
              v202 = a1[65543];
              v203 = (_QWORD *)*((_QWORD *)a1 + 32769);
              v204 = v202;
              v205 = a1[65542];
              v206 = v205 + v200 - (_DWORD)v203;
              v1483 = v203;
              v1370 = a1[65542];
              v1469 = v206;
              v1383 = a1[65543];
              if ( (int)v202 + 0x10000 <= v206 )
              {
                v204 = v206 - 0xFFFF;
              }
              v207 = (_DWORD)v199 - v93;
              v1477 = *((_QWORD *)a1 + 32770);
              v208 = 0;
              v1432 = 256;
              v1503 = v205 + v1477 - v202;
              v1336 = *v199;
              v209 = (_DWORD *)v1438;
              v210 = a1[65544];
              v211 = v1438 + v205 - (_DWORD)v203;
              v1399 = v204;
              v1491 = a1[65542];
              v1347 = 0;
              v1456 = 0LL;
              v1331 = 0;
              v1325 = 0;
              if ( v210 < v211 )
              {
                v212 = (_DWORD *)((char *)v203 + v210 - v205);
                do
                {
                  v213 = (unsigned __int64)(unsigned int)(-1640531535 * *v212) >> 17;
                  v214 = v210 - a1[v213];
                  if ( v214 > 0xFFFF )
                  {
                    LOWORD(v214) = -1;
                  }
                  v212 = (_DWORD *)((char *)v212 + 1);
                  *((_WORD *)a1 + (unsigned __int16)v210 + 0x10000) = v214;
                  a1[v213] = v210++;
                }
                while ( v210 < v211 );
                LODWORD(v205) = v1370;
                v201 = v1365;
                LODWORD(v202) = v1383;
                v209 = (_DWORD *)v1438;
              }
              a1[65544] = v211;
              v215 = a1[(unsigned __int64)(unsigned int)(-1640531535 * *v209) >> 17];
              v1355 = v215;
              if ( v215 >= v204 )
              {
                v216 = v1483;
                v217 = v207;
                v1445 = v207;
                while ( 1 )
                {
                  v218 = v1347;
                  if ( v1432 <= 0 )
                  {
LABEL_489:
                    v19 = v1425;
                    v209 = (_DWORD *)v1438;
                    break;
                  }
                  v219 = v1336;
                  --v1432;
                  if ( v215 < (unsigned int)v205 )
                  {
                    v242 = v215 - (unsigned int)v202;
                    v243 = (_DWORD *)(v242 + v1477);
                    if ( v215 > (int)v205 - 4 || *v243 != v1336 )
                    {
                      v240 = v1365;
                      v231 = (unsigned __int64)v1414;
                      goto LABEL_441;
                    }
                    v244 = (unsigned int)v205 - v215;
                    v245 = v243 + 1;
                    v246 = (__int8 *)(v1438 + v244);
                    v247 = (__int8 *)(v1438 + 4);
                    if ( v246 > v1414 )
                    {
                      v246 = v1414;
                    }
                    v248 = (__int8 *)(v1438 + 4);
                    if ( v247 >= v246 - 7 )
                    {
                      while ( v248 < v246 - 7 )
                      {
                        if ( *v245 != *(_QWORD *)v248 )
                        {
                          __asm { tzcnt   rax, rax }
                          v251 = ((unsigned int)_RAX >> 3) - (_DWORD)v247 + (_DWORD)v248;
                          goto LABEL_400;
                        }
                        v248 += 8;
LABEL_388:
                        ++v245;
                      }
                      if ( v248 < v246 - 3 && *(_DWORD *)v245 == *(_DWORD *)v248 )
                      {
                        v248 += 4;
                        v245 = (_QWORD *)((char *)v245 + 4);
                      }
                      if ( v248 < v246 - 1 && *(_WORD *)v245 == *(_WORD *)v248 )
                      {
                        v248 += 2;
                        v245 = (_QWORD *)((char *)v245 + 2);
                      }
                      if ( v248 < v246 && *(_BYTE *)v245 == *v248 )
                      {
                        LODWORD(v248) = (_DWORD)v248 + 1;
                      }
                      v251 = (_DWORD)v248 - (_DWORD)v247;
                    }
                    else
                    {
                      if ( *v245 == *(_QWORD *)v247 )
                      {
                        v248 = (__int8 *)(v1438 + 12);
                        goto LABEL_388;
                      }
                      __asm { tzcnt   rcx, rax }
                      v251 = (unsigned int)_RCX >> 3;
                    }
LABEL_400:
                    v254 = v251 + 4;
                    v255 = (char *)(v1438 + (int)(v251 + 4));
                    if ( v255 == v246 && v246 < v1414 )
                    {
                      v256 = v216;
                      v257 = (char *)(v1438 + v254);
                      if ( v255 >= v1414 - 7 )
                      {
                        goto LABEL_405;
                      }
                      if ( *(_QWORD *)v255 != *v216 )
                      {
                        __asm { tzcnt   rcx, rax }
                        v261 = (unsigned int)_RCX >> 3;
                      }
                      else
                      {
                        v257 = v255 + 8;
                        v256 = v216 + 1;
LABEL_405:
                        while ( v257 < v1414 - 7 )
                        {
                          if ( *(_QWORD *)v257 != *v256 )
                          {
                            __asm { tzcnt   rax, rax }
                            v261 = ((unsigned int)_RAX >> 3) - (_DWORD)v255 + (_DWORD)v257;
                            goto LABEL_420;
                          }
                          v257 += 8;
                          ++v256;
                        }
                        if ( v257 < v1414 - 3 && *(_DWORD *)v256 == *(_DWORD *)v257 )
                        {
                          v257 += 4;
                          v256 = (_QWORD *)((char *)v256 + 4);
                        }
                        if ( v257 < v1414 - 1 && *(_WORD *)v256 == *(_WORD *)v257 )
                        {
                          v257 += 2;
                          v256 = (_QWORD *)((char *)v256 + 2);
                        }
                        if ( v257 < v1414 && *(_BYTE *)v256 == *v257 )
                        {
                          LODWORD(v257) = (_DWORD)v257 + 1;
                        }
                        v261 = (_DWORD)v257 - (_DWORD)v255;
                      }
LABEL_420:
                      v254 += v261;
                    }
                    v263 = 0;
                    if ( v1445 )
                    {
                      v264 = 0LL;
                      v265 = v1477;
                      if ( (__int64)(v1377 - v1438) <= -v242 )
                      {
                        v266 = -(int)v242;
                      }
                      else
                      {
                        v266 = v1377 - v1438;
                      }
                      v267 = -v266;
                      if ( -v266 <= 3 )
                      {
LABEL_430:
                        if ( v264 > v266 )
                        {
                          v270 = (_BYTE *)(v264 + v1390 + v1377 - 4);
                          do
                          {
                            if ( *v270 != v270[v265 - v1390 - v1377 + 3 + v242] )
                            {
                              break;
                            }
                            --v270;
                            --v263;
                          }
                          while ( (__int64)&v270[4LL - v1390 - v1377] > v266 );
                          v216 = v1483;
                        }
                      }
                      else
                      {
                        v268 = (_DWORD *)(v1438 - 4);
                        v269 = (char *)v243 - v1438;
                        while ( *v268 == *(_DWORD *)((char *)v268 + (_QWORD)v269) )
                        {
                          v263 -= 4;
                          v267 -= 4;
                          v264 -= 4LL;
                          --v268;
                          if ( v267 <= 3 )
                          {
                            v265 = v1477;
                            goto LABEL_430;
                          }
                        }
                        _BitScanReverse(&v272, *v268 ^ *(_DWORD *)((char *)v268 + (_QWORD)v269));
                        v263 -= (31 - v272) >> 3;
                      }
                    }
                    v240 = v1365;
                    v271 = v254 - v263;
                    v219 = v1336;
                    v231 = (unsigned __int64)v1414;
                    if ( v271 > v1365 )
                    {
                      v208 = v263;
                      LODWORD(v176) = v1469 - v215;
                      v1365 = v271;
                      v1331 = v1469 - v215;
                      v240 = v271;
                      v1325 = v263;
                    }
                  }
                  else
                  {
                    v220 = v215 - (unsigned int)v205;
                    v221 = (unsigned int)v220;
                    v222 = (_DWORD *)((char *)v216 + v220);
                    if ( *(_WORD *)(v1365 + v1377 - 1) == *(_WORD *)((char *)v216 + v220 - v217 + v1365 - 1)
                      && *v222 == v1336 )
                    {
                      v223 = 0;
                      if ( v217 )
                      {
                        v224 = 0LL;
                        if ( (__int64)(v1377 - v1438) <= -v220 )
                        {
                          v225 = v205 - v215;
                        }
                        else
                        {
                          v225 = v1377 - v1438;
                        }
                        v226 = -v225;
                        if ( -v225 <= 3 )
                        {
LABEL_350:
                          if ( v224 > v225 )
                          {
                            v229 = (char *)v216 + v221 + v224 - 1;
                            do
                            {
                              if ( v229[v1390 - v221 - (_QWORD)v216 - 3 + v1377] != *v229 )
                              {
                                break;
                              }
                              --v229;
                              --v223;
                            }
                            while ( (__int64)&v229[1 - v221 - (_QWORD)v216] > v225 );
                          }
                        }
                        else
                        {
                          v227 = v222 - 1;
                          v228 = v1438 - (_QWORD)v222;
                          while ( *v227 == *(_DWORD *)((char *)v227 + v228) )
                          {
                            v223 -= 4;
                            v226 -= 4;
                            v224 -= 4LL;
                            --v227;
                            if ( v226 <= 3 )
                            {
                              goto LABEL_350;
                            }
                          }
                          _BitScanReverse(&v230, *v227 ^ *(_DWORD *)((char *)v227 + v228));
                          v223 -= (31 - v230) >> 3;
                        }
                      }
                      v231 = (unsigned __int64)v1414;
                      v232 = v222 + 1;
                      v233 = (_QWORD *)(v1438 + 4);
                      v234 = (char *)(v1438 + 4);
                      if ( v1438 + 4 >= (unsigned __int64)(v1414 - 7) )
                      {
                        while ( v234 < v1414 - 7 )
                        {
                          if ( *v232 != *(_QWORD *)v234 )
                          {
                            __asm { tzcnt   rax, rax }
                            v237 = ((unsigned int)_RAX >> 3) - (_DWORD)v233 + (_DWORD)v234;
                            goto LABEL_375;
                          }
                          v234 += 8;
LABEL_363:
                          ++v232;
                        }
                        if ( v234 < v1414 - 3 && *(_DWORD *)v232 == *(_DWORD *)v234 )
                        {
                          v234 += 4;
                          v232 = (_QWORD *)((char *)v232 + 4);
                        }
                        if ( v234 < v1414 - 1 && *(_WORD *)v232 == *(_WORD *)v234 )
                        {
                          v234 += 2;
                          v232 = (_QWORD *)((char *)v232 + 2);
                        }
                        if ( v234 < v1414 && *(_BYTE *)v232 == *v234 )
                        {
                          LODWORD(v234) = (_DWORD)v234 + 1;
                        }
                        v237 = (_DWORD)v234 - (_DWORD)v233;
                      }
                      else
                      {
                        if ( *v232 == *v233 )
                        {
                          v234 = (char *)(v1438 + 12);
                          goto LABEL_363;
                        }
                        __asm { tzcnt   rcx, rax }
                        v237 = (unsigned int)_RCX >> 3;
                      }
LABEL_375:
                      v240 = v1365;
                      v219 = v1336;
                      v241 = v237 - v223 + 4;
                      if ( v241 > v1365 )
                      {
                        v208 = v223;
                        LODWORD(v176) = v1469 - v215;
                        v1365 = v241;
                        v1331 = v1469 - v215;
                        v240 = v241;
                        v1325 = v223;
                      }
                    }
                    else
                    {
                      v240 = v1365;
                      v231 = (unsigned __int64)v1414;
                    }
                  }
                  v218 = v1347;
LABEL_441:
                  v273 = v176;
                  v274 = v240;
                  v275 = v208;
                  if ( *((_WORD *)a1 + (unsigned __int16)v215 + 0x10000) != 1 )
                  {
                    goto LABEL_486;
                  }
                  v276 = v215 - 1;
                  if ( v218 )
                  {
                    if ( v1347 != 2 )
                    {
                      goto LABEL_485;
                    }
                  }
                  else
                  {
                    if ( (_BYTE)v219 != HIBYTE(v219) || (unsigned __int16)v219 != HIWORD(v219) )
                    {
                      v1347 = 1;
LABEL_485:
                      v208 = v1325;
LABEL_486:
                      LODWORD(v205) = v1370;
                      LODWORD(v176) = v1331;
                      v201 = v1365;
                      v215 -= *((unsigned __int16 *)a1 + (unsigned __int16)v215 + 0x10000);
                      v1355 = v215;
                      goto LABEL_488;
                    }
                    v1347 = 2;
                    v1456 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v1438 + 4), v231, v219) + 4LL;
                  }
                  if ( v276 < v1399 || v1370 - v215 < 3 )
                  {
                    goto LABEL_485;
                  }
                  v1325 = v275;
                  v1365 = v274;
                  v277 = v275;
                  v1331 = v273;
                  if ( v276 >= v1370 )
                  {
                    v1365 = v274;
                    v279 = (unsigned __int64)v216 + v276 - v1370;
                    v1331 = v273;
                    v278 = 0;
                    v1325 = v275;
                  }
                  else
                  {
                    v278 = 1;
                    v279 = v1477 + v276 - v1383;
                  }
                  v1418 = v273;
                  if ( *(_DWORD *)v279 != v1336 )
                  {
                    v215 = v1355;
                    goto LABEL_485;
                  }
                  v280 = (unsigned __int64)v1414;
                  if ( v278 )
                  {
                    v280 = v1503;
                  }
                  v281 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v279 + 4), v280, v1336) + 4LL;
                  if ( v278 )
                  {
                    if ( v281 + v279 == v282 )
                    {
                      v283 = v1336;
                      v284 = 8 * (v281 & 3);
                      if ( v284 )
                      {
                        v283 = __ROL4__(v1336, v284);
                      }
                      v281 += (unsigned int)LZ4HC_countPattern(v216, (unsigned __int64)v1414, v283);
                    }
                    v285 = v1477;
                  }
                  else
                  {
                    v285 = (unsigned __int64)v216;
                  }
                  v286 = LZ4HC_reverseCountPattern(v279, v285, v1336);
                  LODWORD(v205) = v1370;
                  v288 = v286;
                  if ( !v278 && (_QWORD *)(v279 - v286) == v216 && v1383 < v1370 )
                  {
                    v289 = 8LL * (-v286 & 3);
                    if ( v289 )
                    {
                      v287 = __ROL4__(v287, v289);
                    }
                    v290 = LZ4HC_reverseCountPattern(v1503, v1477, v287);
                    LODWORD(v205) = v1370;
                    v288 = v290 + v291;
                  }
                  v215 = v1399;
                  if ( v276 - v288 > v1399 )
                  {
                    v215 = v276 - v288;
                  }
                  v1355 = v215;
                  v292 = v281 + v276 - v215;
                  if ( v292 < v1456 || v281 > v1456 )
                  {
                    if ( (unsigned int)v205 - v215 - 1 < 3 )
                    {
                      v201 = v1365;
                      v215 = v205;
                      LODWORD(v176) = v1331;
                      v208 = v1325;
                      v1355 = v205;
                    }
                    else
                    {
                      v201 = v274;
                      v208 = v277;
                      v1365 = v274;
                      v1331 = v1418;
                      v1325 = v277;
                      if ( v1445 )
                      {
                        LODWORD(v176) = v1418;
                      }
                      else
                      {
                        v1365 = v274;
                        v294 = v1456;
                        v1331 = v1418;
                        if ( v292 < v1456 )
                        {
                          v294 = v292;
                        }
                        v295 = v274 < v294;
                        LODWORD(v176) = v1418;
                        if ( v295 )
                        {
                          v1365 = v201;
                          LOWORD(v1331) = v1418;
                          if ( v1438 + v1491 - v215 - (_QWORD)v216 > 0xFFFF )
                          {
                            goto LABEL_489;
                          }
                          v201 = v294;
                          LODWORD(v176) = v1469 - v215;
                          v1365 = v294;
                          v1331 = v1469 - v215;
                        }
                        v208 = v277;
                        v296 = *((unsigned __int16 *)a1 + (unsigned __int16)v215 + 0x10000);
                        if ( v296 > v215 )
                        {
                          goto LABEL_489;
                        }
                        LODWORD(v205) = v1370;
                        v215 -= v296;
                        v1355 = v215;
                        v1325 = v277;
                      }
                    }
                  }
                  else
                  {
                    v201 = v1365;
                    LODWORD(v176) = v1331;
                    v293 = v276 - v1456;
                    v208 = v1325;
                    v215 = v281 + v293;
                    v1355 = v215;
                    if ( (unsigned int)v205 - v215 - 1 < 3 )
                    {
                      v215 = v205;
                      v1355 = v205;
                    }
                  }
LABEL_488:
                  v217 = v1445;
                  LODWORD(v202) = v1383;
                  if ( v215 < v1399 )
                  {
                    goto LABEL_489;
                  }
                }
              }
              v198 = (unsigned __int64)v1451;
              v68 = v1520;
              v174 = v1390;
              v89 = (unsigned __int64)v1407;
              v297 = v208;
              v93 = v1377;
              v298 = (unsigned __int64)v209 + v297;
              v1437 = (const __m128i *)v298;
            }
            v299 = v68;
            v1492 = v68;
            if ( v201 <= v174 )
            {
              if ( v93 < v68 + v89 )
              {
                v68 = v93 - v89;
                v1520 = v93 - v89;
              }
              v14 = v1411;
              v303 = v19;
              v341 = v19;
              v342 = v19;
              v343 = v89 - (_QWORD)v1411;
              v344 = (__m128i *)(v19 + 1);
              if ( a7 && (unsigned __int64)&v344->m128i_u64[1] + v343 + v343 / 0xFF > v1422 )
              {
                goto LABEL_644;
              }
              if ( v343 < 0xF )
              {
                *v341 = 16 * v343;
              }
              else
              {
                v345 = v343 - 15;
                *v341 = -16;
                if ( v343 - 15 >= 0xFF )
                {
                  v346 = v345 * (unsigned __int128)0x8080808080808081uLL;
                  BYTE8(v346) = -1;
                  memset_thunk_772440563353939046(v344, SDWORD2(v346), v345 / 0xFF);
                  v174 = v1390;
                  v344 = (__m128i *)((char *)v344 + v345 / 0xFF);
                  v14 = v1411;
                  LOBYTE(v345) = v345 / 0xFF + v345;
                }
                v344->m128i_i8[0] = v345;
                v344 = (__m128i *)((char *)v344 + 1);
              }
              v347 = (__m128i *)((char *)v344 + v343);
              v348 = v14;
              if ( (unsigned __int64)((char *)v344 - (char *)v14 + 31) > 0x3E )
              {
                v349 = (char *)v347 - (char *)v344;
                if ( (char *)v347 - (char *)v344 >= 32 )
                {
                  v350 = (char *)v14 - (char *)v344;
                  do
                  {
                    v351 = _mm_loadu_si128(v348);
                    v349 -= 32LL;
                    v348 += 2;
                    v352 = _mm_loadu_si128((__m128i *)((char *)v344 + v350 + 16));
                    *v344 = v351;
                    v344[1] = v352;
                    v344 += 2;
                  }
                  while ( v349 >= 32 );
                }
              }
              if ( v344 < v347 )
              {
                v353 = (char *)v348 - (char *)v344;
                do
                {
                  v344->m128i_i64[0] = *(__int64 *)((char *)v344->m128i_i64 + v353);
                  v344 = (__m128i *)((char *)v344 + 8);
                }
                while ( v344 < v347 );
              }
              v68 = v1520;
              v347->m128i_i16[0] = v1392;
              v354 = &v347->m128i_i8[2];
              v355 = v1520 - 4LL;
              if ( a7 && (unsigned __int64)&v354[v355 / 0xFF + 6] > v1422 )
              {
                v20 = v1422;
                goto LABEL_645;
              }
              v356 = *v342;
              if ( v355 < 0xF )
              {
                *v341 = v355 + v356;
              }
              else
              {
                v357 = v1520 - 19LL;
                *v341 = v356 + 15;
                if ( v357 >= 0x1FE )
                {
                  v358 = v357 / 0x1FE;
                  v357 %= 0x1FEuLL;
                  do
                  {
                    *v354 = -1;
                    v359 = v354 + 1;
                    *v359 = -1;
                    v354 = v359 + 1;
                    --v358;
                  }
                  while ( v358 );
                }
                if ( v357 >= 0xFF )
                {
                  LOBYTE(v357) = v357 + 1;
                  *v354++ = -1;
                }
                *v354++ = v357;
              }
              v303 = v354;
              v360 = (const __m128i *)((char *)v1407 + v1520);
              v1407 = (const __m128i *)v1377;
              v361 = v354;
              v362 = v354;
              v363 = (__m128i *)(v354 + 1);
              v364 = v1377 - (_QWORD)v360;
              if ( a7 && (unsigned __int64)&v363->m128i_u64[1] + v364 / 0xFF + v364 > v1422 )
              {
                v14 = v360;
                v1411 = v360;
LABEL_639:
                v397 = v1342;
                v68 = v174;
                v20 = v1422;
                goto LABEL_646;
              }
              if ( v364 < 0xF )
              {
                *v362 = 16 * v364;
              }
              else
              {
                v365 = v364 - 15;
                *v362 = -16;
                if ( v364 - 15 >= 0xFF )
                {
                  v366 = v365 * (unsigned __int128)0x8080808080808081uLL;
                  BYTE8(v366) = -1;
                  memset_thunk_772440563353939046(v363, SDWORD2(v366), v365 / 0xFF);
                  v363 = (__m128i *)((char *)v363 + v365 / 0xFF);
                  v361 = v303;
                  v365 %= 0xFFuLL;
                }
                v363->m128i_i8[0] = v365;
                v363 = (__m128i *)((char *)v363 + 1);
              }
              v367 = (__m128i *)((char *)v363 + v364);
              if ( (char *)v363 - (char *)v360 >= 32 || (v14 = v360, v1411 = v360, (char *)v363 - (char *)v360 <= -32) )
              {
                v14 = v360;
                v368 = (char *)v367 - (char *)v363;
                v1411 = v360;
                if ( (char *)v367 - (char *)v363 >= 32 )
                {
                  v1411 = v360;
                  v369 = (char *)v360 - (char *)v363;
                  do
                  {
                    v370 = _mm_loadu_si128(v360);
                    v368 -= 32LL;
                    v360 += 2;
                    v371 = _mm_loadu_si128((__m128i *)((char *)v363 + v369 + 16));
                    *v363 = v370;
                    v363[1] = v371;
                    v363 += 2;
                  }
                  while ( v368 >= 32 );
                }
              }
              if ( v363 < v367 )
              {
                v372 = (char *)v360 - (char *)v363;
                do
                {
                  v363->m128i_i64[0] = *(__int64 *)((char *)v363->m128i_i64 + v372);
                  v363 = (__m128i *)((char *)v363 + 8);
                }
                while ( v363 < v367 );
              }
              v174 = v1390;
              v367->m128i_i16[0] = v1342;
              v19 = &v367->m128i_i8[2];
              v1425 = v19;
              v373 = v1390 - 4LL;
              if ( a7 && (unsigned __int64)&v19[v373 / 0xFF + 6] > v1422 )
              {
                goto LABEL_639;
              }
              v374 = *v361;
              if ( v373 < 0xF )
              {
                *v362 = v373 + v374;
              }
              else
              {
                v375 = v1390 - 19LL;
                *v362 = v374 + 15;
                if ( v375 >= 0x1FE )
                {
                  v376 = v375 / 0x1FE;
                  v375 %= 0x1FEuLL;
                  do
                  {
                    *v19 = -1;
                    v377 = v19 + 1;
                    *v377 = -1;
                    v19 = v377 + 1;
                    --v376;
                  }
                  while ( v376 );
                }
                if ( v375 >= 0xFF )
                {
                  LOBYTE(v375) = v375 + 1;
                  *v19++ = -1;
                }
                *v19++ = v375;
                v1425 = v19;
              }
              v378 = v1451;
              goto LABEL_635;
            }
            v300 = v68 + v89;
            if ( v298 < v300 + 3 )
            {
              break;
            }
            if ( v93 < v300 )
            {
              if ( (__int64)(v93 - v89) >= 18 )
              {
                v68 = v93 - v89;
                v1520 = v93 - v89;
              }
              else
              {
                if ( v68 > 18 )
                {
                  v68 = 18;
                }
                v1520 = v68;
                if ( v89 + v68 > v198 - 4 )
                {
                  v68 = v174 + v93 - v89 - 4;
                  v1520 = v68;
                }
                v301 = v68 + v89 - v93;
                if ( v301 > 0 )
                {
                  v174 -= v301;
                  v1377 = v301 + v93;
                  v1390 = v174;
                }
              }
            }
            v302 = v1411;
            v303 = v19;
            v304 = v19;
            v305 = v19;
            v306 = v89 - (_QWORD)v1411;
            v307 = (__m128i *)(v19 + 1);
            if ( a7 && (unsigned __int64)&v307->m128i_u64[1] + v306 / 0xFFuLL + v306 > v1422 )
            {
              v14 = v1411;
              goto LABEL_642;
            }
            if ( (unsigned __int64)v306 < 0xF )
            {
              *v304 = 16 * v306;
            }
            else
            {
              v176 = v306 - 15;
              *v304 = -16;
              if ( (unsigned __int64)(v306 - 15) >= 0xFF )
              {
                v308 = v176 * (unsigned __int128)0x8080808080808081uLL;
                BYTE8(v308) = -1;
                memset_thunk_772440563353939046(v307, SDWORD2(v308), v176 / 0xFF);
                v174 = v1390;
                v307 = (__m128i *)((char *)v307 + v176 / 0xFF);
                v302 = v1411;
                v201 = v1365;
                LOBYTE(v176) = v176 / 0xFF + v176;
              }
              v307->m128i_i8[0] = v176;
              v307 = (__m128i *)((char *)v307 + 1);
              LOWORD(v176) = v1331;
            }
            v309 = (__m128i *)((char *)v307 + v306);
            v310 = v302;
            if ( (unsigned __int64)((char *)v307 - (char *)v302 + 31) > 0x3E )
            {
              v311 = v306;
              if ( v306 >= 32 )
              {
                v312 = (char *)v302 - (char *)v307;
                do
                {
                  v313 = _mm_loadu_si128(v310);
                  v311 -= 32LL;
                  v310 += 2;
                  v314 = _mm_loadu_si128((__m128i *)((char *)v307 + v312 + 16));
                  *v307 = v313;
                  v307[1] = v314;
                  v307 += 2;
                }
                while ( v311 >= 32 );
              }
            }
            if ( v307 < v309 )
            {
              v315 = (char *)v310 - (char *)v307;
              do
              {
                v307->m128i_i64[0] = *(__int64 *)((char *)v307->m128i_i64 + v315);
                v307 = (__m128i *)((char *)v307 + 8);
              }
              while ( v307 < v309 );
            }
            v19 = &v309->m128i_i8[2];
            v68 = v1520;
            v309->m128i_i16[0] = v1392;
            v1425 = &v309->m128i_i8[2];
            v316 = v1520 - 4LL;
            if ( a7 && (unsigned __int64)&v19[v316 / 0xFF + 6] > v1422 )
            {
              v14 = v1411;
LABEL_644:
              v20 = v1422;
LABEL_645:
              v397 = v1392;
LABEL_646:
              if ( a7 != 2 )
              {
                v415 = 0;
LABEL_691:
                *((_BYTE *)a1 + 262183) = 1;
                return (unsigned int)v415;
              }
              v398 = v1407;
              v19 = v303;
              v399 = (char *)v1407 - (char *)v14;
              v400 = ((char *)v1407 - (char *)v14 + 240) / 0xFFuLL + (char *)v1407 - (char *)v14 + 1;
              if ( (unsigned __int64)&v303[v400] <= v20 - 3 )
              {
                if ( v68 > 255 * (v20 - 3 - v400 - (unsigned __int64)v303) + 18 )
                {
                  v68 = 255 * (v20 - 3 - v400 - (_DWORD)v303) + 18;
                }
                v401 = v68;
                if ( (__int64)(v20 + v68 - v400 - (_QWORD)v303 + 2) >= 12 )
                {
                  v402 = (__m128i *)(v303 + 1);
                  if ( (unsigned __int64)v399 < 0xF )
                  {
                    *v303 = 16 * v399;
                  }
                  else
                  {
                    v403 = v399 - 15;
                    *v303 = -16;
                    if ( (unsigned __int64)(v399 - 15) >= 0xFF )
                    {
                      v404 = v403 * (unsigned __int128)0x8080808080808081uLL;
                      BYTE8(v404) = -1;
                      memset_thunk_772440563353939046(v303 + 1, SDWORD2(v404), v403 / 0xFF);
                      v398 = v1407;
                      v402 = (__m128i *)((char *)v402 + v403 / 0xFF);
                      v20 = v1422;
                      v14 = v1411;
                      LOBYTE(v403) = v403 / 0xFF + v403;
                    }
                    v402->m128i_i8[0] = v403;
                    v402 = (__m128i *)((char *)v402 + 1);
                  }
                  v405 = (__m128i *)((char *)v402 + v399);
                  if ( (unsigned __int64)((char *)v402 - (char *)v14 + 31) > 0x3E )
                  {
                    v406 = v399;
                    if ( v399 >= 32 )
                    {
                      v407 = (char *)v14 - (char *)v402;
                      do
                      {
                        v408 = _mm_loadu_si128(v14);
                        v406 -= 32LL;
                        v14 += 2;
                        v409 = _mm_loadu_si128((__m128i *)((char *)v402 + v407 + 16));
                        *v402 = v408;
                        v402[1] = v409;
                        v402 += 2;
                      }
                      while ( v406 >= 32 );
                    }
                  }
                  if ( v402 < v405 )
                  {
                    v410 = (char *)v14 - (char *)v402;
                    do
                    {
                      v402->m128i_i64[0] = *(__int64 *)((char *)v402->m128i_i64 + v410);
                      v402 = (__m128i *)((char *)v402 + 8);
                    }
                    while ( v402 < v405 );
                  }
                  v405->m128i_i16[0] = v397;
                  v411 = *v303;
                  v19 = &v405->m128i_i8[2];
                  if ( (unsigned __int64)(v401 - 4) < 0xF )
                  {
                    *v303 = v401 - 4 + v411;
                  }
                  else
                  {
                    v412 = v401 - 19;
                    *v303 = v411 + 15;
                    if ( (unsigned __int64)(v401 - 19) >= 0x1FE )
                    {
                      v413 = v412 / 0x1FE;
                      v412 %= 0x1FEuLL;
                      do
                      {
                        *v19 = -1;
                        v414 = v19 + 1;
                        *v414 = -1;
                        v19 = v414 + 1;
                        --v413;
                      }
                      while ( v413 );
                    }
                    if ( v412 >= 0xFF )
                    {
                      LOBYTE(v412) = v412 + 1;
                      *v19++ = -1;
                    }
                    *v19++ = v412;
                  }
                  v14 = (const __m128i *)((char *)v398 + v401);
                  v1411 = (const __m128i *)((char *)v398 + v401);
                }
              }
              goto LABEL_677;
            }
            v317 = *v305;
            if ( v316 < 0xF )
            {
              *v304 = v317 + v316;
            }
            else
            {
              v318 = v1520 - 19LL;
              *v304 = v317 + 15;
              if ( v318 >= 0x1FE )
              {
                v319 = v318 / 0x1FE;
                v318 %= 0x1FEuLL;
                do
                {
                  *v19 = -1;
                  v320 = v19 + 1;
                  *v320 = -1;
                  v19 = v320 + 1;
                  --v319;
                }
                while ( v319 );
              }
              if ( v318 >= 0xFF )
              {
                LOBYTE(v318) = v318 + 1;
                *v19++ = -1;
              }
              *v19++ = v318;
              v1425 = v19;
            }
            v89 = v1377;
            v93 = (unsigned __int64)v1437;
            v68 = v174;
            v1411 = (const __m128i *)((char *)v1407 + v1520);
            v321 = v1342;
            v1520 = v174;
            v174 = v201;
            v1342 = v176;
            LODWORD(v176) = 0;
            v1390 = v201;
            v94 = v1461;
            v1407 = (const __m128i *)v1377;
            LOWORD(v1392) = v321;
            v1377 = (unsigned __int64)v1437;
          }
          if ( v298 >= v300 )
          {
            break;
          }
          v1342 = v176;
          v174 = v201;
          v1390 = v201;
          LODWORD(v176) = 0;
          v94 = v1461;
          v93 = v298;
          v1377 = v298;
        }
        if ( v93 < v300 )
        {
          v322 = v68 + v89 - v93;
          v1390 = v174 - v322;
          v1377 = v322 + v93;
          if ( v174 - v322 < 4 )
          {
            v1377 = v298;
            v1342 = v176;
            v1390 = v201;
          }
        }
        v323 = v1411;
        v303 = v19;
        v324 = v19;
        v325 = v19;
        v326 = v89 - (_QWORD)v1411;
        v327 = (__m128i *)(v19 + 1);
        if ( a7 && (unsigned __int64)&v327->m128i_u64[1] + v326 / 0xFFuLL + v326 > v1422 )
        {
          v68 = v1520;
          v14 = v1411;
LABEL_642:
          v20 = v1422;
          goto LABEL_645;
        }
        if ( (unsigned __int64)v326 < 0xF )
        {
          *v324 = 16 * v326;
        }
        else
        {
          v176 = v326 - 15;
          *v324 = -16;
          if ( (unsigned __int64)(v326 - 15) >= 0xFF )
          {
            v328 = v176 * (unsigned __int128)0x8080808080808081uLL;
            BYTE8(v328) = -1;
            memset_thunk_772440563353939046(v327, SDWORD2(v328), v176 / 0xFF);
            v299 = v1492;
            v327 = (__m128i *)((char *)v327 + v176 / 0xFF);
            v323 = v1411;
            v325 = v303;
            v201 = v1365;
            LOBYTE(v176) = v176 / 0xFF + v176;
          }
          v327->m128i_i8[0] = v176;
          v327 = (__m128i *)((char *)v327 + 1);
          LOWORD(v176) = v1331;
        }
        v329 = (__m128i *)((char *)v327 + v326);
        v330 = v323;
        if ( (unsigned __int64)((char *)v327 - (char *)v323 + 31) > 0x3E )
        {
          v331 = v326;
          if ( v326 >= 32 )
          {
            v332 = (char *)v323 - (char *)v327;
            do
            {
              v333 = _mm_loadu_si128(v330);
              v331 -= 32LL;
              v330 += 2;
              v334 = _mm_loadu_si128((__m128i *)((char *)v327 + v332 + 16));
              *v327 = v333;
              v327[1] = v334;
              v327 += 2;
            }
            while ( v331 >= 32 );
          }
        }
        if ( v327 < v329 )
        {
          v335 = (char *)v330 - (char *)v327;
          do
          {
            v327->m128i_i64[0] = *(__int64 *)((char *)v327->m128i_i64 + v335);
            v327 = (__m128i *)((char *)v327 + 8);
          }
          while ( v327 < v329 );
        }
        v19 = &v329->m128i_i8[2];
        v336 = v299 - 4;
        v329->m128i_i16[0] = v1392;
        v1425 = &v329->m128i_i8[2];
        if ( a7 )
        {
          v20 = v1422;
          if ( (unsigned __int64)&v19[v336 / 0xFF + 6] > v1422 )
          {
            v68 = v1520;
            v14 = v1411;
            goto LABEL_645;
          }
        }
        v337 = *v325;
        if ( v336 < 0xF )
        {
          *v324 = v337 + v336;
        }
        else
        {
          v338 = v299 - 19;
          *v324 = v337 + 15;
          if ( (unsigned __int64)(v299 - 19) >= 0x1FE )
          {
            v339 = v338 / 0x1FE;
            v338 %= 0x1FEuLL;
            do
            {
              *v19 = -1;
              v340 = v19 + 1;
              *v340 = -1;
              v19 = v340 + 1;
              --v339;
            }
            while ( v339 );
          }
          if ( v338 >= 0xFF )
          {
            LOBYTE(v338) = v338 + 1;
            *v19++ = -1;
          }
          *v19++ = v338;
          v1425 = v19;
        }
        v89 = (unsigned __int64)v1437;
        v68 = v201;
        v93 = v1377;
        v91 = v1342;
        v92 = (const __m128i *)v1377;
        v90 = v1390;
        v1407 = v1437;
        v1411 = (const __m128i *)v300;
        LOWORD(v1392) = v176;
        v1520 = v201;
      }
      v14 = v1411;
      v303 = v19;
      v379 = v19;
      v380 = v19;
      v381 = v89 - (_QWORD)v1411;
      v382 = (__m128i *)(v19 + 1);
      if ( a7 )
      {
        v20 = v1422;
        if ( (unsigned __int64)&v382->m128i_u64[1] + v381 + v381 / 0xFFuLL > v1422 )
        {
          goto LABEL_645;
        }
      }
      if ( (unsigned __int64)v381 < 0xF )
      {
        *v379 = 16 * v381;
      }
      else
      {
        v383 = v381 - 15;
        *v379 = -16;
        if ( (unsigned __int64)(v381 - 15) >= 0xFF )
        {
          v384 = v383 * (unsigned __int128)0x8080808080808081uLL;
          BYTE8(v384) = -1;
          memset_thunk_772440563353939046(v382, SDWORD2(v384), v383 / 0xFF);
          v68 = v1520;
          v382 = (__m128i *)((char *)v382 + v383 / 0xFF);
          v14 = v1411;
          LOBYTE(v383) = v383 / 0xFF + v383;
        }
        v382->m128i_i8[0] = v383;
        v382 = (__m128i *)((char *)v382 + 1);
      }
      v385 = (__m128i *)((char *)v382 + v381);
      v386 = v14;
      if ( (unsigned __int64)((char *)v382 - (char *)v14 + 31) > 0x3E )
      {
        v387 = v381;
        if ( v381 >= 32 )
        {
          v388 = (char *)v14 - (char *)v382;
          do
          {
            v389 = _mm_loadu_si128(v386);
            v387 -= 32LL;
            v386 += 2;
            v390 = _mm_loadu_si128((__m128i *)((char *)v382 + v388 + 16));
            *v382 = v389;
            v382[1] = v390;
            v382 += 2;
          }
          while ( v387 >= 32 );
        }
      }
      if ( v382 < v385 )
      {
        v391 = (char *)v386 - (char *)v382;
        do
        {
          v382->m128i_i64[0] = *(__int64 *)((char *)v382->m128i_i64 + v391);
          v382 = (__m128i *)((char *)v382 + 8);
        }
        while ( v382 < v385 );
      }
      v19 = &v385->m128i_i8[2];
      v392 = v68 - 4LL;
      v385->m128i_i16[0] = v1392;
      v1425 = &v385->m128i_i8[2];
      if ( a7 )
      {
        v20 = v1422;
        if ( (unsigned __int64)&v19[v392 / 0xFF + 6] > v1422 )
        {
          goto LABEL_645;
        }
      }
      v393 = *v380;
      if ( v392 < 0xF )
      {
        *v379 = v392 + v393;
      }
      else
      {
        v394 = v68 - 19LL;
        *v379 = v393 + 15;
        if ( v394 >= 0x1FE )
        {
          v395 = v394 / 0x1FE;
          v394 %= 0x1FEuLL;
          do
          {
            *v19 = -1;
            v396 = v19 + 1;
            *v396 = -1;
            v19 = v396 + 1;
            --v395;
          }
          while ( v395 );
        }
        if ( v394 >= 0xFF )
        {
          LOBYTE(v394) = v394 + 1;
          *v19++ = -1;
        }
        *v19++ = v394;
        v1425 = v19;
      }
      v378 = v1490;
LABEL_635:
      v1411 = v378;
      v14 = v378;
      v1407 = v378;
      v15 = v378;
LABEL_636:
      if ( v15 > v1461 )
      {
        v20 = v1422;
LABEL_677:
        v17 = v1497;
        goto LABEL_678;
      }
      v8 = a1;
    }
  }
  v424 = 0;
  if ( v12
    || *a4 <= 4096
    || (v425 = (const void *)v8[32773], !(unsigned int)isStateCompatible((__int64)v8, (__int64)v425)) )
  {
    if ( a7 == 2 && a5 < 1 || (unsigned int)*a4 > 0x7E000000 )
    {
      return v424;
    }
    v8[0x8000] = v7 + *a4;
    CLevelParams = LZ4HC_getCLevelParams((__int64)v1515, 9);
    v1513 = *(_QWORD *)CLevelParams;
    if ( !(unsigned int)*(_QWORD *)CLevelParams )
    {
      v835 = LZ4MID_compress((__int64)v8, Src, a3, a4, v833, a7, v834);
LABEL_2197:
      v1315 = v835;
LABEL_2198:
      if ( v1315 > 0 )
      {
        return (unsigned int)v1315;
      }
      LOBYTE(v834) = 1;
LABEL_2200:
      *((_BYTE *)a1 + 262183) = v834;
      return (unsigned int)v1315;
    }
    if ( (_DWORD)v1513 != (_DWORD)v834 )
    {
      v835 = LZ4HC_compress_optimal(
               (__int64)v8,
               (unsigned __int64)Src,
               a3,
               a4,
               v833,
               SHIDWORD(v1513),
               *(unsigned int *)(CLevelParams + 8),
               a7,
               0,
               v834,
               *((_BYTE *)v8 + 262182) != 0);
      goto LABEL_2197;
    }
    v836 = *a4;
    v837 = Src;
    v838 = Src;
    *a4 = 0;
    v839 = &Src->m128i_i8[v836];
    v1380 = Src;
    v1413 = Src;
    v840 = (const __m128i *)((char *)Src + v836 - 12);
    v841 = a3;
    v1454 = a3;
    v1479 = v839;
    v842 = (int)Src;
    v1449 = v840;
    v843 = (unsigned __int64)&a3[v833 - 5];
    v1417 = (unsigned __int64)(v839 - 5);
    if ( a7 != 2 )
    {
      v843 = (unsigned __int64)&a3[v833];
    }
    v1409 = 0LL;
    v1424 = v843;
    v1441 = 0LL;
    if ( (int)v836 < 13 || Src > v840 )
    {
LABEL_2183:
      v1316 = v839 - (__int8 *)v838;
      v1480 = v1316;
      v1317 = v841;
      if ( a7 == 2 )
      {
        v843 += 5LL;
      }
      else if ( !a7 )
      {
LABEL_2190:
        v1318 = v1316 + (_DWORD)v838;
        if ( v1316 < 0xF )
        {
          *v841 = 16 * v1316;
          v1322 = v834 + (_DWORD)v841;
        }
        else
        {
          *v841 = -16;
          v1319 = v1316 - 15;
          v1320 = &v841[v834];
          if ( v1316 - 15 >= 0xFF )
          {
            v1321 = v1319 * (unsigned __int128)0x8080808080808081uLL;
            BYTE8(v1321) = -1;
            memset_thunk_772440563353939046(v1320, SDWORD2(v1321), v1319 / 0xFF);
            v838 = v1413;
            v1320 += v1319 / 0xFF;
            v1316 = v1480;
            LOBYTE(v1319) = v1319 / 0xFF + v1319;
          }
          v1317 = v1320;
          *v1320 = v1319;
          v1322 = (_DWORD)v1320 + 1;
        }
        memmove(v1317 + 1, v838, v1316);
        v1315 = v1322 + v1316 - (_DWORD)a3;
        *a4 = v1318 - v842;
        goto LABEL_2198;
      }
      if ( (unsigned __int64)&v841[(v1316 + 240) / 0xFF + 1 + v1316] > v843 )
      {
        if ( a7 == (_DWORD)v834 )
        {
          v1315 = 0;
          goto LABEL_2200;
        }
        v1316 = v843 - (_QWORD)v841 - v834 - ((v843 - (unsigned __int64)v841 - v834 + 241) >> 8);
        v1480 = v1316;
      }
      goto LABEL_2190;
    }
    while ( 1 )
    {
      v844 = (_QWORD *)v8[32769];
      v845 = v8[32773];
      v846 = *((unsigned int *)v8 + 65542);
      v847 = v846 + (_DWORD)v837 - (_DWORD)v844;
      v1472 = v845;
      v1522 = 3;
      v848 = a1[65543];
      v1427 = v844;
      v1374 = v847;
      v1403 = v848;
      if ( (int)v848 + 0x10000 <= v847 )
      {
        v849 = v847 - 0xFFFF;
        v850 = 0;
      }
      else
      {
        v849 = a1[65543];
        v850 = v834;
      }
      v851 = *((_QWORD *)a1 + 32770);
      v852 = v837->m128i_i32[0];
      v1458 = 0LL;
      v1344 = 0;
      v1487 = v851 + v846 - v848;
      v853 = HIDWORD(v1513);
      v1350 = v849;
      v854 = a1[65544];
      v1464 = v851;
      v1359 = HIDWORD(v1513);
      v1339 = v852;
      v1387 = 0;
      if ( v854 < v847 )
      {
        v855 = (_DWORD *)((char *)v844 + v854 - v846);
        do
        {
          v856 = (unsigned __int64)(unsigned int)(-1640531535 * *v855) >> 17;
          v857 = v854 - a1[v856];
          if ( v857 > 0xFFFF )
          {
            LOWORD(v857) = -1;
          }
          v855 = (_DWORD *)((char *)v855 + 1);
          *((_WORD *)a1 + (unsigned __int16)v854 + 0x10000) = v857;
          a1[v856] = v854++;
        }
        while ( v854 < v847 );
        LODWORD(v848) = v1403;
        v851 = v1464;
        v853 = HIDWORD(v1513);
      }
      a1[65544] = v847;
      v858 = (unsigned __int64)(unsigned int)(-1640531535 * v1380->m128i_i32[0]) >> 17;
      v1498 = v858;
      v859 = a1[v858];
      if ( v859 >= v849 )
      {
        while ( 1 )
        {
          if ( v853 <= 0 )
          {
            goto LABEL_1558;
          }
          v1359 = v853 - 1;
          if ( v859 < (unsigned int)v846 )
          {
            v870 = (_DWORD *)(v851 + v859 - (unsigned int)v848);
            if ( v859 <= (int)v846 - 4 && *v870 == v852 )
            {
              v871 = (__int64 *)((char *)v1380->m128i_i64 + (unsigned int)v846 - v859);
              v872 = (__int64 *)((char *)v1380->m128i_i64 + 4);
              if ( (unsigned __int64)v871 > v1417 )
              {
                v871 = (_QWORD *)v1417;
              }
              v873 = (__int64 *)((char *)v1380->m128i_i64 + 4);
              v874 = v870 + 1;
              if ( v872 >= (_QWORD *)((char *)v871 - 7) )
              {
                while ( v873 < (_QWORD *)((char *)v871 - 7) )
                {
                  if ( *v874 != *v873 )
                  {
                    __asm { tzcnt   rax, rax }
                    v877 = ((unsigned int)_RAX >> 3) - (_DWORD)v872 + (_DWORD)v873;
                    goto LABEL_1462;
                  }
                  ++v873;
LABEL_1450:
                  ++v874;
                }
                if ( v873 < (_QWORD *)((char *)v871 - 3) && *(_DWORD *)v874 == *(_DWORD *)v873 )
                {
                  v873 = (_QWORD *)((char *)v873 + 4);
                  v874 = (_QWORD *)((char *)v874 + 4);
                }
                if ( v873 < (_QWORD *)((char *)v871 - 1) && *(_WORD *)v874 == *(_WORD *)v873 )
                {
                  v873 = (_QWORD *)((char *)v873 + 2);
                  v874 = (_QWORD *)((char *)v874 + 2);
                }
                if ( v873 < v871 && *(_BYTE *)v874 == *(_BYTE *)v873 )
                {
                  LODWORD(v873) = (_DWORD)v873 + 1;
                }
                v877 = (_DWORD)v873 - (_DWORD)v872;
              }
              else
              {
                if ( *v874 == *v872 )
                {
                  v873 = (__int64 *)((char *)&v1380->m128i_i64[1] + 4);
                  goto LABEL_1450;
                }
                __asm { tzcnt   rcx, rax }
                v877 = (unsigned int)_RCX >> 3;
              }
LABEL_1462:
              v880 = v877 + 4;
              v844 = v1427;
              v881 = (__int64 *)((char *)v1380->m128i_i64 + (int)(v877 + 4));
              if ( v881 == v871 && (unsigned __int64)v871 < v1417 )
              {
                v882 = v1427;
                v883 = (__int64 *)((char *)v1380->m128i_i64 + v880);
                if ( (unsigned __int64)v881 >= v1417 - 7 )
                {
                  goto LABEL_1467;
                }
                if ( *v881 != *v1427 )
                {
                  __asm { tzcnt   rcx, rax }
                  v887 = (unsigned int)_RCX >> 3;
                }
                else
                {
                  v883 = v881 + 1;
                  v882 = v1427 + 1;
LABEL_1467:
                  while ( (unsigned __int64)v883 < v1417 - 7 )
                  {
                    if ( *v882 != *v883 )
                    {
                      __asm { tzcnt   rax, rax }
                      v887 = ((unsigned int)_RAX >> 3) - (_DWORD)v881 + (_DWORD)v883;
                      goto LABEL_1482;
                    }
                    ++v883;
                    ++v882;
                  }
                  if ( (unsigned __int64)v883 < v1417 - 3 && *(_DWORD *)v882 == *(_DWORD *)v883 )
                  {
                    v883 = (_QWORD *)((char *)v883 + 4);
                    v882 = (_QWORD *)((char *)v882 + 4);
                  }
                  if ( (unsigned __int64)v883 < v1417 - 1 && *(_WORD *)v882 == *(_WORD *)v883 )
                  {
                    v883 = (_QWORD *)((char *)v883 + 2);
                    v882 = (_QWORD *)((char *)v882 + 2);
                  }
                  if ( (unsigned __int64)v883 < v1417 && *(_BYTE *)v882 == *(_BYTE *)v883 )
                  {
                    LODWORD(v883) = (_DWORD)v883 + 1;
                  }
                  v887 = (_DWORD)v883 - (_DWORD)v881;
                }
LABEL_1482:
                v880 += v887;
              }
              if ( v880 > v1522 )
              {
                v1522 = v880;
                v1344 = v847 - v859;
              }
              v852 = v1339;
            }
          }
          else
          {
            v860 = (_DWORD *)((char *)v844 + v859 - (unsigned int)v846);
            if ( *(__int16 *)((char *)v1380->m128i_i16 + v1522 - 1) == *(_WORD *)((char *)v860 + v1522 - 1)
              && *v860 == v852 )
            {
              v861 = (__int64 *)((char *)v1380->m128i_i64 + 4);
              v862 = v860 + 1;
              v863 = (__int64 *)((char *)v1380->m128i_i64 + 4);
              if ( (unsigned __int64)v1380->m128i_u64 + 4 >= v1417 - 7 )
              {
                while ( (unsigned __int64)v863 < v1417 - 7 )
                {
                  if ( *v862 != *v863 )
                  {
                    __asm { tzcnt   rax, rax }
                    v866 = ((unsigned int)_RAX >> 3) - (_DWORD)v861 + (_DWORD)v863;
                    goto LABEL_1437;
                  }
                  ++v863;
LABEL_1425:
                  ++v862;
                }
                if ( (unsigned __int64)v863 < v1417 - 3 && *(_DWORD *)v862 == *(_DWORD *)v863 )
                {
                  v863 = (_QWORD *)((char *)v863 + 4);
                  v862 = (_QWORD *)((char *)v862 + 4);
                }
                if ( (unsigned __int64)v863 < v1417 - 1 && *(_WORD *)v862 == *(_WORD *)v863 )
                {
                  v863 = (_QWORD *)((char *)v863 + 2);
                  v862 = (_QWORD *)((char *)v862 + 2);
                }
                if ( (unsigned __int64)v863 < v1417 && *(_BYTE *)v862 == *(_BYTE *)v863 )
                {
                  LODWORD(v863) = (_DWORD)v863 + 1;
                }
                v866 = (_DWORD)v863 - (_DWORD)v861;
              }
              else
              {
                if ( *v862 == *v861 )
                {
                  v863 = (__int64 *)((char *)&v1380->m128i_i64[1] + 4);
                  goto LABEL_1425;
                }
                __asm { tzcnt   rcx, rax }
                v866 = (unsigned int)_RCX >> 3;
              }
LABEL_1437:
              v852 = v1339;
              v869 = v866 + 4;
              if ( v869 > v1522 )
              {
                v1522 = v869;
                v1344 = v847 - v859;
              }
            }
          }
          if ( SHIDWORD(v1513) <= 128 || *((_WORD *)a1 + (unsigned __int16)v859 + 0x10000) != 1 )
          {
            goto LABEL_1492;
          }
          v889 = v859 - 1;
          if ( v424 )
          {
            v1387 = v424;
            if ( v424 != 2 )
            {
              goto LABEL_1492;
            }
          }
          else
          {
            if ( (_BYTE)v852 != HIBYTE(v852) || (unsigned __int16)v852 != HIWORD(v852) )
            {
              v1387 = 1;
LABEL_1492:
              v890 = v1350;
LABEL_1493:
              v859 -= *((unsigned __int16 *)a1 + (unsigned __int16)v859 + 0x10000);
              goto LABEL_1494;
            }
            v1387 = 2;
            v1458 = (unsigned int)LZ4HC_countPattern((__int64 *)((char *)v1380->m128i_i64 + 4), v1417, v852) + 4LL;
          }
          v890 = v1350;
          if ( v889 < v1350 || (unsigned int)v846 - v859 < 3 )
          {
            goto LABEL_1493;
          }
          if ( v889 >= (unsigned int)v846 )
          {
            v905 = 0;
            v906 = (unsigned __int64)v844 + v889 - (unsigned int)v846;
          }
          else
          {
            v905 = 1;
            v906 = v1464 + v889 - v1403;
          }
          if ( *(_DWORD *)v906 != v1339 )
          {
            goto LABEL_1492;
          }
          v907 = v1417;
          if ( v905 )
          {
            v907 = v1487;
          }
          v909 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v906 + 4), v907, v1339) + 4LL;
          if ( v905 )
          {
            if ( v909 + v906 == v908 )
            {
              v910 = LZ4HC_rotatePattern(v909, v1339);
              v909 += (unsigned int)LZ4HC_countPattern(v1427, v1417, v910);
            }
            v911 = v1464;
          }
          else
          {
            v911 = (unsigned __int64)v1427;
          }
          v912 = LZ4HC_reverseCountPattern(v906, v911, v1339);
          v914 = v1427;
          v915 = v912;
          if ( !v905 && (_QWORD *)(v906 - v912) == v1427 && v1403 < (unsigned int)v846 )
          {
            v916 = LZ4HC_rotatePattern(-(char)v912, v913);
            v917 = LZ4HC_reverseCountPattern(v1487, v1464, v916);
            v914 = v1427;
            v915 = v917 + v918;
          }
          v890 = v1350;
          v919 = v1350;
          if ( v889 - v915 > v1350 )
          {
            v919 = v889 - v915;
          }
          v920 = v909 + v889 - v919;
          if ( v920 >= v1458 && v909 <= v1458 )
          {
            break;
          }
          if ( (unsigned int)v846 - v919 - 1 < 3 )
          {
            goto LABEL_1529;
          }
          v921 = v1458;
          if ( v920 < v1458 )
          {
            v921 = v909 + v889 - v919;
          }
          if ( v1522 < v921 )
          {
            if ( (unsigned __int64)v1380->m128i_u64 + v846 - v919 - (_QWORD)v914 > 0xFFFF )
            {
              goto LABEL_1495;
            }
            v1522 = v921;
            v1344 = v1374 - v919;
          }
          v922 = *((unsigned __int16 *)a1 + (unsigned __int16)v919 + 0x10000);
          if ( v922 > v919 )
          {
LABEL_1495:
            v858 = v1498;
            goto LABEL_1496;
          }
          v859 = v919 - v922;
LABEL_1494:
          v844 = v1427;
          LODWORD(v848) = v1403;
          v424 = v1387;
          v851 = v1464;
          v853 = v1359;
          if ( v859 < v890 )
          {
            goto LABEL_1495;
          }
          v852 = v1339;
          LOWORD(v847) = v1374;
        }
        v859 = v889 + v909 - v1458;
        if ( (unsigned int)v846 - v859 - 1 >= 3 )
        {
          goto LABEL_1494;
        }
LABEL_1529:
        v859 = v846;
        goto LABEL_1494;
      }
LABEL_1496:
      v891 = v1359;
      v892 = 0;
      if ( v1359 > 0 && v850 )
      {
        v893 = *(_QWORD *)(v1472 + 262152);
        v894 = *(unsigned int *)(v1472 + 262168);
        v895 = *(_DWORD *)(v1472 + 4 * v858);
        v896 = v894 + *(_QWORD *)(v1472 + 0x40000) - v893;
        v897 = v1350 + v895 - v896;
        v898 = v1374 - v897;
        if ( v1374 - v897 <= 0xFFFF )
        {
          do
          {
            v1360 = v891 - 1;
            if ( !v891 )
            {
              break;
            }
            v899 = (_DWORD *)(v895 + v893 - v894);
            if ( *v899 == v1339 )
            {
              v900 = &v1380->m128i_i8[v896 - v895];
              if ( (unsigned __int64)v900 > v1417 )
              {
                v900 = (__int8 *)v1417;
              }
              v901 = (__int64 *)((char *)v1380->m128i_i64 + 4);
              v902 = v899 + 1;
              v903 = &v1380->m128i_i8[4];
              if ( (char *)v1380->m128i_i64 + 4 >= v900 - 7 )
              {
                while ( v903 < v900 - 7 )
                {
                  if ( *v902 != *(_QWORD *)v903 )
                  {
                    __asm { tzcnt   rax, rax }
                    v924 = ((unsigned int)_RAX >> 3) - (_DWORD)v901 + (_DWORD)v903;
                    goto LABEL_1554;
                  }
                  v903 += 8;
LABEL_1542:
                  ++v902;
                }
                if ( v903 < v900 - 3 && *(_DWORD *)v902 == *(_DWORD *)v903 )
                {
                  v903 += 4;
                  v902 = (_QWORD *)((char *)v902 + 4);
                }
                if ( v903 < v900 - 1 && *(_WORD *)v902 == *(_WORD *)v903 )
                {
                  v903 += 2;
                  v902 = (_QWORD *)((char *)v902 + 2);
                }
                if ( v903 < v900 && *(_BYTE *)v902 == *v903 )
                {
                  LODWORD(v903) = (_DWORD)v903 + 1;
                }
                v924 = (_DWORD)v903 - (_DWORD)v901;
              }
              else
              {
                if ( *v902 == *v901 )
                {
                  v903 = &v1380->m128i_i8[12];
                  goto LABEL_1542;
                }
                __asm { tzcnt   rcx, rax }
                v924 = (unsigned int)_RCX >> 3;
              }
LABEL_1554:
              v927 = v924 + 4;
              if ( v927 > v1522 )
              {
                v1522 = v927;
                v1344 = v898;
              }
            }
            v928 = *(unsigned __int16 *)(v1472 + 2LL * (unsigned __int16)v895 + 0x20000);
            v897 -= v928;
            v895 -= v928;
            v891 = v1360;
            v898 = v1374 - v897;
          }
          while ( v1374 - v897 <= 0xFFFF );
          v841 = v1454;
        }
LABEL_1558:
        v892 = 0;
      }
      v929 = v1522;
      v930 = (unsigned __int64)v1380;
      if ( v1522 < 4 )
      {
        v838 = v1413;
        v834 = 1LL;
        v837 = (const __m128i *)&v1380->m128i_i8[1];
        v1380 = (const __m128i *)((char *)v1380 + 1);
        goto LABEL_2140;
      }
      v931 = v1344;
      v932 = v1380;
      v933 = (unsigned __int64)v1409;
      v934 = v1522;
      v1473 = v1344;
      while ( 1 )
      {
        v935 = v1449;
        v1435 = v934;
        v1494 = v932;
LABEL_1563:
        v936 = v930 + v929;
        v1507 = (const __m128i *)v936;
        if ( v936 > (unsigned __int64)v935 )
        {
          v1063 = 0;
          v1391 = 0;
          v1368 = 0;
          v1064 = 0;
        }
        else
        {
          v937 = (unsigned int *)(v936 - 2);
          v1368 = v929;
          v1410 = v936 - 2;
          v938 = a1[65542];
          v939 = a1[65543];
          v940 = (_QWORD *)*((_QWORD *)a1 + 32769);
          v941 = *((_QWORD *)a1 + 32773);
          v942 = v936 - 2 + a1[65542] - (_DWORD)v940;
          v1465 = v941;
          v1499 = v940;
          v1351 = a1[65542];
          v1388 = v942;
          v1404 = a1[65543];
          if ( (int)v939 + 0x10000 <= v942 )
          {
            v943 = 0;
            v1327 = v942 - 0xFFFF;
          }
          else
          {
            v1327 = a1[65543];
            v943 = 1;
          }
          v944 = *((_QWORD *)a1 + 32770);
          v945 = (_DWORD)v937 - v930;
          v1361 = HIDWORD(v1513);
          v1340 = *v937;
          v1395 = v944;
          v1333 = 0;
          v1510 = 0LL;
          v946 = 0;
          v1391 = 0;
          v1375 = 0;
          v947 = v938 + (_DWORD)v937 - (_DWORD)v940;
          v1488 = v938 + v944 - v939;
          v948 = a1[65544];
          if ( v948 < v947 )
          {
            v949 = (_DWORD *)((char *)v940 + v948 - v938);
            do
            {
              v950 = (unsigned __int64)(unsigned int)(-1640531535 * *v949) >> 17;
              v951 = v948 - a1[v950];
              if ( v951 > 0xFFFF )
              {
                LOWORD(v951) = -1;
              }
              v949 = (_DWORD *)((char *)v949 + 1);
              *((_WORD *)a1 + (unsigned __int16)v948 + 0x10000) = v951;
              a1[v950] = v948++;
            }
            while ( v948 < v947 );
            v946 = 0;
            v944 = v1395;
            LODWORD(v939) = v1404;
          }
          a1[65544] = v947;
          v952 = v945;
          v1428 = v945;
          v953 = v1327;
          v954 = (unsigned __int64)(unsigned int)(-1640531535 * *(_DWORD *)v1410) >> 17;
          v1459 = v954;
          v955 = a1[v954];
          if ( v955 >= v1327 )
          {
            while ( 1 )
            {
              v956 = v946;
              if ( v1361 <= 0 )
              {
                goto LABEL_1768;
              }
              --v1361;
              if ( v955 < (unsigned int)v938 )
              {
                break;
              }
              v957 = v1368;
              v958 = v955 - (unsigned int)v938;
              v959 = v1380;
              v960 = (unsigned int)v958;
              v961 = (_DWORD *)((char *)v940 + v958);
              v962 = v1368 - v952;
              v963 = v1340;
              if ( *(__int16 *)((char *)v1380->m128i_i16 + v1368 - 1) == *(_WORD *)((char *)v961 + v962 - 1)
                && *v961 == v1340 )
              {
                v964 = 0;
                if ( v1428 )
                {
                  v965 = 0LL;
                  if ( (__int64)((__int64)v1380->m128i_i64 - v1410) <= (char *)v940 - (char *)v961 )
                  {
                    v966 = (_DWORD)v940 - (_DWORD)v961;
                  }
                  else
                  {
                    v966 = (_DWORD)v1380 - v1410;
                  }
                  v967 = -v966;
                  if ( -v966 <= 3 )
                  {
LABEL_1587:
                    if ( v965 > v966 )
                    {
                      v970 = (char *)v940 + v960 + v965 - 1;
                      do
                      {
                        if ( v970[(_QWORD)v959 + v1522 - v960 - (_QWORD)v940 - 2] != *v970 )
                        {
                          break;
                        }
                        --v970;
                        --v964;
                      }
                      while ( (__int64)&v970[1 - v960 - (_QWORD)v940] > v966 );
                    }
                  }
                  else
                  {
                    v968 = v961 - 1;
                    v969 = v1410 - (_QWORD)v961;
                    while ( *v968 == *(_DWORD *)((char *)v968 + v969) )
                    {
                      v964 -= 4;
                      v967 -= 4;
                      v965 -= 4LL;
                      --v968;
                      if ( v967 <= 3 )
                      {
                        v959 = v1380;
                        goto LABEL_1587;
                      }
                    }
                    _BitScanReverse(&v975, *v968 ^ *(_DWORD *)((char *)v968 + v969));
                    v964 -= (31 - v975) >> 3;
                  }
                  v957 = v1368;
                }
                v971 = v961 + 1;
                v972 = (_QWORD *)(v1410 + 4);
                v973 = (_QWORD *)(v1410 + 4);
                if ( v1410 + 4 >= v1417 - 7 )
                {
                  while ( (unsigned __int64)v973 < v1417 - 7 )
                  {
                    if ( *v971 != *v973 )
                    {
                      __asm { tzcnt   rax, rax }
                      v977 = ((unsigned int)_RAX >> 3) - (_DWORD)v972 + (_DWORD)v973;
                      goto LABEL_1612;
                    }
                    ++v973;
LABEL_1600:
                    ++v971;
                  }
                  if ( (unsigned __int64)v973 < v1417 - 3 && *(_DWORD *)v971 == *(_DWORD *)v973 )
                  {
                    v973 = (_QWORD *)((char *)v973 + 4);
                    v971 = (_QWORD *)((char *)v971 + 4);
                  }
                  if ( (unsigned __int64)v973 < v1417 - 1 && *(_WORD *)v971 == *(_WORD *)v973 )
                  {
                    v973 = (_QWORD *)((char *)v973 + 2);
                    v971 = (_QWORD *)((char *)v971 + 2);
                  }
                  if ( (unsigned __int64)v973 < v1417 && *(_BYTE *)v971 == *(_BYTE *)v973 )
                  {
                    LODWORD(v973) = (_DWORD)v973 + 1;
                  }
                  v977 = (_DWORD)v973 - (_DWORD)v972;
                }
                else
                {
                  if ( *v971 == *v972 )
                  {
                    v973 = (_QWORD *)(v1410 + 12);
                    goto LABEL_1600;
                  }
                  __asm { tzcnt   rcx, rax }
                  v977 = (unsigned int)_RCX >> 3;
                }
LABEL_1612:
                LODWORD(v938) = v1351;
                v980 = v1395;
                v981 = v977 - v964 + 4;
                v963 = v1340;
                if ( v981 > v957 )
                {
                  v1368 = v981;
                  v1391 = v1388 - v955;
                  v1375 = v964;
                }
                goto LABEL_1679;
              }
              LODWORD(v938) = v1351;
              v980 = v1395;
LABEL_1680:
              if ( SHIDWORD(v1513) <= 128 || *((_WORD *)a1 + (unsigned __int16)v955 + 0x10000) != 1 )
              {
                goto LABEL_1686;
              }
              v1017 = v955 - 1;
              if ( v946 )
              {
                v1333 = v956;
                if ( v956 != 2 )
                {
                  goto LABEL_1686;
                }
              }
              else
              {
                if ( (_BYTE)v963 != HIBYTE(v963) || (unsigned __int16)v963 != HIWORD(v963) )
                {
                  v1333 = 1;
LABEL_1686:
                  v953 = v1327;
LABEL_1687:
                  LODWORD(v938) = v1351;
                  v952 = v1428;
                  v955 -= *((unsigned __int16 *)a1 + (unsigned __int16)v955 + 0x10000);
                  goto LABEL_1688;
                }
                v1333 = 2;
                v1510 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v1410 + 4), v1417, v963) + 4LL;
              }
              v953 = v1327;
              if ( v1017 < v1327 || (unsigned int)v938 - v955 < 3 )
              {
                goto LABEL_1687;
              }
              if ( v1017 >= (unsigned int)v938 )
              {
                v1032 = 0;
                v938 = (unsigned __int64)v1499 + v1017 - (unsigned int)v938;
              }
              else
              {
                v1032 = 1;
                v938 = v980 + v1017 - v1404;
              }
              if ( *(_DWORD *)v938 != v1340 )
              {
                goto LABEL_1687;
              }
              v1033 = v1417;
              if ( v1032 )
              {
                v1033 = v1488;
              }
              v1035 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v938 + 4), v1033, v1340) + 4LL;
              if ( v1032 )
              {
                if ( v1035 + v938 == v1034 )
                {
                  v1036 = LZ4HC_rotatePattern(v1035, v1340);
                  v1035 += (unsigned int)LZ4HC_countPattern(v1499, v1417, v1036);
                }
                v1037 = v1395;
              }
              else
              {
                v1037 = (unsigned __int64)v1499;
              }
              v1038 = LZ4HC_reverseCountPattern(v938, v1037, v1340);
              v1040 = v1038;
              if ( v1032 )
              {
                LODWORD(v938) = v1351;
              }
              else
              {
                v1041 = v938 - v1038 == (_QWORD)v1499;
                LODWORD(v938) = v1351;
                if ( v1041 && v1404 < v1351 )
                {
                  v1042 = LZ4HC_rotatePattern(-(char)v1038, v1039);
                  v1043 = LZ4HC_reverseCountPattern(v1488, v1395, v1042);
                  v1040 = v1043 + v1044;
                }
              }
              v953 = v1327;
              v1045 = v1327;
              if ( v1017 - v1040 > v1327 )
              {
                v1045 = v1017 - v1040;
              }
              v1046 = v1035 + v1017 - v1045;
              if ( v1046 < v1510 || v1035 > v1510 )
              {
                v952 = v1428;
                if ( (unsigned int)v938 - v1045 - 1 < 3 )
                {
LABEL_1725:
                  v955 = v938;
                  goto LABEL_1688;
                }
                v955 = v1045;
                if ( !v1428 )
                {
                  v1047 = v1510;
                  if ( v1046 < v1510 )
                  {
                    v1047 = v1046;
                  }
                  if ( v1368 < v1047 )
                  {
                    if ( v1410 + (unsigned int)v938 - (unsigned __int64)v1045 - (_QWORD)v1499 > 0xFFFF )
                    {
                      goto LABEL_1689;
                    }
                    v1368 = v1047;
                    v1391 = v1388 - v1045;
                  }
                  v1048 = *((unsigned __int16 *)a1 + (unsigned __int16)v1045 + 0x10000);
                  if ( v1048 > v1045 )
                  {
LABEL_1689:
                    v954 = v1459;
                    v941 = v1465;
                    goto LABEL_1690;
                  }
                  v955 = v1045 - v1048;
                }
              }
              else
              {
                v952 = v1428;
                v955 = v1017 + v1035 - v1510;
                if ( (unsigned int)v938 - v955 - 1 < 3 )
                {
                  goto LABEL_1725;
                }
              }
LABEL_1688:
              v940 = v1499;
              v944 = v1395;
              LODWORD(v939) = v1404;
              v946 = v1333;
              if ( v955 < v953 )
              {
                goto LABEL_1689;
              }
            }
            v963 = v1340;
            v982 = v955 - (unsigned int)v939;
            v983 = (unsigned int)v982;
            v984 = (_DWORD *)(v944 + v982);
            if ( v955 > (int)v938 - 4 || *v984 != v1340 )
            {
              v980 = v1395;
LABEL_1679:
              v946 = v1333;
              goto LABEL_1680;
            }
            v985 = v984 + 1;
            v986 = (_QWORD *)(v1410 + (unsigned int)v938 - v955);
            v987 = (_QWORD *)(v1410 + 4);
            v988 = (_QWORD *)(v1410 + 4);
            if ( (unsigned __int64)v986 > v1417 )
            {
              v986 = (_QWORD *)v1417;
            }
            if ( v987 >= (_QWORD *)((char *)v986 - 7) )
            {
              while ( v988 < (_QWORD *)((char *)v986 - 7) )
              {
                if ( *v985 != *v988 )
                {
                  __asm { tzcnt   rax, rax }
                  v991 = ((unsigned int)_RAX >> 3) - (_DWORD)v987 + (_DWORD)v988;
                  goto LABEL_1637;
                }
                ++v988;
LABEL_1625:
                ++v985;
              }
              if ( v988 < (_QWORD *)((char *)v986 - 3) && *(_DWORD *)v985 == *(_DWORD *)v988 )
              {
                v988 = (_QWORD *)((char *)v988 + 4);
                v985 = (_QWORD *)((char *)v985 + 4);
              }
              if ( v988 < (_QWORD *)((char *)v986 - 1) && *(_WORD *)v985 == *(_WORD *)v988 )
              {
                v988 = (_QWORD *)((char *)v988 + 2);
                v985 = (_QWORD *)((char *)v985 + 2);
              }
              if ( v988 < v986 && *(_BYTE *)v985 == *(_BYTE *)v988 )
              {
                LODWORD(v988) = (_DWORD)v988 + 1;
              }
              v991 = (_DWORD)v988 - (_DWORD)v987;
            }
            else
            {
              if ( *v985 == *v987 )
              {
                v988 = (_QWORD *)(v1410 + 12);
                goto LABEL_1625;
              }
              __asm { tzcnt   rcx, rax }
              v991 = (unsigned int)_RCX >> 3;
            }
LABEL_1637:
            v994 = v1410;
            v995 = v991 + 4;
            v996 = (_QWORD *)(v1410 + (int)(v991 + 4));
            if ( v996 == v986 && (unsigned __int64)v986 < v1417 )
            {
              v997 = v1499;
              v998 = (_QWORD *)(v1410 + v995);
              if ( (unsigned __int64)v996 >= v1417 - 7 )
              {
                goto LABEL_1642;
              }
              if ( *v1499 != *v996 )
              {
                __asm { tzcnt   rcx, rax }
                v1002 = (unsigned int)_RCX >> 3;
              }
              else
              {
                v998 = v996 + 1;
                v997 = v1499 + 1;
LABEL_1642:
                while ( (unsigned __int64)v998 < v1417 - 7 )
                {
                  if ( *v997 != *v998 )
                  {
                    __asm { tzcnt   rax, rax }
                    v1002 = ((unsigned int)_RAX >> 3) - (_DWORD)v996 + (_DWORD)v998;
                    goto LABEL_1657;
                  }
                  ++v998;
                  ++v997;
                }
                if ( (unsigned __int64)v998 < v1417 - 3 && *(_DWORD *)v997 == *(_DWORD *)v998 )
                {
                  v998 = (_QWORD *)((char *)v998 + 4);
                  v997 = (_QWORD *)((char *)v997 + 4);
                }
                if ( (unsigned __int64)v998 < v1417 - 1 && *(_WORD *)v997 == *(_WORD *)v998 )
                {
                  v998 = (_QWORD *)((char *)v998 + 2);
                  v997 = (_QWORD *)((char *)v997 + 2);
                }
                if ( (unsigned __int64)v998 < v1417 && *(_BYTE *)v997 == *(_BYTE *)v998 )
                {
                  LODWORD(v998) = (_DWORD)v998 + 1;
                }
                v1002 = (_DWORD)v998 - (_DWORD)v996;
              }
LABEL_1657:
              v994 = v1410;
              v995 += v1002;
            }
            v1004 = 0;
            if ( v1428 )
            {
              v1005 = v1395;
              v1006 = 0LL;
              v1007 = v1380;
              if ( (__int64)((__int64)v1380->m128i_i64 - v994) <= (__int64)(v1395 - (_QWORD)v984) )
              {
                v1008 = v1395 - (_DWORD)v984;
              }
              else
              {
                v1008 = (_DWORD)v1380 - v994;
              }
              v1009 = -v1008;
              if ( -v1008 > 3 )
              {
                v1010 = v984 - 1;
                v1011 = v1410 - (_QWORD)v984;
                while ( *v1010 == *(_DWORD *)((char *)v1010 + v1011) )
                {
                  v1004 -= 4;
                  v1009 -= 4;
                  v1006 -= 4LL;
                  --v1010;
                  if ( v1009 <= 3 )
                  {
                    v1005 = v1395;
                    v1007 = v1380;
                    goto LABEL_1667;
                  }
                }
                _BitScanReverse(&v1015, *v1010 ^ *(_DWORD *)((char *)v1010 + v1011));
                v1004 -= (31 - v1015) >> 3;
                goto LABEL_1673;
              }
LABEL_1667:
              v1012 = v1008;
              if ( (__int64)v1006 <= v1008 )
              {
                goto LABEL_1673;
              }
              v1013 = (char *)&v984[v1006 / 4 - 1] + 3;
              v980 = v1395;
              v1014 = &v1007->m128i_i8[v1522 - v1005 - v983];
              do
              {
                if ( v1013[(_QWORD)v1014 - 2] != *v1013 )
                {
                  break;
                }
                --v1013;
                --v1004;
              }
              while ( (__int64)&v1013[1 - v1395 - v983] > v1012 );
            }
            else
            {
LABEL_1673:
              v980 = v1395;
            }
            v946 = v1333;
            v1016 = v995 - v1004;
            if ( v1016 > v1368 )
            {
              v1368 = v1016;
              v1391 = v1388 - v955;
              v1375 = v1004;
            }
            LODWORD(v938) = v1351;
            v963 = v1340;
            goto LABEL_1680;
          }
LABEL_1690:
          v1018 = v1361;
          v892 = 0;
          if ( v1361 > 0 && v943 )
          {
            v1019 = *(unsigned int *)(v941 + 262168);
            v1020 = *(_QWORD *)(v941 + 262152);
            v1021 = v1019 + *(_QWORD *)(v941 + 0x40000) - v1020;
            v1511 = v1019;
            v1022 = *(_DWORD *)(v1465 + 4 * v954);
            v1023 = v1022 + v953 - v1021;
            v1024 = v1388 - v1023;
            v1328 = v1023;
            if ( v1388 - v1023 <= 0xFFFF )
            {
              v1025 = v1019;
              do
              {
                v1362 = v1018 - 1;
                if ( !v1018 )
                {
                  break;
                }
                v1026 = (_DWORD *)(v1020 + v1022 - v1025);
                if ( *v1026 == v1340 )
                {
                  v1027 = v1026 + 1;
                  v1028 = v1021 + v1410 - v1022;
                  v1029 = (_QWORD *)(v1410 + 4);
                  v1030 = (_QWORD *)(v1410 + 4);
                  if ( v1028 > v1417 )
                  {
                    v1028 = v1417;
                  }
                  if ( (unsigned __int64)v1029 >= v1028 - 7 )
                  {
                    while ( (unsigned __int64)v1030 < v1028 - 7 )
                    {
                      if ( *v1027 != *v1030 )
                      {
                        __asm { tzcnt   rax, rax }
                        v1050 = ((unsigned int)_RAX >> 3) - (_DWORD)v1029 + (_DWORD)v1030;
                        goto LABEL_1751;
                      }
                      ++v1030;
LABEL_1739:
                      ++v1027;
                    }
                    if ( (unsigned __int64)v1030 < v1028 - 3 && *(_DWORD *)v1027 == *(_DWORD *)v1030 )
                    {
                      v1030 = (_QWORD *)((char *)v1030 + 4);
                      v1027 = (_QWORD *)((char *)v1027 + 4);
                    }
                    if ( (unsigned __int64)v1030 < v1028 - 1 && *(_WORD *)v1027 == *(_WORD *)v1030 )
                    {
                      v1030 = (_QWORD *)((char *)v1030 + 2);
                      v1027 = (_QWORD *)((char *)v1027 + 2);
                    }
                    if ( (unsigned __int64)v1030 < v1028 && *(_BYTE *)v1027 == *(_BYTE *)v1030 )
                    {
                      LODWORD(v1030) = (_DWORD)v1030 + 1;
                    }
                    v1050 = (_DWORD)v1030 - (_DWORD)v1029;
                  }
                  else
                  {
                    if ( *v1027 == *v1029 )
                    {
                      v1030 = (_QWORD *)(v1410 + 12);
                      goto LABEL_1739;
                    }
                    __asm { tzcnt   rcx, rax }
                    v1050 = (unsigned int)_RCX >> 3;
                  }
LABEL_1751:
                  v1053 = v1050 + 4;
                  v1054 = 0;
                  if ( v1428 )
                  {
                    v1055 = 0LL;
                    if ( (__int64)((__int64)v1380->m128i_i64 - v1410) <= v1025 - v1022 )
                    {
                      v1056 = v1025 - v1022;
                    }
                    else
                    {
                      v1056 = (_DWORD)v1380 - v1410;
                    }
                    v1057 = -v1056;
                    if ( -v1056 <= 3 )
                    {
LABEL_1759:
                      if ( v1055 > v1056 )
                      {
                        v1060 = (_BYTE *)(v1020 + v1055 + v1022 - v1025 - 1);
                        do
                        {
                          if ( v1507->m128i_i8[v1055 - 3] != *v1060 )
                          {
                            break;
                          }
                          --v1054;
                          --v1055;
                          --v1060;
                        }
                        while ( v1055 > v1056 );
                        v1025 = v1511;
                      }
                    }
                    else
                    {
                      v1058 = (_DWORD *)(v1410 - 4);
                      v1059 = (char *)v1026 - v1410;
                      while ( *v1058 == *(_DWORD *)((char *)v1058 + (_QWORD)v1059) )
                      {
                        v1054 -= 4;
                        v1057 -= 4;
                        v1055 -= 4LL;
                        --v1058;
                        if ( v1057 <= 3 )
                        {
                          goto LABEL_1759;
                        }
                      }
                      _BitScanReverse(&v1065, *v1058 ^ *(_DWORD *)((char *)v1058 + (_QWORD)v1059));
                      v1054 -= (31 - v1065) >> 3;
                    }
                  }
                  v1023 = v1328;
                  v1061 = v1053 - v1054;
                  if ( v1061 > v1368 )
                  {
                    v1368 = v1061;
                    v1391 = v1024;
                    v1375 = v1054;
                  }
                }
                v1062 = *(unsigned __int16 *)(v1465 + 2LL * (unsigned __int16)v1022 + 0x20000);
                v1023 -= v1062;
                v1022 -= v1062;
                v1018 = v1362;
                v1024 = v1388 - v1023;
                v1328 = v1023;
              }
              while ( v1388 - v1023 <= 0xFFFF );
              v841 = v1454;
            }
LABEL_1768:
            v892 = 0;
          }
          v932 = v1494;
          v933 = v1375 + v1410;
          v934 = v1435;
          v931 = v1473;
          v1063 = v1368;
          v930 = (unsigned __int64)v1380;
          v929 = v1522;
          v1064 = v1391;
          v935 = v1449;
          v1409 = (const __m128i *)v933;
        }
        if ( v1063 <= v929 )
        {
          break;
        }
        if ( (unsigned __int64)v932 < v930 && v933 < v930 + v934 )
        {
          v930 = (unsigned __int64)v932;
          v1380 = v932;
          v1344 = v931;
          v929 = v934;
          v1522 = v934;
        }
        if ( (__int64)(v933 - v930) < 3 )
        {
          v930 = v933;
          v1380 = (const __m128i *)v933;
          v1344 = v1064;
          v929 = v1063;
          v1522 = v1063;
          goto LABEL_1563;
        }
        v1066 = (unsigned __int64)v1441;
        while ( 1 )
        {
          if ( (__int64)(v933 - v930) < 18 )
          {
            v1067 = v929;
            if ( v929 > 18 )
            {
              v1067 = 18;
            }
            if ( v930 + v1067 > v933 + v1063 - 4LL )
            {
              v1067 = v1063 + v933 - v930 - 4;
            }
            v1068 = v1067 + v930 - v933;
            if ( v1068 > 0 )
            {
              v933 += v1068;
              v1063 -= v1068;
              v1409 = (const __m128i *)v933;
              v1368 = v1063;
            }
          }
          v1069 = v933 + v1063;
          v1489 = (const __m128i *)v1069;
          if ( v1069 > (unsigned __int64)v935 )
          {
            v1189 = 0;
            v1396 = 0;
            v1363 = 0;
            v1188 = 0;
          }
          else
          {
            v1070 = (unsigned int *)(v1069 - 3);
            v1396 = v1063;
            v1442 = v1069 - 3;
            v1071 = a1[65542];
            v1072 = a1[65543];
            v1073 = (_QWORD *)*((_QWORD *)a1 + 32769);
            v1074 = v1069 - 3 + a1[65542] - (_DWORD)v1073;
            v1495 = *((_QWORD *)a1 + 32773);
            v1460 = v1073;
            v1341 = a1[65542];
            v1352 = v1074;
            v1436 = a1[65543];
            if ( (int)v1072 + 0x10000 <= v1074 )
            {
              v1075 = v1074 - 0xFFFF;
            }
            else
            {
              v1075 = a1[65543];
              v892 = 1;
            }
            v1076 = *((_QWORD *)a1 + 32770);
            LODWORD(v1077) = (_DWORD)v1070 - (_DWORD)v1409;
            v1405 = HIDWORD(v1513);
            v1078 = *v1070;
            v1512 = v1071 + v1076 - v1072;
            v1079 = 0;
            v1376 = 0;
            v1508 = 0LL;
            v1363 = 0;
            v1474 = 0;
            v1080 = a1;
            v1329 = v1075;
            v1429 = v1076;
            v1334 = v1078;
            v1081 = a1[65544];
            if ( v1081 < v1074 )
            {
              v1082 = (_DWORD *)((char *)v1073 + v1081 - v1071);
              do
              {
                v1083 = (unsigned __int64)(unsigned int)(-1640531535 * *v1082) >> 17;
                v1084 = v1081 - a1[v1083];
                if ( v1084 > 0xFFFF )
                {
                  LOWORD(v1084) = -1;
                }
                v1082 = (_DWORD *)((char *)v1082 + 1);
                *((_WORD *)a1 + (unsigned __int16)v1081 + 0x10000) = v1084;
                a1[v1083] = v1081++;
              }
              while ( v1081 < v1352 );
              LODWORD(v1071) = v1341;
              v1074 = v1352;
              LODWORD(v1072) = v1436;
              v1080 = a1;
            }
            v1080[65544] = v1074;
            v1077 = (int)v1077;
            v1466 = (int)v1077;
            v1085 = (unsigned __int64)(unsigned int)(-1640531535 * *(_DWORD *)v1442) >> 17;
            v1500 = v1085;
            v1086 = v1080[v1085];
            if ( v1086 >= v1075 )
            {
              while ( 1 )
              {
                v1087 = v1079;
                v1389 = v1079;
                if ( v1405 <= 0 )
                {
                  goto LABEL_1992;
                }
                v1088 = v1334;
                --v1405;
                if ( v1086 < (unsigned int)v1071 )
                {
                  v1109 = v1086 - (unsigned int)v1072;
                  v1110 = (unsigned int)v1109;
                  v1111 = (_DWORD *)(v1109 + v1076);
                  if ( v1086 > (int)v1071 - 4 || *v1111 != v1334 )
                  {
                    v1079 = v1376;
LABEL_1899:
                    v1075 = v1329;
                    goto LABEL_1900;
                  }
                  v1112 = v1111 + 1;
                  v1113 = (_QWORD *)(v1442 + (unsigned int)v1071 - v1086);
                  v1114 = (_QWORD *)(v1442 + 4);
                  v1115 = (_QWORD *)(v1442 + 4);
                  if ( (unsigned __int64)v1113 > v1417 )
                  {
                    v1113 = (_QWORD *)v1417;
                  }
                  if ( v1114 >= (_QWORD *)((char *)v1113 - 7) )
                  {
                    while ( v1115 < (_QWORD *)((char *)v1113 - 7) )
                    {
                      if ( *v1112 != *v1115 )
                      {
                        __asm { tzcnt   rax, rax }
                        v1118 = ((unsigned int)_RAX >> 3) - (_DWORD)v1114 + (_DWORD)v1115;
                        goto LABEL_1859;
                      }
                      ++v1115;
LABEL_1847:
                      ++v1112;
                    }
                    if ( v1115 < (_QWORD *)((char *)v1113 - 3) && *(_DWORD *)v1112 == *(_DWORD *)v1115 )
                    {
                      v1115 = (_QWORD *)((char *)v1115 + 4);
                      v1112 = (_QWORD *)((char *)v1112 + 4);
                    }
                    if ( v1115 < (_QWORD *)((char *)v1113 - 1) && *(_WORD *)v1112 == *(_WORD *)v1115 )
                    {
                      v1115 = (_QWORD *)((char *)v1115 + 2);
                      v1112 = (_QWORD *)((char *)v1112 + 2);
                    }
                    if ( v1115 < v1113 && *(_BYTE *)v1112 == *(_BYTE *)v1115 )
                    {
                      LODWORD(v1115) = (_DWORD)v1115 + 1;
                    }
                    v1118 = (_DWORD)v1115 - (_DWORD)v1114;
                  }
                  else
                  {
                    if ( *v1112 == *v1114 )
                    {
                      v1115 = (_QWORD *)(v1442 + 12);
                      goto LABEL_1847;
                    }
                    __asm { tzcnt   rcx, rax }
                    v1118 = (unsigned int)_RCX >> 3;
                  }
LABEL_1859:
                  v1121 = v1442;
                  v1122 = v1118 + 4;
                  v1123 = (_QWORD *)(v1442 + (int)(v1118 + 4));
                  if ( v1123 == v1113 && (unsigned __int64)v1113 < v1417 )
                  {
                    v1124 = v1073;
                    v1125 = (_QWORD *)(v1442 + v1122);
                    if ( (unsigned __int64)v1123 >= v1417 - 7 )
                    {
                      goto LABEL_1864;
                    }
                    if ( *v1123 != *v1073 )
                    {
                      __asm { tzcnt   rcx, rax }
                      v1129 = (unsigned int)_RCX >> 3;
                    }
                    else
                    {
                      v1125 = v1123 + 1;
                      v1124 = v1073 + 1;
LABEL_1864:
                      while ( (unsigned __int64)v1125 < v1417 - 7 )
                      {
                        if ( *v1124 != *v1125 )
                        {
                          __asm { tzcnt   rax, rax }
                          v1129 = ((unsigned int)_RAX >> 3) - (_DWORD)v1123 + (_DWORD)v1125;
                          goto LABEL_1879;
                        }
                        ++v1125;
                        ++v1124;
                      }
                      if ( (unsigned __int64)v1125 < v1417 - 3 && *(_DWORD *)v1124 == *(_DWORD *)v1125 )
                      {
                        v1125 = (_QWORD *)((char *)v1125 + 4);
                        v1124 = (_QWORD *)((char *)v1124 + 4);
                      }
                      if ( (unsigned __int64)v1125 < v1417 - 1 && *(_WORD *)v1124 == *(_WORD *)v1125 )
                      {
                        v1125 = (_QWORD *)((char *)v1125 + 2);
                        v1124 = (_QWORD *)((char *)v1124 + 2);
                      }
                      if ( (unsigned __int64)v1125 < v1417 && *(_BYTE *)v1124 == *(_BYTE *)v1125 )
                      {
                        LODWORD(v1125) = (_DWORD)v1125 + 1;
                      }
                      v1129 = (_DWORD)v1125 - (_DWORD)v1123;
                    }
LABEL_1879:
                    v1121 = v1442;
                    v1122 += v1129;
                  }
                  v1131 = 0;
                  if ( v1466 )
                  {
                    v1132 = v1409;
                    v1133 = 0LL;
                    if ( (__int64)((__int64)v1409->m128i_i64 - v1121) <= (__int64)(v1429 - (_QWORD)v1111) )
                    {
                      v1134 = v1429 - (_DWORD)v1111;
                    }
                    else
                    {
                      v1134 = (_DWORD)v1409 - v1121;
                    }
                    v1135 = -v1134;
                    if ( -v1134 <= 3 )
                    {
LABEL_1889:
                      if ( v1133 > v1134 )
                      {
                        v1138 = (_BYTE *)(v1110 + v1133 + v1429 - 1);
                        v1139 = (__int64)v1132->m128i_i64 + v1368 - v1429 - v1110;
                        do
                        {
                          if ( v1138[v1139 - 3] != *v1138 )
                          {
                            break;
                          }
                          --v1138;
                          --v1131;
                        }
                        while ( (__int64)&v1138[1 - v1429 - v1110] > v1134 );
                      }
                    }
                    else
                    {
                      v1136 = v1111 - 1;
                      v1137 = v1442 - (_QWORD)v1111;
                      while ( *v1136 == *(_DWORD *)((char *)v1136 + v1137) )
                      {
                        v1131 -= 4;
                        v1135 -= 4;
                        v1133 -= 4LL;
                        --v1136;
                        if ( v1135 <= 3 )
                        {
                          v1132 = v1409;
                          goto LABEL_1889;
                        }
                      }
                      _BitScanReverse(&v1141, *v1136 ^ *(_DWORD *)((char *)v1136 + v1137));
                      v1131 -= (31 - v1141) >> 3;
                    }
                  }
                  v1087 = v1389;
                  v1140 = v1122 - v1131;
                  v1076 = v1429;
                  v1075 = v1329;
                  v1079 = v1376;
                  v1088 = v1334;
                  if ( v1140 > v1396 )
                  {
                    v1396 = v1140;
                    v1363 = v1352 - v1086;
                    v1474 = v1131;
                  }
                  LODWORD(v1071) = v1341;
                }
                else
                {
                  v1089 = v1086 - (unsigned int)v1071;
                  v1090 = (unsigned int)v1089;
                  v1091 = (_DWORD *)((char *)v1073 + v1089);
                  if ( *(__int16 *)((char *)v1409->m128i_i16 + v1396 - 1) == *(_WORD *)((char *)v1073
                                                                                      + v1089
                                                                                      - v1077
                                                                                      + v1396
                                                                                      - 1)
                    && *v1091 == v1334 )
                  {
                    v1092 = 0;
                    if ( v1077 )
                    {
                      v1093 = 0LL;
                      if ( (__int64)((__int64)v1409->m128i_i64 - v1442) <= -v1089 )
                      {
                        v1094 = -(int)v1089;
                      }
                      else
                      {
                        v1094 = (_DWORD)v1409 - v1442;
                      }
                      v1095 = -v1094;
                      if ( -v1094 <= 3 )
                      {
LABEL_1809:
                        if ( v1093 > v1094 )
                        {
                          v1098 = (char *)v1073 + v1093 + v1090 - 1;
                          do
                          {
                            if ( v1098[(_QWORD)v1409 + v1368 - (_QWORD)v1073 - v1090 - 3] != *v1098 )
                            {
                              break;
                            }
                            --v1098;
                            --v1092;
                          }
                          while ( (__int64)&v1098[1LL - (_QWORD)v1073 - v1090] > v1094 );
                        }
                      }
                      else
                      {
                        v1096 = v1091 - 1;
                        v1097 = v1442 - (_QWORD)v1091;
                        while ( *v1096 == *(_DWORD *)((char *)v1096 + v1097) )
                        {
                          v1092 -= 4;
                          v1095 -= 4;
                          v1093 -= 4LL;
                          --v1096;
                          if ( v1095 <= 3 )
                          {
                            goto LABEL_1809;
                          }
                        }
                        _BitScanReverse(&v1103, *v1096 ^ *(_DWORD *)((char *)v1096 + v1097));
                        v1092 -= (31 - v1103) >> 3;
                      }
                    }
                    v1099 = v1091 + 1;
                    v1100 = (_QWORD *)(v1442 + 4);
                    v1101 = (_QWORD *)(v1442 + 4);
                    if ( v1442 + 4 >= v1417 - 7 )
                    {
                      while ( (unsigned __int64)v1101 < v1417 - 7 )
                      {
                        if ( *v1099 != *v1101 )
                        {
                          __asm { tzcnt   rax, rax }
                          v1105 = ((unsigned int)_RAX >> 3) - (_DWORD)v1100 + (_DWORD)v1101;
                          goto LABEL_1833;
                        }
                        ++v1101;
LABEL_1821:
                        ++v1099;
                      }
                      if ( (unsigned __int64)v1101 < v1417 - 3 && *(_DWORD *)v1099 == *(_DWORD *)v1101 )
                      {
                        v1101 = (_QWORD *)((char *)v1101 + 4);
                        v1099 = (_QWORD *)((char *)v1099 + 4);
                      }
                      if ( (unsigned __int64)v1101 < v1417 - 1 && *(_WORD *)v1099 == *(_WORD *)v1101 )
                      {
                        v1101 = (_QWORD *)((char *)v1101 + 2);
                        v1099 = (_QWORD *)((char *)v1099 + 2);
                      }
                      if ( (unsigned __int64)v1101 < v1417 && *(_BYTE *)v1099 == *(_BYTE *)v1101 )
                      {
                        LODWORD(v1101) = (_DWORD)v1101 + 1;
                      }
                      v1105 = (_DWORD)v1101 - (_DWORD)v1100;
                    }
                    else
                    {
                      if ( *v1099 == *v1100 )
                      {
                        v1101 = (_QWORD *)(v1442 + 12);
                        goto LABEL_1821;
                      }
                      __asm { tzcnt   rcx, rax }
                      v1105 = (unsigned int)_RCX >> 3;
                    }
LABEL_1833:
                    LODWORD(v1071) = v1341;
                    v1076 = v1429;
                    v1108 = v1105 - v1092 + 4;
                    v1088 = v1334;
                    if ( v1108 > v1396 )
                    {
                      v1396 = v1108;
                      v1363 = v1352 - v1086;
                      v1474 = v1092;
                    }
                    v1087 = v1079;
                    goto LABEL_1899;
                  }
                  LODWORD(v1071) = v1341;
                  v1087 = v1079;
                  v1076 = v1429;
                }
LABEL_1900:
                if ( SHIDWORD(v1513) <= 128 || *((_WORD *)a1 + (unsigned __int16)v1086 + 0x10000) != 1 )
                {
                  goto LABEL_1906;
                }
                v1142 = v1086 - 1;
                if ( v1079 )
                {
                  v1376 = v1087;
                  if ( v1087 != 2 )
                  {
                    goto LABEL_1906;
                  }
                }
                else
                {
                  if ( (_BYTE)v1088 != HIBYTE(v1088) || (unsigned __int16)v1088 != HIWORD(v1088) )
                  {
                    v1376 = 1;
LABEL_1906:
                    LODWORD(v1071) = v1341;
                    v1077 = v1466;
                    v1086 -= *((unsigned __int16 *)a1 + (unsigned __int16)v1086 + 0x10000);
                    goto LABEL_1943;
                  }
                  v1376 = 2;
                  v1508 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v1442 + 4), v1417, v1088) + 4LL;
                }
                if ( v1142 < v1075 || (unsigned int)v1071 - v1086 < 3 )
                {
                  goto LABEL_1906;
                }
                if ( v1142 >= (unsigned int)v1071 )
                {
                  v1143 = 0;
                  v1071 = (unsigned __int64)v1460 + v1142 - (unsigned int)v1071;
                }
                else
                {
                  v1143 = 1;
                  v1071 = v1076 + v1142 - v1436;
                }
                if ( *(_DWORD *)v1071 != v1334 )
                {
                  goto LABEL_1906;
                }
                v1144 = v1417;
                if ( v1143 )
                {
                  v1144 = v1512;
                }
                v1145 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v1071 + 4), v1144, v1334) + 4LL;
                if ( v1143 )
                {
                  if ( v1145 + v1071 == v1146 )
                  {
                    v1147 = LZ4HC_rotatePattern(v1145, v1334);
                    v1145 += (unsigned int)LZ4HC_countPattern(v1460, v1417, v1147);
                  }
                  v1148 = v1429;
                  v1149 = v1429;
                }
                else
                {
                  v1149 = (unsigned __int64)v1460;
                  v1148 = v1429;
                }
                v1150 = LZ4HC_reverseCountPattern(v1071, v1149, v1334);
                v1152 = v1460;
                v1153 = v1150;
                if ( v1143 )
                {
                  LODWORD(v1071) = v1341;
                }
                else
                {
                  v1041 = v1071 - v1150 == (_QWORD)v1460;
                  LODWORD(v1071) = v1341;
                  if ( v1041 && v1436 < v1341 )
                  {
                    v1154 = LZ4HC_rotatePattern(-(char)v1150, v1151);
                    v1155 = LZ4HC_reverseCountPattern(v1512, v1148, v1154);
                    v1152 = v1460;
                    v1153 = v1155 + v1156;
                  }
                }
                v1086 = v1329;
                if ( v1142 - v1153 > v1329 )
                {
                  v1086 = v1142 - v1153;
                }
                v1157 = v1145 + v1142 - v1086;
                if ( v1157 >= v1508 && v1145 <= v1508 )
                {
                  v1077 = v1466;
                  v1086 = v1145 + v1142 - v1508;
                  v1075 = v1329;
                  if ( (unsigned int)v1071 - v1086 - 1 < 3 )
                  {
                    v1086 = v1071;
                  }
                  goto LABEL_1943;
                }
                v1077 = v1466;
                if ( (unsigned int)v1071 - v1086 - 1 < 3 )
                {
                  v1086 = v1071;
LABEL_1942:
                  v1075 = v1329;
                  goto LABEL_1943;
                }
                if ( v1466 )
                {
                  goto LABEL_1942;
                }
                v1158 = v1508;
                if ( v1157 < v1508 )
                {
                  v1158 = v1145 + v1142 - v1086;
                }
                if ( v1396 < v1158 )
                {
                  if ( v1442 + (unsigned int)v1071 - (unsigned __int64)v1086 - (_QWORD)v1152 > 0xFFFF )
                  {
                    v1075 = v1329;
LABEL_1946:
                    v1085 = v1500;
                    v1074 = v1352;
                    break;
                  }
                  v1396 = v1158;
                  v1363 = v1352 - v1086;
                }
                v1075 = v1329;
                v1159 = *((unsigned __int16 *)a1 + (unsigned __int16)v1086 + 0x10000);
                if ( v1159 > v1086 )
                {
                  goto LABEL_1946;
                }
                v1086 -= v1159;
LABEL_1943:
                v1073 = v1460;
                v1076 = v1429;
                LODWORD(v1072) = v1436;
                v1079 = v1376;
                if ( v1086 < v1075 )
                {
                  goto LABEL_1946;
                }
              }
            }
            v1160 = v1405;
            if ( v1405 > 0 )
            {
              if ( v892 )
              {
                v1161 = *(_QWORD *)(v1495 + 262152);
                v1162 = *(unsigned int *)(v1495 + 262168);
                v1163 = *(_DWORD *)(v1495 + 4 * v1085);
                v1164 = v1162 + *(_QWORD *)(v1495 + 0x40000) - v1161;
                v1165 = v1075 + v1163 - v1164;
                v1166 = v1074 - v1165;
                if ( v1074 - v1165 <= 0xFFFF )
                {
                  v1167 = v1334;
                  do
                  {
                    v1406 = v1160 - 1;
                    if ( !v1160 )
                    {
                      break;
                    }
                    v1168 = (_DWORD *)(v1161 + v1163 - v1162);
                    if ( *v1168 == v1167 )
                    {
                      v1169 = v1168 + 1;
                      v1170 = v1442 + v1164 - v1163;
                      if ( v1170 > v1417 )
                      {
                        v1170 = v1417;
                      }
                      v1171 = (_QWORD *)(v1442 + 4);
                      v1172 = (_QWORD *)(v1442 + 4);
                      if ( v1442 + 4 >= v1170 - 7 )
                      {
                        while ( (unsigned __int64)v1172 < v1170 - 7 )
                        {
                          if ( *v1169 != *v1172 )
                          {
                            __asm { tzcnt   rax, rax }
                            v1175 = ((unsigned int)_RAX >> 3) - (_DWORD)v1171 + (_DWORD)v1172;
                            goto LABEL_1974;
                          }
                          ++v1172;
LABEL_1962:
                          ++v1169;
                        }
                        if ( (unsigned __int64)v1172 < v1170 - 3 && *(_DWORD *)v1169 == *(_DWORD *)v1172 )
                        {
                          v1172 = (_QWORD *)((char *)v1172 + 4);
                          v1169 = (_QWORD *)((char *)v1169 + 4);
                        }
                        if ( (unsigned __int64)v1172 < v1170 - 1 && *(_WORD *)v1169 == *(_WORD *)v1172 )
                        {
                          v1172 = (_QWORD *)((char *)v1172 + 2);
                          v1169 = (_QWORD *)((char *)v1169 + 2);
                        }
                        if ( (unsigned __int64)v1172 < v1170 && *(_BYTE *)v1169 == *(_BYTE *)v1172 )
                        {
                          LODWORD(v1172) = (_DWORD)v1172 + 1;
                        }
                        v1175 = (_DWORD)v1172 - (_DWORD)v1171;
                      }
                      else
                      {
                        if ( *v1169 == *v1171 )
                        {
                          v1172 = (_QWORD *)(v1442 + 12);
                          goto LABEL_1962;
                        }
                        __asm { tzcnt   rcx, rax }
                        v1175 = (unsigned int)_RCX >> 3;
                      }
LABEL_1974:
                      v1178 = v1175 + 4;
                      v1179 = 0;
                      if ( v1466 )
                      {
                        v1180 = 0LL;
                        if ( (__int64)((__int64)v1409->m128i_i64 - v1442) <= v1161 - (__int64)v1168 )
                        {
                          v1181 = v1161 - (_DWORD)v1168;
                        }
                        else
                        {
                          v1181 = (_DWORD)v1409 - v1442;
                        }
                        v1182 = -v1181;
                        if ( -v1181 <= 3 )
                        {
LABEL_1982:
                          if ( v1180 > v1181 )
                          {
                            v1185 = (char *)v1168 + v1180 - 1;
                            do
                            {
                              if ( v1489->m128i_i8[v1180 - 4] != *v1185 )
                              {
                                break;
                              }
                              --v1179;
                              --v1180;
                              --v1185;
                            }
                            while ( v1180 > v1181 );
                            v1167 = v1334;
                          }
                        }
                        else
                        {
                          v1183 = v1168 - 1;
                          v1184 = v1442 - (_QWORD)v1168;
                          while ( *v1183 == *(_DWORD *)((char *)v1183 + v1184) )
                          {
                            v1179 -= 4;
                            v1182 -= 4;
                            v1180 -= 4LL;
                            --v1183;
                            if ( v1182 <= 3 )
                            {
                              goto LABEL_1982;
                            }
                          }
                          _BitScanReverse(&v1190, *v1183 ^ *(_DWORD *)((char *)v1183 + v1184));
                          v1179 -= (31 - v1190) >> 3;
                        }
                      }
                      v1161 = *(_QWORD *)(v1495 + 262152);
                      v1186 = v1178 - v1179;
                      v1074 = v1352;
                      if ( v1186 > v1396 )
                      {
                        v1396 = v1186;
                        v1363 = v1166;
                        v1474 = v1179;
                      }
                      v1162 = *(unsigned int *)(v1495 + 262168);
                    }
                    v1187 = *(unsigned __int16 *)(v1495 + 2LL * (unsigned __int16)v1163 + 0x20000);
                    v1165 -= v1187;
                    v1163 -= v1187;
                    v1160 = v1406;
                    v1166 = v1074 - v1165;
                  }
                  while ( v1074 - v1165 <= 0xFFFF );
                  v841 = v1454;
                }
              }
            }
LABEL_1992:
            v1188 = v1396;
            v1066 = v1474 + v1442;
            v1189 = v1363;
            v892 = 0;
            v1069 = (unsigned __int64)v1489;
            v1063 = v1368;
            v930 = (unsigned __int64)v1380;
            v929 = v1522;
            v933 = (unsigned __int64)v1409;
            v1441 = (const __m128i *)v1066;
          }
          v1191 = v929;
          v1496 = v929;
          if ( v1188 <= v1063 )
          {
            if ( v933 < v930 + v929 )
            {
              v1522 = v933 - v930;
            }
            v838 = v1413;
            v834 = 1LL;
            v1235 = a7;
            v1195 = v841;
            v1236 = v841;
            v1237 = v841;
            v1238 = v930 - (_QWORD)v1413;
            v1239 = (__m128i *)(v841 + 1);
            if ( a7 && (unsigned __int64)&v1239->m128i_u64[1] + v1238 + v1238 / 0xFF > v1424 )
            {
              goto LABEL_2150;
            }
            if ( v1238 < 0xF )
            {
              *v1236 = 16 * v1238;
            }
            else
            {
              v1240 = v1238 - 15;
              *v1236 = -16;
              if ( v1238 - 15 >= 0xFF )
              {
                v1241 = v1240 * (unsigned __int128)0x8080808080808081uLL;
                BYTE8(v1241) = -1;
                memset_thunk_772440563353939046(v1239, SDWORD2(v1241), v1240 / 0xFF);
                v930 = (unsigned __int64)v1380;
                v1239 = (__m128i *)((char *)v1239 + v1240 / 0xFF);
                v838 = v1413;
                v834 = 1LL;
                v1063 = v1368;
                LOBYTE(v1240) = v1240 / 0xFF + v1240;
              }
              v1239->m128i_i8[0] = v1240;
              v1239 = (__m128i *)((char *)v1239 + 1);
              v1235 = a7;
            }
            v1242 = (__m128i *)((char *)v1239 + v1238);
            v1243 = v838;
            if ( (unsigned __int64)((char *)v1239 - (char *)v838 + 31) > 0x3E )
            {
              v1244 = (char *)v1242 - (char *)v1239;
              if ( (char *)v1242 - (char *)v1239 >= 32 )
              {
                v1245 = (char *)v838 - (char *)v1239;
                do
                {
                  v1246 = _mm_loadu_si128(v1243);
                  v1244 -= 32LL;
                  v1243 += 2;
                  v1247 = _mm_loadu_si128((__m128i *)((char *)v1239 + v1245 + 16));
                  *v1239 = v1246;
                  v1239[1] = v1247;
                  v1239 += 2;
                }
                while ( v1244 >= 32 );
              }
            }
            if ( v1239 < v1242 )
            {
              v1248 = (char *)v1243 - (char *)v1239;
              do
              {
                v1239->m128i_i64[0] = *(__int64 *)((char *)v1239->m128i_i64 + v1248);
                v1239 = (__m128i *)((char *)v1239 + 8);
              }
              while ( v1239 < v1242 );
            }
            v1242->m128i_i16[0] = v1344;
            v1249 = &v1242->m128i_i8[2];
            v1250 = v1522 - 4LL;
            if ( v1235 )
            {
              if ( (unsigned __int64)&v1249[v1250 / 0xFF + 6] > v1424 )
              {
                goto LABEL_2150;
              }
            }
            v1251 = *v1237;
            if ( v1250 < 0xF )
            {
              *v1236 = v1250 + v1251;
            }
            else
            {
              v1252 = v1522 - 19LL;
              *v1236 = v1251 + 15;
              if ( v1252 >= 0x1FE )
              {
                v1253 = v1252 / 0x1FE;
                v1252 %= 0x1FEuLL;
                do
                {
                  *v1249 = -1;
                  v1254 = v1249 + 1;
                  *v1254 = -1;
                  v1249 = v1254 + 1;
                  --v1253;
                }
                while ( v1253 );
              }
              if ( v1252 >= 0xFF )
              {
                LOBYTE(v1252) = v1252 + 1;
                *v1249++ = -1;
              }
              *v1249++ = v1252;
            }
            v1255 = (const __m128i *)(v1522 + v930);
            v1380 = v1409;
            v1256 = (char *)v1409 - (char *)v1255;
            v1195 = v1249;
            v1257 = v1249;
            v1258 = v1249;
            v1259 = v1255;
            v1260 = (__m128i *)(v1249 + 1);
            v1261 = a7;
            v1215 = v1409;
            if ( a7 && (unsigned __int64)&v1260->m128i_u64[1] + v1256 / 0xFF + v1256 > v1424 )
            {
              v1270 = v1391;
              v838 = v1259;
              v843 = v1424;
              v1413 = v1259;
            }
            else
            {
              if ( v1256 < 0xF )
              {
                *v1257 = 16 * v1256;
              }
              else
              {
                v1262 = v1256 - 15;
                *v1257 = -16;
                if ( v1256 - 15 >= 0xFF )
                {
                  v1263 = v1262 * (unsigned __int128)0x8080808080808081uLL;
                  BYTE8(v1263) = -1;
                  memset_thunk_772440563353939046(v1260, SDWORD2(v1263), v1262 / 0xFF);
                  v1261 = a7;
                  v1260 = (__m128i *)((char *)v1260 + v1262 / 0xFF);
                  v1258 = v1195;
                  v834 = 1LL;
                  LOBYTE(v1262) = v1262 / 0xFF + v1262;
                }
                v1260->m128i_i8[0] = v1262;
                v1260 = (__m128i *)((char *)v1260 + 1);
              }
              v1264 = (__m128i *)((char *)v1260 + v1256);
              if ( (char *)v1260 - (char *)v1259 >= 32
                || (v1413 = v1259, v838 = v1259, (char *)v1260 - (char *)v1259 <= -32) )
              {
                v1413 = v1259;
                v1265 = (char *)v1264 - (char *)v1260;
                v838 = v1259;
                if ( (char *)v1264 - (char *)v1260 >= 32 )
                {
                  v1413 = v1259;
                  v1266 = (char *)v1259 - (char *)v1260;
                  do
                  {
                    v1267 = _mm_loadu_si128(v1259);
                    v1265 -= 32LL;
                    v1259 += 2;
                    v1268 = _mm_loadu_si128((__m128i *)((char *)v1260 + v1266 + 16));
                    *v1260 = v1267;
                    v1260[1] = v1268;
                    v1260 += 2;
                  }
                  while ( v1265 >= 32 );
                }
              }
              if ( v1260 < v1264 )
              {
                v1269 = (char *)v1259 - (char *)v1260;
                do
                {
                  v1260->m128i_i64[0] = *(__int64 *)((char *)v1260->m128i_i64 + v1269);
                  v1260 = (__m128i *)((char *)v1260 + 8);
                }
                while ( v1260 < v1264 );
              }
              v1270 = v1391;
              v1063 = v1368;
              v1264->m128i_i16[0] = v1391;
              v841 = &v1264->m128i_i8[2];
              v1454 = v841;
              v1271 = v1368 - 4LL;
              if ( !v1261 || (v843 = v1424, (unsigned __int64)&v841[v1271 / 0xFF + 6] <= v1424) )
              {
                v1272 = *v1258;
                if ( v1271 < 0xF )
                {
                  *v1257 = v1271 + v1272;
                }
                else
                {
                  v1273 = v1368 - 19LL;
                  *v1257 = v1272 + 15;
                  if ( v1273 >= 0x1FE )
                  {
                    v1274 = v1273 / 0x1FE;
                    v1273 %= 0x1FEuLL;
                    do
                    {
                      *v841 = -1;
                      v1275 = v841 + 1;
                      *v1275 = -1;
                      v841 = v1275 + 1;
                      --v1274;
                    }
                    while ( v1274 );
                  }
                  if ( v1273 >= 0xFF )
                  {
                    LOBYTE(v1273) = v1273 + 1;
                    *v841++ = -1;
                  }
                  *v841++ = v1273;
                  v1454 = v841;
                }
                v1276 = v1489;
                goto LABEL_2139;
              }
              v1215 = v1409;
            }
            v1297 = v1270;
            v1298 = v1063;
            goto LABEL_2153;
          }
          v1192 = (const __m128i *)(v930 + v929);
          if ( v1066 < (unsigned __int64)v1192->m128i_u64 + 3 )
          {
            break;
          }
          if ( v933 < (unsigned __int64)v1192 )
          {
            if ( (__int64)(v933 - v930) >= 18 )
            {
              v1522 = v933 - v930;
            }
            else
            {
              if ( v929 > 18 )
              {
                v929 = 18;
              }
              v1522 = v929;
              if ( v930 + v929 > v1069 - 4 )
              {
                v929 = v1063 + v933 - v930 - 4;
                v1522 = v929;
              }
              v1193 = v929 + v930 - v933;
              if ( v1193 > 0 )
              {
                v1063 -= v1193;
                v1409 = (const __m128i *)(v1193 + v933);
                v1368 = v1063;
              }
            }
          }
          v1194 = a7;
          v834 = 1LL;
          v1195 = v841;
          v1196 = v930 - (_QWORD)v1413;
          v1197 = v841;
          v1198 = v841;
          v1199 = (__m128i *)(v841 + 1);
          if ( a7 && (unsigned __int64)&v1199->m128i_u64[1] + v1196 / 0xFFuLL + v1196 > v1424 )
          {
            v838 = v1413;
LABEL_2150:
            v843 = v1424;
LABEL_2151:
            v1215 = v1380;
LABEL_2152:
            v1297 = v1344;
            v1298 = v1522;
LABEL_2153:
            if ( a7 != 2 )
            {
              v1315 = 0;
              goto LABEL_2200;
            }
            v1299 = (char *)v1215 - (char *)v838;
            v841 = v1195;
            v1300 = ((char *)v1215 - (char *)v838 + 240) / 0xFFuLL + (char *)v1215 - (char *)v838 + 1;
            if ( (unsigned __int64)&v1195[v1300] <= v843 - 3 )
            {
              if ( v1298 > 255 * (v843 - 3 - v1300 - (unsigned __int64)v1195) + 18 )
              {
                v1298 = 255 * (v843 - 3 - v1300 - (_DWORD)v1195) + 18;
              }
              v1301 = v1298;
              if ( (__int64)(v1298 + v843 - v1300 - (_QWORD)v1195 + 2) >= 12 )
              {
                v1302 = (__m128i *)(v1195 + 1);
                if ( (unsigned __int64)v1299 < 0xF )
                {
                  *v1195 = 16 * v1299;
                }
                else
                {
                  v1303 = v1299 - 15;
                  *v1195 = -16;
                  if ( (unsigned __int64)(v1299 - 15) >= 0xFF )
                  {
                    v1304 = v1303 * (unsigned __int128)0x8080808080808081uLL;
                    BYTE8(v1304) = -1;
                    memset_thunk_772440563353939046(v1195 + 1, SDWORD2(v1304), v1303 / 0xFF);
                    v838 = v1413;
                    v1302 = (__m128i *)((char *)v1302 + v1303 / 0xFF);
                    v834 = 1LL;
                    v1303 %= 0xFFuLL;
                  }
                  v1302->m128i_i8[0] = v1303;
                  v1302 = (__m128i *)((char *)v1302 + 1);
                }
                v1305 = (__m128i *)((char *)v1302 + v1299);
                if ( (unsigned __int64)((char *)v1302 - (char *)v838 + 31) > 0x3E )
                {
                  v1306 = v1299;
                  if ( v1299 >= 32 )
                  {
                    v1307 = (char *)v838 - (char *)v1302;
                    do
                    {
                      v1308 = _mm_loadu_si128(v838);
                      v1306 -= 32LL;
                      v838 += 2;
                      v1309 = _mm_loadu_si128((__m128i *)((char *)v1302 + v1307 + 16));
                      *v1302 = v1308;
                      v1302[1] = v1309;
                      v1302 += 2;
                    }
                    while ( v1306 >= 32 );
                  }
                }
                if ( v1302 < v1305 )
                {
                  v1310 = (char *)v838 - (char *)v1302;
                  do
                  {
                    v1302->m128i_i64[0] = *(__int64 *)((char *)v1302->m128i_i64 + v1310);
                    v1302 = (__m128i *)((char *)v1302 + 8);
                  }
                  while ( v1302 < v1305 );
                }
                v1305->m128i_i16[0] = v1297;
                v1311 = *v1195;
                v841 = &v1305->m128i_i8[2];
                if ( (unsigned __int64)(v1301 - 4) < 0xF )
                {
                  *v1195 = v1311 + v1301 - 4;
                }
                else
                {
                  v1312 = v1301 - 19;
                  *v1195 = v1311 + 15;
                  if ( (unsigned __int64)(v1301 - 19) >= 0x1FE )
                  {
                    v1313 = v1312 / 0x1FE;
                    v1312 %= 0x1FEuLL;
                    do
                    {
                      *v841 = -1;
                      v1314 = v841 + 1;
                      *v1314 = -1;
                      v841 = v1314 + 1;
                      --v1313;
                    }
                    while ( v1313 );
                  }
                  if ( v1312 >= 0xFF )
                  {
                    LOBYTE(v1312) = v1312 + 1;
                    *v841++ = -1;
                  }
                  *v841++ = v1312;
                }
                v843 = v1424;
                v838 = (const __m128i *)((char *)v1380 + v1301);
                v1413 = (const __m128i *)((char *)v1380 + v1301);
              }
            }
            goto LABEL_2182;
          }
          if ( (unsigned __int64)v1196 < 0xF )
          {
            *v1197 = 16 * v1196;
          }
          else
          {
            v1200 = v1196 - 15;
            *v1197 = -16;
            if ( (unsigned __int64)(v1196 - 15) >= 0xFF )
            {
              v1201 = v1200 * (unsigned __int128)0x8080808080808081uLL;
              BYTE8(v1201) = -1;
              memset_thunk_772440563353939046(v1199, SDWORD2(v1201), v1200 / 0xFF);
              v1188 = v1396;
              v1199 = (__m128i *)((char *)v1199 + v1200 / 0xFF);
              v930 = (unsigned __int64)v1380;
              v834 = 1LL;
              v1063 = v1368;
              LOBYTE(v1200) = v1200 / 0xFF + v1200;
            }
            v1199->m128i_i8[0] = v1200;
            v1199 = (__m128i *)((char *)v1199 + 1);
            v1194 = a7;
          }
          v1202 = (__m128i *)((char *)v1199 + v1196);
          v1203 = v1413;
          if ( (unsigned __int64)((char *)v1199 - (char *)v1413 + 31) > 0x3E )
          {
            v1204 = v1196;
            if ( v1196 >= 32 )
            {
              v1205 = (char *)v1413 - (char *)v1199;
              do
              {
                v1206 = _mm_loadu_si128(v1203);
                v1204 -= 32LL;
                v1203 += 2;
                v1207 = _mm_loadu_si128((__m128i *)((char *)v1199 + v1205 + 16));
                *v1199 = v1206;
                v1199[1] = v1207;
                v1199 += 2;
              }
              while ( v1204 >= 32 );
            }
          }
          if ( v1199 < v1202 )
          {
            v1208 = (char *)v1203 - (char *)v1199;
            do
            {
              v1199->m128i_i64[0] = *(__int64 *)((char *)v1199->m128i_i64 + v1208);
              v1199 = (__m128i *)((char *)v1199 + 8);
            }
            while ( v1199 < v1202 );
          }
          v841 = &v1202->m128i_i8[2];
          v1202->m128i_i16[0] = v1344;
          v1454 = &v1202->m128i_i8[2];
          v1209 = v1522 - 4LL;
          if ( v1194 )
          {
            v843 = v1424;
            if ( (unsigned __int64)&v841[v1209 / 0xFF + 6] > v1424 )
            {
              v838 = v1413;
              goto LABEL_2151;
            }
          }
          v1210 = *v1198;
          if ( v1209 < 0xF )
          {
            *v1197 = v1210 + v1209;
          }
          else
          {
            v1211 = v1522 - 19LL;
            *v1197 = v1210 + 15;
            if ( v1211 >= 0x1FE )
            {
              v1212 = v1211 / 0x1FE;
              v1211 %= 0x1FEuLL;
              do
              {
                *v841 = -1;
                v1213 = v841 + 1;
                *v1213 = -1;
                v841 = v1213 + 1;
                --v1212;
              }
              while ( v1212 );
            }
            if ( v1211 >= 0xFF )
            {
              LOBYTE(v1211) = v1211 + 1;
              *v841++ = -1;
            }
            *v841++ = v1211;
            v1454 = v841;
          }
          v929 = v1063;
          v1066 = (unsigned __int64)v1441;
          v892 = 0;
          v1413 = (const __m128i *)(v1522 + v930);
          v930 = (unsigned __int64)v1409;
          v1380 = v1409;
          v1344 = v1391;
          v1522 = v1063;
          v1391 = v1363;
LABEL_1999:
          v1063 = v1188;
          v1409 = (const __m128i *)v1066;
          v935 = v1449;
          v933 = v1066;
          v1368 = v1063;
        }
        if ( v1066 < (unsigned __int64)v1192 )
        {
          v1391 = v1189;
          goto LABEL_1999;
        }
        if ( v933 < (unsigned __int64)v1192 )
        {
          v1214 = v929 + v930 - v933;
          v1368 = v1063 - v1214;
          v1409 = (const __m128i *)(v1214 + v933);
          if ( v1063 - v1214 < 4 )
          {
            v1409 = (const __m128i *)v1066;
            v1391 = v1189;
            v1368 = v1188;
          }
        }
        v1215 = v1380;
        v1216 = a7;
        v1217 = (char *)v1380 - (char *)v1413;
        v1195 = v841;
        v1218 = v841;
        v1219 = v841;
        v1220 = (__m128i *)(v841 + 1);
        if ( a7 && (unsigned __int64)&v1220->m128i_u64[1] + v1217 / 0xFFuLL + v1217 > v1424 )
        {
          v838 = v1413;
          v834 = 1LL;
          v843 = v1424;
          goto LABEL_2152;
        }
        if ( (unsigned __int64)v1217 < 0xF )
        {
          *v1218 = 16 * v1217;
        }
        else
        {
          v1221 = v1217 - 15;
          *v1218 = -16;
          if ( (unsigned __int64)(v1217 - 15) >= 0xFF )
          {
            v1222 = v1221 * (unsigned __int128)0x8080808080808081uLL;
            BYTE8(v1222) = -1;
            memset_thunk_772440563353939046(v1220, SDWORD2(v1222), v1221 / 0xFF);
            v1191 = v1496;
            v1220 = (__m128i *)((char *)v1220 + v1221 / 0xFF);
            v1188 = v1396;
            v1219 = v1195;
            LOBYTE(v1221) = v1221 / 0xFF + v1221;
          }
          v1220->m128i_i8[0] = v1221;
          v1220 = (__m128i *)((char *)v1220 + 1);
          v1216 = a7;
        }
        v1223 = (__m128i *)((char *)v1220 + v1217);
        v1224 = v1413;
        if ( (unsigned __int64)((char *)v1220 - (char *)v1413 + 31) > 0x3E )
        {
          v1225 = (char *)v1380 - (char *)v1413;
          if ( v1217 >= 32 )
          {
            v1226 = (char *)v1413 - (char *)v1220;
            do
            {
              v1227 = _mm_loadu_si128(v1224);
              v1225 -= 32LL;
              v1224 += 2;
              v1228 = _mm_loadu_si128((__m128i *)((char *)v1220 + v1226 + 16));
              *v1220 = v1227;
              v1220[1] = v1228;
              v1220 += 2;
            }
            while ( v1225 >= 32 );
          }
        }
        if ( v1220 < v1223 )
        {
          v1229 = (char *)v1224 - (char *)v1220;
          do
          {
            v1220->m128i_i64[0] = *(__int64 *)((char *)v1220->m128i_i64 + v1229);
            v1220 = (__m128i *)((char *)v1220 + 8);
          }
          while ( v1220 < v1223 );
        }
        v841 = &v1223->m128i_i8[2];
        v1223->m128i_i16[0] = v1344;
        v1454 = &v1223->m128i_i8[2];
        v1230 = v1191 - 4;
        if ( v1216 )
        {
          v843 = v1424;
          if ( (unsigned __int64)&v841[v1230 / 0xFF + 6] > v1424 )
          {
            v838 = v1413;
            v834 = 1LL;
            goto LABEL_2151;
          }
        }
        v1231 = *v1219;
        if ( v1230 < 0xF )
        {
          *v1218 = v1230 + v1231;
        }
        else
        {
          v1232 = v1191 - 19;
          *v1218 = v1231 + 15;
          if ( (unsigned __int64)(v1191 - 19) >= 0x1FE )
          {
            v1233 = v1232 / 0x1FE;
            v1232 %= 0x1FEuLL;
            do
            {
              *v841 = -1;
              v1234 = v841 + 1;
              *v1234 = -1;
              v841 = v1234 + 1;
              --v1233;
            }
            while ( v1233 );
          }
          if ( v1232 >= 0xFF )
          {
            LOBYTE(v1232) = v1232 + 1;
            *v841++ = -1;
          }
          *v841++ = v1232;
          v1454 = v841;
        }
        v930 = (unsigned __int64)v1441;
        v929 = v1188;
        v933 = (unsigned __int64)v1409;
        v892 = 0;
        v932 = v1409;
        v934 = v1368;
        v1413 = v1192;
        v931 = v1391;
        v1380 = v1441;
        v1473 = v1391;
        v1344 = v1363;
        v1522 = v1188;
      }
      v838 = v1413;
      v1277 = v930;
      v1278 = a7;
      v834 = 1LL;
      v1195 = v841;
      v1279 = v841;
      v1280 = v841;
      v1281 = v1277 - (_QWORD)v1413;
      v1282 = (__m128i *)(v841 + 1);
      if ( a7 && (unsigned __int64)&v1282->m128i_u64[1] + v1281 + v1281 / 0xFFuLL > v1424 )
      {
        goto LABEL_2150;
      }
      if ( (unsigned __int64)v1281 < 0xF )
      {
        *v1279 = 16 * v1281;
      }
      else
      {
        v1283 = v1281 - 15;
        *v1279 = -16;
        if ( (unsigned __int64)(v1281 - 15) >= 0xFF )
        {
          v1284 = v1283 * (unsigned __int128)0x8080808080808081uLL;
          BYTE8(v1284) = -1;
          memset_thunk_772440563353939046(v1282, SDWORD2(v1284), v1283 / 0xFF);
          v838 = v1413;
          v1282 = (__m128i *)((char *)v1282 + v1283 / 0xFF);
          v1278 = a7;
          v834 = 1LL;
          LOBYTE(v1283) = v1283 / 0xFF + v1283;
        }
        v1282->m128i_i8[0] = v1283;
        v1282 = (__m128i *)((char *)v1282 + 1);
        v929 = v1522;
      }
      v1285 = (__m128i *)((char *)v1282 + v1281);
      v1286 = v838;
      if ( (unsigned __int64)((char *)v1282 - (char *)v838 + 31) > 0x3E )
      {
        v1287 = v1281;
        if ( v1281 >= 32 )
        {
          v1288 = (char *)v838 - (char *)v1282;
          do
          {
            v1289 = _mm_loadu_si128(v1286);
            v1287 -= 32LL;
            v1286 += 2;
            v1290 = _mm_loadu_si128((__m128i *)((char *)v1282 + v1288 + 16));
            *v1282 = v1289;
            v1282[1] = v1290;
            v1282 += 2;
          }
          while ( v1287 >= 32 );
        }
      }
      if ( v1282 < v1285 )
      {
        v1291 = (char *)v1286 - (char *)v1282;
        do
        {
          v1282->m128i_i64[0] = *(__int64 *)((char *)v1282->m128i_i64 + v1291);
          v1282 = (__m128i *)((char *)v1282 + 8);
        }
        while ( v1282 < v1285 );
      }
      v841 = &v1285->m128i_i8[2];
      v1292 = v929 - 4LL;
      v1285->m128i_i16[0] = v1344;
      v1454 = &v1285->m128i_i8[2];
      if ( v1278 )
      {
        v843 = v1424;
        if ( (unsigned __int64)&v841[v1292 / 0xFF + 6] > v1424 )
        {
          goto LABEL_2151;
        }
      }
      v1293 = *v1280;
      if ( v1292 < 0xF )
      {
        *v1279 = v1292 + v1293;
      }
      else
      {
        v1294 = v929 - 19LL;
        *v1279 = v1293 + 15;
        if ( v1294 >= 0x1FE )
        {
          v1295 = v1294 / 0x1FE;
          v1294 %= 0x1FEuLL;
          do
          {
            *v841 = -1;
            v1296 = v841 + 1;
            *v1296 = -1;
            v841 = v1296 + 1;
            --v1295;
          }
          while ( v1295 );
        }
        if ( v1294 >= 0xFF )
        {
          LOBYTE(v1294) = v1294 + 1;
          *v841++ = -1;
        }
        *v841++ = v1294;
        v1454 = v841;
      }
      v1276 = v1507;
LABEL_2139:
      v1413 = v1276;
      v838 = v1276;
      v1380 = v1276;
      v837 = v1276;
LABEL_2140:
      v424 = 0;
      if ( v837 > v1449 )
      {
        v843 = v1424;
LABEL_2182:
        v839 = v1479;
        v842 = (int)Src;
        goto LABEL_2183;
      }
      v8 = a1;
    }
  }
  memmove(v8, v425, 0x40030uLL);
  LZ4HC_setExternalDict((__int64)v8, (__int64)Src);
  *((_WORD *)v8 + 131090) = 9;
  if ( a7 == 2 && a5 < 1 || (unsigned int)*a4 > 0x7E000000 )
  {
    return v424;
  }
  v8[0x8000] += *a4;
  v426 = LZ4HC_getCLevelParams((__int64)v1514, 9);
  v1509 = *(_QWORD *)v426;
  if ( !(unsigned int)*(_QWORD *)v426 )
  {
    v430 = LZ4MID_compress((__int64)v8, Src, a3, v429, v427, a7, 0);
LABEL_1387:
    v826 = v430;
    goto LABEL_1388;
  }
  if ( (_DWORD)v1509 != (_DWORD)v428 )
  {
    v430 = LZ4HC_compress_optimal(
             (__int64)v8,
             (unsigned __int64)Src,
             a3,
             v429,
             v427,
             SHIDWORD(v1509),
             *(unsigned int *)(v426 + 8),
             a7,
             0,
             0,
             *((_BYTE *)v8 + 262182) != 0);
    goto LABEL_1387;
  }
  v431 = *v429;
  v432 = Src;
  v433 = HIDWORD(*(_QWORD *)v426);
  v434 = Src;
  v1379 = Src;
  v435 = &Src->m128i_i8[v431];
  v1412 = Src;
  v1426 = a3;
  v436 = (const __m128i *)((char *)Src + v431 - 12);
  v437 = &Src->m128i_i8[v431 - 5];
  v1439 = &Src->m128i_i8[v431];
  v438 = a3;
  v1408 = (unsigned __int64)v437;
  v1478 = v436;
  v1393 = 0LL;
  v1415 = 0LL;
  v439 = (unsigned __int64)&a3[v427 - 5];
  *a4 = 0;
  if ( a7 != 2 )
  {
    v439 = (unsigned __int64)&a3[v427];
  }
  v1423 = v439;
  if ( (int)v431 >= 13 && Src <= v436 )
  {
LABEL_707:
    v440 = (_QWORD *)v8[32769];
    v441 = *((unsigned int *)v8 + 65542);
    v442 = v441 + (_DWORD)v432 - (_DWORD)v440;
    v1521 = 3;
    v1384 = v441 + (_WORD)v432 - (_WORD)v440;
    v443 = a1[65543];
    v1400 = v443;
    v444 = a1[65543];
    if ( (int)v443 + 0x10000 <= v442 )
    {
      v444 = v442 - 0xFFFF;
    }
    v445 = v433;
    v446 = *((_QWORD *)a1 + 32770);
    v447 = a1[65544];
    v1419 = v432->m128i_i32[0];
    v1371 = v444;
    v1446 = v446;
    v1484 = v441 + v446 - v443;
    v448 = 0;
    v449 = (_DWORD)v1379 + v441 - (_DWORD)v440;
    v1356 = 0;
    v1504 = 0LL;
    v1332 = 0;
    if ( v447 < v449 )
    {
      v450 = (_DWORD *)((char *)v440 + v447 - v441);
      do
      {
        v451 = (unsigned __int64)(unsigned int)(-1640531535 * *v450) >> 17;
        v452 = v447 - a1[v451];
        if ( v452 > 0xFFFF )
        {
          LOWORD(v452) = -1;
        }
        v450 = (_DWORD *)((char *)v450 + 1);
        *((_WORD *)a1 + (unsigned __int16)v447 + 0x10000) = v452;
        a1[v451] = v447++;
      }
      while ( v447 < v449 );
      LODWORD(v443) = v1400;
      v446 = v1446;
    }
    a1[65544] = v449;
    v453 = (unsigned __int64)v1379;
    v454 = a1[(unsigned __int64)(unsigned int)(-1640531535 * v1379->m128i_i32[0]) >> 17];
    if ( v454 >= v444 )
    {
      v455 = v1419;
      while ( 1 )
      {
        if ( v445 <= 0 )
        {
LABEL_799:
          v438 = v1426;
          break;
        }
        v1420 = v445 - 1;
        if ( v454 < (unsigned int)v441 )
        {
          v466 = (_DWORD *)(v446 + v454 - (unsigned int)v443);
          if ( v454 <= (int)v441 - 4 && *v466 == v455 )
          {
            v467 = (_QWORD *)(v453 + 4);
            v468 = (_QWORD *)(v453 + 4);
            v469 = (_QWORD *)(v453 + (unsigned int)v441 - v454);
            if ( (unsigned __int64)v469 > v1408 )
            {
              v469 = (_QWORD *)v1408;
            }
            v470 = v466 + 1;
            if ( v467 >= (_QWORD *)((char *)v469 - 7) )
            {
              while ( v468 < (_QWORD *)((char *)v469 - 7) )
              {
                if ( *v470 != *v468 )
                {
                  __asm { tzcnt   rax, rax }
                  v473 = ((unsigned int)_RAX >> 3) - (_DWORD)v467 + (_DWORD)v468;
                  goto LABEL_765;
                }
                ++v468;
LABEL_753:
                ++v470;
              }
              if ( v468 < (_QWORD *)((char *)v469 - 3) && *(_DWORD *)v470 == *(_DWORD *)v468 )
              {
                v468 = (_QWORD *)((char *)v468 + 4);
                v470 = (_QWORD *)((char *)v470 + 4);
              }
              if ( v468 < (_QWORD *)((char *)v469 - 1) && *(_WORD *)v470 == *(_WORD *)v468 )
              {
                v468 = (_QWORD *)((char *)v468 + 2);
                v470 = (_QWORD *)((char *)v470 + 2);
              }
              if ( v468 < v469 && *(_BYTE *)v470 == *(_BYTE *)v468 )
              {
                LODWORD(v468) = (_DWORD)v468 + 1;
              }
              v473 = (_DWORD)v468 - (_DWORD)v467;
            }
            else
            {
              if ( *v470 == *v467 )
              {
                v468 = (_QWORD *)(v453 + 12);
                goto LABEL_753;
              }
              __asm { tzcnt   rcx, rax }
              v473 = (unsigned int)_RCX >> 3;
            }
LABEL_765:
            v476 = v473 + 4;
            v477 = (__int64 *)((char *)v1379->m128i_i64 + (int)(v473 + 4));
            if ( v477 == v469 && (unsigned __int64)v469 < v1408 )
            {
              v478 = v440;
              v479 = (__int64 *)((char *)v1379->m128i_i64 + v476);
              if ( (unsigned __int64)v477 >= v1408 - 7 )
              {
                goto LABEL_770;
              }
              if ( *v477 != *v440 )
              {
                __asm { tzcnt   rcx, rax }
                v483 = (unsigned int)_RCX >> 3;
              }
              else
              {
                v479 = v477 + 1;
                v478 = v440 + 1;
LABEL_770:
                while ( (unsigned __int64)v479 < v1408 - 7 )
                {
                  if ( *v478 != *v479 )
                  {
                    __asm { tzcnt   rax, rax }
                    v483 = ((unsigned int)_RAX >> 3) - (_DWORD)v477 + (_DWORD)v479;
                    goto LABEL_785;
                  }
                  ++v479;
                  ++v478;
                }
                if ( (unsigned __int64)v479 < v1408 - 3 && *(_DWORD *)v478 == *(_DWORD *)v479 )
                {
                  v479 = (_QWORD *)((char *)v479 + 4);
                  v478 = (_QWORD *)((char *)v478 + 4);
                }
                if ( (unsigned __int64)v479 < v1408 - 1 && *(_WORD *)v478 == *(_WORD *)v479 )
                {
                  v479 = (_QWORD *)((char *)v479 + 2);
                  v478 = (_QWORD *)((char *)v478 + 2);
                }
                if ( (unsigned __int64)v479 < v1408 && *(_BYTE *)v478 == *(_BYTE *)v479 )
                {
                  LODWORD(v479) = (_DWORD)v479 + 1;
                }
                v483 = (_DWORD)v479 - (_DWORD)v477;
              }
LABEL_785:
              v476 += v483;
            }
            if ( v476 > v1521 )
            {
              v1521 = v476;
              v1332 = v442 - v454;
            }
            v453 = (unsigned __int64)v1379;
          }
        }
        else
        {
          v456 = (_DWORD *)((char *)v440 + v454 - (unsigned int)v441);
          if ( *(_WORD *)(v453 + v1521 - 1) == *(_WORD *)((char *)v456 + v1521 - 1) && *v456 == v455 )
          {
            v457 = (_QWORD *)(v453 + 4);
            v458 = v456 + 1;
            v459 = (_QWORD *)(v453 + 4);
            if ( v453 + 4 >= v1408 - 7 )
            {
              while ( (unsigned __int64)v459 < v1408 - 7 )
              {
                if ( *v458 != *v459 )
                {
                  __asm { tzcnt   rax, rax }
                  v462 = ((unsigned int)_RAX >> 3) - (_DWORD)v457 + (_DWORD)v459;
                  goto LABEL_740;
                }
                ++v459;
LABEL_728:
                ++v458;
              }
              if ( (unsigned __int64)v459 < v1408 - 3 && *(_DWORD *)v458 == *(_DWORD *)v459 )
              {
                v459 = (_QWORD *)((char *)v459 + 4);
                v458 = (_QWORD *)((char *)v458 + 4);
              }
              if ( (unsigned __int64)v459 < v1408 - 1 && *(_WORD *)v458 == *(_WORD *)v459 )
              {
                v459 = (_QWORD *)((char *)v459 + 2);
                v458 = (_QWORD *)((char *)v458 + 2);
              }
              if ( (unsigned __int64)v459 < v1408 && *(_BYTE *)v458 == *(_BYTE *)v459 )
              {
                LODWORD(v459) = (_DWORD)v459 + 1;
              }
              v462 = (_DWORD)v459 - (_DWORD)v457;
            }
            else
            {
              if ( *v458 == *v457 )
              {
                v459 = (_QWORD *)(v453 + 12);
                goto LABEL_728;
              }
              __asm { tzcnt   rcx, rax }
              v462 = (unsigned int)_RCX >> 3;
            }
LABEL_740:
            v465 = v462 + 4;
            if ( v465 > v1521 )
            {
              v1521 = v465;
              v1332 = v442 - v454;
            }
          }
        }
        if ( SHIDWORD(v1509) <= 128 || *((_WORD *)a1 + (unsigned __int16)v454 + 0x10000) != 1 )
        {
          goto LABEL_795;
        }
        v485 = v454 - 1;
        if ( v448 )
        {
          v1356 = v448;
          if ( v448 != 2 )
          {
            goto LABEL_795;
          }
        }
        else
        {
          if ( (_BYTE)v455 != HIBYTE(v455) || (unsigned __int16)v455 != HIWORD(v455) )
          {
            v1356 = 1;
LABEL_795:
            v486 = v1371;
LABEL_796:
            v487 = *((unsigned __int16 *)a1 + (unsigned __int16)v454 + 0x10000);
            goto LABEL_797;
          }
          v1356 = 2;
          v1504 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v453 + 4), v1408, v455) + 4LL;
        }
        v486 = v1371;
        if ( v485 < v1371 || (unsigned int)v441 - v485 - 1 < 3 )
        {
          goto LABEL_796;
        }
        if ( v485 >= (unsigned int)v441 )
        {
          v489 = 0;
          v490 = (unsigned __int64)v440 + v485 - (unsigned int)v441;
        }
        else
        {
          v489 = 1;
          v490 = v1446 + v485 - v1400;
        }
        if ( *(_DWORD *)v490 != v455 )
        {
          goto LABEL_796;
        }
        v491 = v1408;
        if ( v489 )
        {
          v491 = v1484;
        }
        v492 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v490 + 4), v491, v455) + 4LL;
        if ( v489 )
        {
          if ( v492 + v490 == v493 )
          {
            v494 = LZ4HC_rotatePattern(v492, v455);
            v492 += (unsigned int)LZ4HC_countPattern(v440, v1408, v494);
          }
          v495 = v1446;
        }
        else
        {
          v495 = (unsigned __int64)v440;
        }
        v496 = LZ4HC_reverseCountPattern(v490, v495, v455);
        v497 = v496;
        if ( !v489 && (_QWORD *)(v490 - v496) == v440 && v1400 < (unsigned int)v441 )
        {
          v498 = LZ4HC_rotatePattern(-(char)v496, v455);
          v499 = LZ4HC_reverseCountPattern(v1484, v1446, v498);
          v497 = v499 + v500;
        }
        v486 = v1371;
        v501 = v485 - v497;
        v454 = v1371;
        if ( v501 > v1371 )
        {
          v454 = v501;
        }
        v502 = v492 + v485 - v454;
        if ( v502 >= v1504 && v492 <= v1504 )
        {
          v503 = v485 + v492 - v1504;
          v454 = v441;
          if ( (unsigned int)v441 - v503 - 1 >= 3 )
          {
            v454 = v503;
          }
          goto LABEL_837;
        }
        if ( (unsigned int)v441 - v454 - 1 < 3 )
        {
          v454 = v441;
LABEL_837:
          LOWORD(v442) = v1384;
          goto LABEL_798;
        }
        v453 = (unsigned __int64)v1379;
        v504 = v1504;
        if ( v502 < v1504 )
        {
          v504 = v492 + v485 - v454;
        }
        if ( v1521 >= v504 )
        {
          LOWORD(v442) = v1384;
        }
        else
        {
          if ( (unsigned __int64)(v441 + (char *)v1379 - v454 - (char *)v440) > 0xFFFF )
          {
            goto LABEL_799;
          }
          LOWORD(v442) = v1384;
          v1521 = v504;
          v1332 = v1384 - v454;
        }
        v487 = *((unsigned __int16 *)a1 + (unsigned __int16)v454 + 0x10000);
        if ( v487 > v454 )
        {
          goto LABEL_799;
        }
LABEL_797:
        v454 -= v487;
LABEL_798:
        LODWORD(v443) = v1400;
        v295 = v454 < v486;
        v446 = v1446;
        v448 = v1356;
        v445 = v1420;
        v453 = (unsigned __int64)v1379;
        if ( v295 )
        {
          goto LABEL_799;
        }
      }
    }
    v488 = v1521;
    if ( v1521 < 4 )
    {
      v434 = v1412;
      v428 = 1LL;
      v432 = (const __m128i *)(v453 + 1);
      v1379 = v432;
      goto LABEL_1329;
    }
    v505 = v1332;
    v506 = (const __m128i *)v453;
    v507 = (unsigned __int64)v1393;
    v508 = v1521;
    v1348 = v1332;
    while ( 2 )
    {
      v509 = v1478;
      v1366 = v508;
      v1462 = v506;
      while ( 1 )
      {
        v510 = v453 + v488;
        v1493 = (const __m128i *)v510;
        if ( v510 > (unsigned __int64)v509 )
        {
          v587 = 0;
          v588 = 0;
          v1326 = 0;
          v1343 = 0;
          v589 = 0;
        }
        else
        {
          v511 = (unsigned int *)(v510 - 2);
          v1343 = v488;
          v1394 = (char *)(v510 - 2);
          v512 = a1[65543];
          v513 = a1[65542];
          v514 = v512;
          v515 = (_QWORD *)*((_QWORD *)a1 + 32769);
          v1421 = v513;
          v516 = v513 + v510 - 2 - (_DWORD)v515;
          v1401 = a1[65543];
          v1385 = v513 + v510 - 2 - (_WORD)v515;
          if ( (int)v512 + 0x10000 <= v516 )
          {
            v514 = v516 - 0xFFFF;
          }
          v517 = *((_QWORD *)a1 + 32770);
          v518 = a1[65544];
          v519 = *v511;
          v1485 = v513 + v517 - v512;
          v1433 = HIDWORD(v1509);
          v520 = (_DWORD)v511 - (_DWORD)v1379;
          v1357 = v514;
          v1452 = v517;
          v521 = 0;
          v1337 = *v511;
          v1372 = 0;
          v1505 = 0LL;
          v1326 = 0;
          v1470 = 0;
          if ( v518 >= v516 )
          {
            v522 = a1;
          }
          else
          {
            v522 = a1;
            v523 = (_DWORD *)((char *)v515 + v518 - v513);
            do
            {
              v524 = (unsigned __int64)(unsigned int)(-1640531535 * *v523) >> 17;
              v525 = v518 - a1[v524];
              if ( v525 > 0xFFFF )
              {
                LOWORD(v525) = -1;
              }
              v523 = (_DWORD *)((char *)v523 + 1);
              *((_WORD *)a1 + (unsigned __int16)v518 + 0x10000) = v525;
              a1[v524] = v518++;
            }
            while ( v518 < v516 );
            v519 = v1337;
            v517 = v1452;
            LODWORD(v512) = v1401;
          }
          v526 = (char *)(v510 - 2);
          v522[65544] = v516;
          v527 = v522[(unsigned __int64)(unsigned int)(-1640531535 * *(_DWORD *)v1394) >> 17];
          if ( v527 >= v514 )
          {
            v528 = v520;
            v1447 = v520;
            while ( 1 )
            {
              if ( v1433 <= 0 )
              {
LABEL_966:
                v438 = v1426;
                goto LABEL_967;
              }
              --v1433;
              if ( v527 < v1421 )
              {
                break;
              }
              v529 = v1343;
              v530 = v527 - v1421;
              v531 = v1379;
              v532 = (unsigned int)v530;
              v533 = (_DWORD *)((char *)v515 + v530);
              if ( *(__int16 *)((char *)v1379->m128i_i16 + v1343 - 1) != *(_WORD *)((char *)v515
                                                                                  + v530
                                                                                  - v528
                                                                                  + v1343
                                                                                  - 1)
                || *v533 != v519 )
              {
                goto LABEL_953;
              }
              v534 = 0;
              if ( v528 )
              {
                v535 = 0LL;
                if ( (char *)v1379 - v526 <= -v530 )
                {
                  v536 = v1421 - v527;
                }
                else
                {
                  v536 = (_DWORD)v1379 - (_DWORD)v526;
                }
                v537 = -v536;
                if ( -v536 <= 3 )
                {
LABEL_865:
                  if ( v535 > v536 )
                  {
                    v540 = (char *)v515 + v532 + v535 - 1;
                    do
                    {
                      if ( v540[(_QWORD)v531 + v1521 - v532 - (_QWORD)v515 - 2] != *v540 )
                      {
                        break;
                      }
                      --v540;
                      --v534;
                    }
                    while ( (__int64)&v540[1 - v532 - (_QWORD)v515] > v536 );
                  }
                }
                else
                {
                  v538 = v533 - 1;
                  v539 = v526 - (char *)v533;
                  while ( *v538 == *(_DWORD *)((char *)v538 + v539) )
                  {
                    v534 -= 4;
                    v537 -= 4;
                    v535 -= 4LL;
                    --v538;
                    if ( v537 <= 3 )
                    {
                      v531 = v1379;
                      goto LABEL_865;
                    }
                  }
                  _BitScanReverse(&v546, *v538 ^ *(_DWORD *)((char *)v538 + v539));
                  v534 -= (31 - v546) >> 3;
                }
                v526 = v1394;
                v529 = v1343;
              }
              v541 = v526 + 4;
              v542 = v533 + 1;
              v543 = v1408;
              v544 = v541;
              if ( (unsigned __int64)v541 >= v1408 - 7 )
              {
                while ( (unsigned __int64)v544 < v1408 - 7 )
                {
                  if ( *v542 != *v544 )
                  {
                    __asm { tzcnt   rax, rax }
                    v548 = ((unsigned int)_RAX >> 3) - (_DWORD)v541 + (_DWORD)v544;
                    goto LABEL_890;
                  }
                  ++v544;
LABEL_878:
                  ++v542;
                }
                if ( (unsigned __int64)v544 < v1408 - 3 && *(_DWORD *)v542 == *(_DWORD *)v544 )
                {
                  v544 = (_QWORD *)((char *)v544 + 4);
                  v542 = (_QWORD *)((char *)v542 + 4);
                }
                if ( (unsigned __int64)v544 < v1408 - 1 && *(_WORD *)v542 == *(_WORD *)v544 )
                {
                  v544 = (_QWORD *)((char *)v544 + 2);
                  v542 = (_QWORD *)((char *)v542 + 2);
                }
                if ( (unsigned __int64)v544 < v1408 && *(_BYTE *)v542 == *(_BYTE *)v544 )
                {
                  LODWORD(v544) = (_DWORD)v544 + 1;
                }
                v548 = (_DWORD)v544 - (_DWORD)v541;
              }
              else
              {
                if ( *v542 == *v541 )
                {
                  v544 = v541 + 1;
                  goto LABEL_878;
                }
                __asm { tzcnt   rcx, rax }
                v548 = (unsigned int)_RCX >> 3;
              }
LABEL_890:
              v526 = v1394;
              v551 = v548 - v534 + 4;
              if ( v551 > v529 )
              {
                v1343 = v551;
                v1326 = v1385 - v527;
                v1470 = v534;
              }
              v519 = v1337;
LABEL_954:
              if ( SHIDWORD(v1509) <= 128 || *((_WORD *)a1 + (unsigned __int16)v527 + 0x10000) != 1 )
              {
                goto LABEL_962;
              }
              v584 = v527 - 1;
              if ( v1372 )
              {
                v1372 = v521;
                if ( v521 != 2 )
                {
                  goto LABEL_962;
                }
              }
              else
              {
                if ( (_BYTE)v519 != HIBYTE(v519) || (unsigned __int16)v519 != HIWORD(v519) )
                {
                  v1372 = 1;
LABEL_962:
                  v586 = v1357;
LABEL_963:
                  v527 -= *((unsigned __int16 *)a1 + (unsigned __int16)v527 + 0x10000);
LABEL_964:
                  v528 = v1447;
                  goto LABEL_965;
                }
                v1372 = 2;
                v1505 = (unsigned int)LZ4HC_countPattern(v526 + 4, v543, v519) + 4LL;
              }
              v586 = v1357;
              if ( v584 < v1357 || v1421 - v527 < 3 )
              {
                goto LABEL_963;
              }
              if ( v584 >= v1421 )
              {
                v590 = 0;
                v591 = (unsigned __int64)v515 + v584 - v1421;
              }
              else
              {
                v590 = 1;
                v591 = v1452 + v584 - v1401;
              }
              if ( *(_DWORD *)v591 != v519 )
              {
                goto LABEL_963;
              }
              if ( v590 )
              {
                v543 = v1485;
              }
              v592 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v591 + 4), v543, v519) + 4LL;
              if ( v590 )
              {
                if ( v592 + v591 == v593 )
                {
                  v594 = LZ4HC_rotatePattern(v592, v1337);
                  v592 += (unsigned int)LZ4HC_countPattern(v515, v1408, v594);
                }
                v595 = v1452;
                v596 = v1452;
              }
              else
              {
                v595 = v1452;
                v596 = (unsigned __int64)v515;
              }
              v597 = LZ4HC_reverseCountPattern(v591, v596, v1337);
              v599 = v597;
              if ( !v590 && (_QWORD *)(v591 - v597) == v515 && v1401 < v1421 )
              {
                v600 = LZ4HC_rotatePattern(-(char)v597, v598);
                v601 = LZ4HC_reverseCountPattern(v1485, v595, v600);
                v599 = v601 + v602;
              }
              v586 = v1357;
              v527 = v1357;
              if ( v584 - v599 > v1357 )
              {
                v527 = v584 - v599;
              }
              v603 = v592 + v584 - v527;
              if ( v603 >= v1505 && v592 <= v1505 )
              {
                v604 = v584 + v592 - v1505;
                v527 = v1421;
                if ( v1421 - v604 - 1 >= 3 )
                {
                  v527 = v604;
                }
                goto LABEL_964;
              }
              v528 = v1447;
              if ( v1421 - v527 - 1 < 3 )
              {
                v527 = v1421;
              }
              else if ( !v1447 )
              {
                v605 = v1505;
                if ( v603 < v1505 )
                {
                  v605 = v592 + v584 - v527;
                }
                if ( v1343 < v605 )
                {
                  if ( (unsigned __int64)&v1394[v1421 - (unsigned __int64)v527 - (_QWORD)v515] > 0xFFFF )
                  {
                    goto LABEL_966;
                  }
                  v1343 = v605;
                  v1326 = v1385 - v527;
                }
                v606 = *((unsigned __int16 *)a1 + (unsigned __int16)v527 + 0x10000);
                if ( v606 > v527 )
                {
                  goto LABEL_966;
                }
                v527 -= v606;
              }
LABEL_965:
              v519 = v1337;
              v295 = v527 < v586;
              v526 = v1394;
              LOWORD(v516) = v1385;
              v517 = v1452;
              LODWORD(v512) = v1401;
              v521 = v1372;
              if ( v295 )
              {
                goto LABEL_966;
              }
            }
            v552 = v527 - (unsigned int)v512;
            v553 = (unsigned int)v552;
            v554 = (_DWORD *)(v517 + v552);
            if ( v527 <= v1421 - 4 && *v554 == v1337 )
            {
              v555 = v526 + 4;
              v556 = v554 + 1;
              v557 = &v526[v1421 - v527];
              v558 = v526 + 4;
              if ( (unsigned __int64)v557 > v1408 )
              {
                v557 = (char *)v1408;
              }
              if ( v555 >= v557 - 7 )
              {
                while ( v558 < v557 - 7 )
                {
                  if ( *v556 != *(_QWORD *)v558 )
                  {
                    __asm { tzcnt   rax, rax }
                    v561 = ((unsigned int)_RAX >> 3) - (_DWORD)v555 + (_DWORD)v558;
                    goto LABEL_916;
                  }
                  v558 += 8;
LABEL_904:
                  ++v556;
                }
                if ( v558 < v557 - 3 && *(_DWORD *)v556 == *(_DWORD *)v558 )
                {
                  v558 += 4;
                  v556 = (_QWORD *)((char *)v556 + 4);
                }
                if ( v558 < v557 - 1 && *(_WORD *)v556 == *(_WORD *)v558 )
                {
                  v558 += 2;
                  v556 = (_QWORD *)((char *)v556 + 2);
                }
                if ( v558 < v557 && *(_BYTE *)v556 == *v558 )
                {
                  LODWORD(v558) = (_DWORD)v558 + 1;
                }
                v561 = (_DWORD)v558 - (_DWORD)v555;
              }
              else
              {
                if ( *v556 == *(_QWORD *)v555 )
                {
                  v558 = v526 + 12;
                  goto LABEL_904;
                }
                __asm { tzcnt   rcx, rax }
                v561 = (unsigned int)_RCX >> 3;
              }
LABEL_916:
              v564 = v561 + 4;
              v565 = &v1394[v561 + 4];
              if ( v565 == v557 && (unsigned __int64)v557 < v1408 )
              {
                v566 = v515;
                v567 = &v1394[v564];
                if ( (unsigned __int64)v565 >= v1408 - 7 )
                {
                  goto LABEL_921;
                }
                if ( *v515 != *(_QWORD *)v565 )
                {
                  __asm { tzcnt   rcx, rax }
                  v571 = (unsigned int)_RCX >> 3;
                }
                else
                {
                  v567 = v565 + 8;
                  v566 = v515 + 1;
LABEL_921:
                  while ( (unsigned __int64)v567 < v1408 - 7 )
                  {
                    if ( *v566 != *(_QWORD *)v567 )
                    {
                      __asm { tzcnt   rax, rax }
                      v571 = ((unsigned int)_RAX >> 3) - (_DWORD)v565 + (_DWORD)v567;
                      goto LABEL_936;
                    }
                    v567 += 8;
                    ++v566;
                  }
                  if ( (unsigned __int64)v567 < v1408 - 3 && *(_DWORD *)v566 == *(_DWORD *)v567 )
                  {
                    v567 += 4;
                    v566 = (_QWORD *)((char *)v566 + 4);
                  }
                  if ( (unsigned __int64)v567 < v1408 - 1 && *(_WORD *)v566 == *(_WORD *)v567 )
                  {
                    v567 += 2;
                    v566 = (_QWORD *)((char *)v566 + 2);
                  }
                  if ( (unsigned __int64)v567 < v1408 && *(_BYTE *)v566 == *v567 )
                  {
                    LODWORD(v567) = (_DWORD)v567 + 1;
                  }
                  v571 = (_DWORD)v567 - (_DWORD)v565;
                }
LABEL_936:
                v564 += v571;
              }
              v573 = 0;
              if ( v1447 )
              {
                v574 = v1452;
                v575 = 0LL;
                v576 = v1379;
                if ( (char *)v1379 - v1394 <= (__int64)(v1452 - (_QWORD)v554) )
                {
                  v577 = v1452 - (_DWORD)v554;
                }
                else
                {
                  v577 = (_DWORD)v1379 - (_DWORD)v1394;
                }
                v578 = -v577;
                if ( -v577 <= 3 )
                {
LABEL_946:
                  if ( (__int64)v575 > v577 )
                  {
                    v581 = &v576->m128i_i8[v1521 - v574 - v553];
                    v582 = (char *)&v554[v575 / 4 - 1] + 3;
                    do
                    {
                      if ( v582[(_QWORD)v581 - 2] != *v582 )
                      {
                        break;
                      }
                      --v582;
                      --v573;
                    }
                    while ( (__int64)&v582[1 - v1452 - v553] > v577 );
                  }
                }
                else
                {
                  v579 = v554 - 1;
                  v580 = v1394 - (char *)v554;
                  while ( *v579 == *(_DWORD *)((char *)v579 + v580) )
                  {
                    v573 -= 4;
                    v578 -= 4;
                    v575 -= 4LL;
                    --v579;
                    if ( v578 <= 3 )
                    {
                      v574 = v1452;
                      v576 = v1379;
                      goto LABEL_946;
                    }
                  }
                  _BitScanReverse(&v585, *v579 ^ *(_DWORD *)((char *)v579 + v580));
                  v573 -= (31 - v585) >> 3;
                }
                LOWORD(v516) = v1385;
              }
              v519 = v1337;
              v583 = v564 - v573;
              v526 = v1394;
              if ( v583 > v1343 )
              {
                v1343 = v583;
                v1326 = v516 - v527;
                v1470 = v573;
              }
            }
            else
            {
              v519 = v1337;
            }
LABEL_953:
            v543 = v1408;
            goto LABEL_954;
          }
LABEL_967:
          v506 = v1462;
          v507 = (unsigned __int64)&v1394[v1470];
          v508 = v1366;
          v587 = 0;
          v505 = v1348;
          v453 = (unsigned __int64)v1379;
          v588 = v1343;
          v488 = v1521;
          v589 = v1326;
          v509 = v1478;
          v1393 = (const __m128i *)v507;
        }
        if ( v588 <= v488 )
        {
          v434 = v1412;
          v787 = v453;
          v788 = a7;
          v705 = v438;
          v789 = v438;
          v790 = v438;
          v791 = v787 - (_QWORD)v1412;
          v792 = (__m128i *)(v438 + 1);
          if ( a7 && (unsigned __int64)&v792->m128i_u64[1] + v791 + v791 / 0xFFuLL > v1423 )
          {
            goto LABEL_1335;
          }
          if ( (unsigned __int64)v791 < 0xF )
          {
            *v789 = 16 * v791;
          }
          else
          {
            v793 = v791 - 15;
            *v789 = -16;
            if ( (unsigned __int64)(v791 - 15) >= 0xFF )
            {
              v794 = v793 * (unsigned __int128)0x8080808080808081uLL;
              BYTE8(v794) = -1;
              memset_thunk_772440563353939046(v792, SDWORD2(v794), v793 / 0xFF);
              v488 = v1521;
              v792 = (__m128i *)((char *)v792 + v793 / 0xFF);
              v434 = v1412;
              v788 = a7;
              v793 %= 0xFFuLL;
            }
            v792->m128i_i8[0] = v793;
            v792 = (__m128i *)((char *)v792 + 1);
          }
          v795 = (__m128i *)((char *)v792 + v791);
          v796 = v434;
          if ( (unsigned __int64)((char *)v792 - (char *)v434 + 31) > 0x3E )
          {
            v797 = v791;
            if ( v791 >= 32 )
            {
              v798 = (char *)v434 - (char *)v792;
              do
              {
                v799 = _mm_loadu_si128(v796);
                v797 -= 32LL;
                v796 += 2;
                v800 = _mm_loadu_si128((__m128i *)((char *)v792 + v798 + 16));
                *v792 = v799;
                v792[1] = v800;
                v792 += 2;
              }
              while ( v797 >= 32 );
            }
          }
          if ( v792 < v795 )
          {
            v801 = (char *)v796 - (char *)v792;
            do
            {
              v792->m128i_i64[0] = *(__int64 *)((char *)v792->m128i_i64 + v801);
              v792 = (__m128i *)((char *)v792 + 8);
            }
            while ( v792 < v795 );
          }
          v438 = &v795->m128i_i8[2];
          v802 = v488 - 4LL;
          v795->m128i_i16[0] = v1332;
          v1426 = &v795->m128i_i8[2];
          if ( v788 )
          {
            v439 = v1423;
            if ( (unsigned __int64)&v438[v802 / 0xFF + 6] > v1423 )
            {
              goto LABEL_1339;
            }
          }
          v803 = *v790;
          v428 = 1LL;
          if ( v802 < 0xF )
          {
            *v789 = v802 + v803;
          }
          else
          {
            v804 = v802 - 15;
            *v789 = v803 + 15;
            if ( v804 >= 0x1FE )
            {
              v805 = v804 / 0x1FE;
              v804 %= 0x1FEuLL;
              do
              {
                *v438 = -1;
                v806 = v438 + 1;
                *v806 = -1;
                v438 = v806 + 1;
                --v805;
              }
              while ( v805 );
            }
            if ( v804 >= 0xFF )
            {
              LOBYTE(v804) = v804 + 1;
              *v438++ = -1;
            }
            *v438++ = v804;
            v1426 = v438;
          }
          v786 = v1493;
          goto LABEL_1328;
        }
        if ( (unsigned __int64)v506 < v453 && v507 < v453 + v508 )
        {
          v453 = (unsigned __int64)v506;
          v1379 = v506;
          v1332 = v505;
          v488 = v508;
          v1521 = v508;
        }
        if ( (__int64)(v507 - v453) >= 3 )
        {
          break;
        }
        v453 = v507;
        v1379 = (const __m128i *)v507;
        v1332 = v589;
        v488 = v588;
        v1521 = v588;
      }
      while ( 1 )
      {
        while ( 1 )
        {
          if ( (__int64)(v507 - v453) < 18 )
          {
            v607 = v488;
            if ( v488 > 18 )
            {
              v607 = 18;
            }
            if ( v453 + v607 > v507 + v588 - 4LL )
            {
              v607 = v588 + v507 - v453 - 4;
            }
            v608 = v607 + v453 - v507;
            if ( v608 > 0 )
            {
              v507 += v608;
              v588 -= v608;
              v1393 = (const __m128i *)v507;
              v1343 = v588;
            }
          }
          v609 = v507 + v588;
          v1453 = (const __m128i *)v609;
          if ( v609 > (unsigned __int64)v509 )
          {
            v701 = 0;
            v1338 = 0;
            v1358 = 0;
            v700 = 0;
          }
          else
          {
            v610 = (unsigned int *)(v609 - 3);
            v1338 = v588;
            v1416 = (_DWORD *)(v609 - 3);
            v611 = a1[65543];
            v612 = (_QWORD *)*((_QWORD *)a1 + 32769);
            v613 = v611;
            v614 = a1[65542];
            v615 = v614 + v609 - 3 - (_DWORD)v612;
            v1486 = v612;
            v1471 = v614 + v609 - 3 - (_WORD)v612;
            v1402 = a1[65543];
            if ( (int)v611 + 0x10000 <= v615 )
            {
              v613 = v615 - 0xFFFF;
            }
            v616 = *((_QWORD *)a1 + 32770);
            v617 = *v610;
            v618 = (_DWORD)v610 - (_DWORD)v1393;
            v1367 = HIDWORD(v1509);
            v1506 = v614 + v616 - v611;
            v1373 = v613;
            v1457 = v616;
            v619 = a1[65544];
            v1349 = v617;
            v1386 = 0;
            v1463 = 0LL;
            v1358 = 0;
            v1434 = 0;
            if ( v619 < v615 )
            {
              v620 = (_DWORD *)((char *)v612 + v619 - v614);
              do
              {
                v621 = (unsigned __int64)(unsigned int)(-1640531535 * *v620) >> 17;
                v622 = v619 - a1[v621];
                if ( v622 > 0xFFFF )
                {
                  LOWORD(v622) = -1;
                }
                v620 = (_DWORD *)((char *)v620 + 1);
                *((_WORD *)a1 + (unsigned __int16)v619 + 0x10000) = v622;
                a1[v621] = v619++;
              }
              while ( v619 < v615 );
              v616 = v1457;
              LODWORD(v611) = v1402;
            }
            v623 = v1416;
            a1[65544] = v615;
            v624 = a1[(unsigned __int64)(unsigned int)(-1640531535 * *v1416) >> 17];
            if ( v624 >= v613 )
            {
              v625 = v1486;
              v626 = v618;
              v1448 = v618;
              while ( 1 )
              {
                if ( v1367 <= 0 )
                {
LABEL_1180:
                  v438 = v1426;
                  break;
                }
                --v1367;
                if ( v624 < (unsigned int)v614 )
                {
                  v651 = v624 - (unsigned int)v611;
                  v652 = (unsigned int)v651;
                  v653 = (_DWORD *)(v651 + v616);
                  if ( v624 > (int)v614 - 4 || *v653 != v617 )
                  {
                    goto LABEL_1132;
                  }
                  v654 = v623 + 1;
                  v655 = v653 + 1;
                  v656 = (_QWORD *)((char *)v623 + (unsigned int)v614 - v624);
                  v657 = v623 + 1;
                  if ( (unsigned __int64)v656 > v1408 )
                  {
                    v656 = (_QWORD *)v1408;
                  }
                  if ( v654 >= (_QWORD *)((char *)v656 - 7) )
                  {
                    while ( v657 < (_QWORD *)((char *)v656 - 7) )
                    {
                      if ( *v655 != *v657 )
                      {
                        __asm { tzcnt   rax, rax }
                        v660 = ((unsigned int)_RAX >> 3) - (_DWORD)v654 + (_DWORD)v657;
                        goto LABEL_1092;
                      }
                      ++v657;
LABEL_1080:
                      ++v655;
                    }
                    if ( v657 < (_QWORD *)((char *)v656 - 3) && *(_DWORD *)v655 == *(_DWORD *)v657 )
                    {
                      v657 = (_QWORD *)((char *)v657 + 4);
                      v655 = (_QWORD *)((char *)v655 + 4);
                    }
                    if ( v657 < (_QWORD *)((char *)v656 - 1) && *(_WORD *)v655 == *(_WORD *)v657 )
                    {
                      v657 = (_QWORD *)((char *)v657 + 2);
                      v655 = (_QWORD *)((char *)v655 + 2);
                    }
                    if ( v657 < v656 && *(_BYTE *)v655 == *(_BYTE *)v657 )
                    {
                      LODWORD(v657) = (_DWORD)v657 + 1;
                    }
                    v660 = (_DWORD)v657 - (_DWORD)v654;
                  }
                  else
                  {
                    if ( *v655 == *v654 )
                    {
                      v657 = v623 + 3;
                      goto LABEL_1080;
                    }
                    __asm { tzcnt   rcx, rax }
                    v660 = (unsigned int)_RCX >> 3;
                  }
LABEL_1092:
                  v663 = v660 + 4;
                  v664 = (_QWORD *)((char *)v1416 + (int)(v660 + 4));
                  if ( v664 == v656 && (unsigned __int64)v656 < v1408 )
                  {
                    v665 = v625;
                    v666 = (_QWORD *)((char *)v1416 + v663);
                    if ( (unsigned __int64)v664 >= v1408 - 7 )
                    {
                      goto LABEL_1097;
                    }
                    if ( *v664 != *v625 )
                    {
                      __asm { tzcnt   rcx, rax }
                      v670 = (unsigned int)_RCX >> 3;
                    }
                    else
                    {
                      v666 = v664 + 1;
                      v665 = v625 + 1;
LABEL_1097:
                      while ( (unsigned __int64)v666 < v1408 - 7 )
                      {
                        if ( *v665 != *v666 )
                        {
                          __asm { tzcnt   rax, rax }
                          v670 = ((unsigned int)_RAX >> 3) - (_DWORD)v664 + (_DWORD)v666;
                          goto LABEL_1112;
                        }
                        ++v666;
                        ++v665;
                      }
                      if ( (unsigned __int64)v666 < v1408 - 3 && *(_DWORD *)v665 == *(_DWORD *)v666 )
                      {
                        v666 = (_QWORD *)((char *)v666 + 4);
                        v665 = (_QWORD *)((char *)v665 + 4);
                      }
                      if ( (unsigned __int64)v666 < v1408 - 1 && *(_WORD *)v665 == *(_WORD *)v666 )
                      {
                        v666 = (_QWORD *)((char *)v666 + 2);
                        v665 = (_QWORD *)((char *)v665 + 2);
                      }
                      if ( (unsigned __int64)v666 < v1408 && *(_BYTE *)v665 == *(_BYTE *)v666 )
                      {
                        LODWORD(v666) = (_DWORD)v666 + 1;
                      }
                      v670 = (_DWORD)v666 - (_DWORD)v664;
                    }
LABEL_1112:
                    v663 += v670;
                  }
                  v672 = 0;
                  if ( v1448 )
                  {
                    v673 = 0LL;
                    v674 = v1457;
                    if ( (char *)v1393 - (char *)v1416 <= (__int64)(v1457 - (_QWORD)v653) )
                    {
                      v675 = v1457 - (_DWORD)v653;
                    }
                    else
                    {
                      v675 = (_DWORD)v1393 - (_DWORD)v1416;
                    }
                    v676 = -v675;
                    if ( -v675 <= 3 )
                    {
LABEL_1122:
                      if ( v673 > v675 )
                      {
                        v679 = &v1393[-1].m128i_i8[v673 + 12 + v1343];
                        do
                        {
                          if ( *v679 != v679[v674 - v1343 - (_QWORD)v1393 + 3 + v652] )
                          {
                            break;
                          }
                          --v679;
                          --v672;
                        }
                        while ( (__int64)&v679[4LL - v1343 - (_QWORD)v1393] > v675 );
                        LOWORD(v615) = v1471;
                      }
                    }
                    else
                    {
                      v677 = v1416 - 1;
                      v678 = (char *)v653 - (char *)v1416;
                      while ( *v677 == *(_DWORD *)((char *)v677 + v678) )
                      {
                        v672 -= 4;
                        v676 -= 4;
                        v673 -= 4LL;
                        --v677;
                        if ( v676 <= 3 )
                        {
                          v674 = v1457;
                          goto LABEL_1122;
                        }
                      }
                      _BitScanReverse(&v681, *v677 ^ *(_DWORD *)((char *)v677 + v678));
                      v672 -= (31 - v681) >> 3;
                    }
                  }
                  v640 = v1408;
                  v680 = v663 - v672;
                  v623 = v1416;
                  if ( v680 > v1338 )
                  {
                    v1338 = v680;
                    v1434 = v672;
                    v1358 = v615 - v624;
                  }
                  v617 = v1349;
                }
                else
                {
                  v627 = v1338;
                  v628 = v624 - (unsigned int)v614;
                  v629 = v1393;
                  v630 = (unsigned int)v628;
                  v631 = (_DWORD *)((char *)v625 + v628);
                  if ( *(__int16 *)((char *)v1393->m128i_i16 + v1338 - 1) != *(_WORD *)((char *)v625
                                                                                      + v628
                                                                                      - v626
                                                                                      + v1338
                                                                                      - 1)
                    || *v631 != v1349 )
                  {
                    v617 = v1349;
                    v623 = v1416;
LABEL_1132:
                    v640 = v1408;
                    goto LABEL_1133;
                  }
                  v632 = 0;
                  if ( v626 )
                  {
                    v633 = 0LL;
                    if ( (char *)v1393 - (char *)v1416 <= -v628 )
                    {
                      v634 = v614 - v624;
                    }
                    else
                    {
                      v634 = (_DWORD)v1393 - (_DWORD)v1416;
                    }
                    v635 = -v634;
                    if ( -v634 <= 3 )
                    {
LABEL_1041:
                      if ( v633 > v634 )
                      {
                        v638 = &v629->m128i_i8[v633 - 4 + v1343];
                        v639 = (char *)((char *)v625 - v1343 - (char *)v629 + v630);
                        do
                        {
                          if ( *v638 != v638[(_QWORD)v639 + 3] )
                          {
                            break;
                          }
                          --v638;
                          --v632;
                        }
                        while ( (__int64)&v638[4LL - v1343 - (_QWORD)v1393] > v634 );
                        v625 = v1486;
                      }
                    }
                    else
                    {
                      v636 = v1416 - 1;
                      v637 = (char *)v631 - (char *)v1416;
                      while ( *v636 == *(_DWORD *)((char *)v636 + v637) )
                      {
                        v632 -= 4;
                        v635 -= 4;
                        v633 -= 4LL;
                        --v636;
                        if ( v635 <= 3 )
                        {
                          v629 = v1393;
                          goto LABEL_1041;
                        }
                      }
                      _BitScanReverse(&v645, *v636 ^ *(_DWORD *)((char *)v636 + v637));
                      v632 -= (31 - v645) >> 3;
                    }
                    v627 = v1338;
                  }
                  v640 = v1408;
                  v641 = v631 + 1;
                  v642 = v1416 + 1;
                  v643 = v1416 + 1;
                  if ( (unsigned __int64)(v1416 + 1) >= v1408 - 7 )
                  {
                    while ( (unsigned __int64)v643 < v1408 - 7 )
                    {
                      if ( *v641 != *v643 )
                      {
                        __asm { tzcnt   rax, rax }
                        v647 = ((unsigned int)_RAX >> 3) - (_DWORD)v642 + (_DWORD)v643;
                        goto LABEL_1067;
                      }
                      ++v643;
LABEL_1055:
                      ++v641;
                    }
                    if ( (unsigned __int64)v643 < v1408 - 3 && *(_DWORD *)v641 == *(_DWORD *)v643 )
                    {
                      v643 = (_QWORD *)((char *)v643 + 4);
                      v641 = (_QWORD *)((char *)v641 + 4);
                    }
                    if ( (unsigned __int64)v643 < v1408 - 1 && *(_WORD *)v641 == *(_WORD *)v643 )
                    {
                      v643 = (_QWORD *)((char *)v643 + 2);
                      v641 = (_QWORD *)((char *)v641 + 2);
                    }
                    if ( (unsigned __int64)v643 < v1408 && *(_BYTE *)v641 == *(_BYTE *)v643 )
                    {
                      LODWORD(v643) = (_DWORD)v643 + 1;
                    }
                    v647 = (_DWORD)v643 - (_DWORD)v642;
                  }
                  else
                  {
                    if ( *v641 == *v642 )
                    {
                      v643 = v1416 + 3;
                      goto LABEL_1055;
                    }
                    __asm { tzcnt   rcx, rax }
                    v647 = (unsigned int)_RCX >> 3;
                  }
LABEL_1067:
                  v617 = v1349;
                  v623 = v1416;
                  v650 = v647 - v632 + 4;
                  if ( v650 > v627 )
                  {
                    v1338 = v650;
                    v1434 = v632;
                    v1358 = v615 - v624;
                  }
                }
LABEL_1133:
                if ( SHIDWORD(v1509) <= 128 || *((_WORD *)a1 + (unsigned __int16)v624 + 0x10000) != 1 )
                {
                  goto LABEL_1139;
                }
                v682 = v624 - 1;
                if ( v1386 )
                {
                  v1386 = v587;
                  if ( v587 != 2 )
                  {
                    goto LABEL_1139;
                  }
                }
                else
                {
                  if ( (_BYTE)v617 != HIBYTE(v617) || (unsigned __int16)v617 != HIWORD(v617) )
                  {
                    v1386 = 1;
LABEL_1139:
                    v683 = v1373;
LABEL_1140:
                    v624 -= *((unsigned __int16 *)a1 + (unsigned __int16)v624 + 0x10000);
LABEL_1141:
                    v626 = v1448;
                    goto LABEL_1142;
                  }
                  v1386 = 2;
                  v1463 = (unsigned int)LZ4HC_countPattern(v623 + 1, v640, v617) + 4LL;
                }
                v683 = v1373;
                if ( v682 < v1373 || (unsigned int)v614 - v624 < 3 )
                {
                  goto LABEL_1140;
                }
                if ( v682 >= (unsigned int)v614 )
                {
                  v684 = 0;
                  v685 = (unsigned __int64)v625 + v682 - (unsigned int)v614;
                }
                else
                {
                  v684 = 1;
                  v685 = v1457 + v682 - v1402;
                }
                if ( *(_DWORD *)v685 != v617 )
                {
                  goto LABEL_1140;
                }
                v686 = v640;
                if ( v684 )
                {
                  v686 = v1506;
                }
                v687 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v685 + 4), v686, v1349) + 4LL;
                if ( v684 )
                {
                  if ( v687 + v685 == v688 )
                  {
                    v689 = LZ4HC_rotatePattern(v687, v1349);
                    v687 += (unsigned int)LZ4HC_countPattern(v625, v1408, v689);
                  }
                  v690 = v1457;
                }
                else
                {
                  v690 = (unsigned __int64)v625;
                }
                v691 = LZ4HC_reverseCountPattern(v685, v690, v1349);
                v692 = v691;
                if ( !v684 && (_QWORD *)(v685 - v691) == v625 && v1402 < (unsigned int)v614 )
                {
                  v693 = LZ4HC_rotatePattern(-(char)v691, v1349);
                  v694 = LZ4HC_reverseCountPattern(v1506, v1457, v693);
                  v692 = v694 + v695;
                }
                v683 = v1373;
                v624 = v1373;
                if ( v682 - v692 > v1373 )
                {
                  v624 = v682 - v692;
                }
                v696 = v687 + v682 - v624;
                if ( v696 >= v1463 && v687 <= v1463 )
                {
                  v697 = v682 + v687 - v1463;
                  v624 = v614;
                  if ( (unsigned int)v614 - v697 - 1 >= 3 )
                  {
                    v624 = v697;
                  }
                  goto LABEL_1141;
                }
                v626 = v1448;
                if ( (unsigned int)v614 - v624 - 1 < 3 )
                {
                  v624 = v614;
                }
                else if ( !v1448 )
                {
                  v698 = v1463;
                  if ( v696 < v1463 )
                  {
                    v698 = v687 + v682 - v624;
                  }
                  if ( v1338 < v698 )
                  {
                    if ( (unsigned __int64)v1416 + v614 - v624 - (_QWORD)v625 > 0xFFFF )
                    {
                      goto LABEL_1179;
                    }
                    v1338 = v698;
                    v1358 = v1471 - v624;
                  }
                  v699 = *((unsigned __int16 *)a1 + (unsigned __int16)v624 + 0x10000);
                  if ( v699 > v624 )
                  {
LABEL_1179:
                    v623 = v1416;
                    goto LABEL_1180;
                  }
                  v624 -= v699;
                }
LABEL_1142:
                v617 = v1349;
                v295 = v624 < v683;
                v623 = v1416;
                LOWORD(v615) = v1471;
                v616 = v1457;
                LODWORD(v611) = v1402;
                v587 = v1386;
                if ( v295 )
                {
                  goto LABEL_1180;
                }
              }
            }
            v700 = v1338;
            v701 = v1358;
            v609 = (unsigned __int64)v1453;
            v453 = (unsigned __int64)v1379;
            v588 = v1343;
            v507 = (unsigned __int64)v1393;
            v1415 = (unsigned __int64)v623 + v1434;
          }
          v702 = v1521;
          if ( v700 <= v588 )
          {
            if ( v507 >= v1521 + v453 )
            {
              v488 = v1521;
            }
            else
            {
              v488 = v507 - v453;
              v1521 = v507 - v453;
            }
            v434 = v1412;
            v745 = a7;
            v705 = v438;
            v746 = v438;
            v747 = v438;
            v748 = v453 - (_QWORD)v1412;
            v749 = (__m128i *)(v438 + 1);
            if ( a7 && (unsigned __int64)&v749->m128i_u64[1] + v748 + v748 / 0xFF > v1423 )
            {
LABEL_1335:
              v725 = v1379;
              goto LABEL_1341;
            }
            if ( v748 < 0xF )
            {
              *v746 = 16 * v748;
            }
            else
            {
              v750 = v748 - 15;
              *v746 = -16;
              if ( v748 - 15 >= 0xFF )
              {
                v751 = v750 * (unsigned __int128)0x8080808080808081uLL;
                BYTE8(v751) = -1;
                memset_thunk_772440563353939046(v749, SDWORD2(v751), v750 / 0xFF);
                v453 = (unsigned __int64)v1379;
                v749 = (__m128i *)((char *)v749 + v750 / 0xFF);
                v434 = v1412;
                v588 = v1343;
                LOBYTE(v750) = v750 / 0xFF + v750;
              }
              v749->m128i_i8[0] = v750;
              v749 = (__m128i *)((char *)v749 + 1);
              v745 = a7;
            }
            v752 = (__m128i *)((char *)v749 + v748);
            v753 = v434;
            if ( (unsigned __int64)((char *)v749 - (char *)v434 + 31) > 0x3E )
            {
              v754 = (char *)v752 - (char *)v749;
              if ( (char *)v752 - (char *)v749 >= 32 )
              {
                v755 = (char *)v434 - (char *)v749;
                do
                {
                  v756 = _mm_loadu_si128(v753);
                  v754 -= 32LL;
                  v753 += 2;
                  v757 = _mm_loadu_si128((__m128i *)((char *)v749 + v755 + 16));
                  *v749 = v756;
                  v749[1] = v757;
                  v749 += 2;
                }
                while ( v754 >= 32 );
              }
            }
            if ( v749 < v752 )
            {
              v758 = (char *)v753 - (char *)v749;
              do
              {
                v749->m128i_i64[0] = *(__int64 *)((char *)v749->m128i_i64 + v758);
                v749 = (__m128i *)((char *)v749 + 8);
              }
              while ( v749 < v752 );
            }
            v488 = v1521;
            v752->m128i_i16[0] = v1332;
            v759 = &v752->m128i_i8[2];
            v760 = v1521 - 4LL;
            if ( v745 && (unsigned __int64)&v759[v760 / 0xFF + 6] > v1423 )
            {
              v725 = v1379;
              goto LABEL_1341;
            }
            v761 = *v747;
            v428 = 1LL;
            if ( v760 < 0xF )
            {
              *v746 = v760 + v761;
            }
            else
            {
              v762 = v1521 - 19LL;
              *v746 = v761 + 15;
              if ( v762 >= 0x1FE )
              {
                v763 = v762 / 0x1FE;
                v762 %= 0x1FEuLL;
                do
                {
                  *v759 = -1;
                  v764 = v759 + 1;
                  *v764 = -1;
                  v759 = v764 + 1;
                  --v763;
                }
                while ( v763 );
              }
              if ( v762 >= 0xFF )
              {
                LOBYTE(v762) = v762 + 1;
                *v759++ = -1;
              }
              *v759++ = v762;
            }
            v765 = (const __m128i *)(v1521 + v453);
            v1379 = v1393;
            v766 = (char *)v1393 - (char *)v765;
            v705 = v759;
            v767 = v759;
            v768 = v759;
            v769 = v765;
            v770 = (__m128i *)(v759 + 1);
            v771 = a7;
            v725 = v1393;
            if ( a7 && (unsigned __int64)&v770->m128i_u64[1] + v766 / 0xFF + v766 > v1423 )
            {
              v780 = v1326;
              v434 = v769;
              v1412 = v769;
              goto LABEL_1333;
            }
            if ( v766 < 0xF )
            {
              *v767 = 16 * v766;
            }
            else
            {
              v772 = v766 - 15;
              *v767 = -16;
              if ( v766 - 15 >= 0xFF )
              {
                v773 = v772 * (unsigned __int128)0x8080808080808081uLL;
                BYTE8(v773) = -1;
                memset_thunk_772440563353939046(v770, SDWORD2(v773), v772 / 0xFF);
                v771 = a7;
                v770 = (__m128i *)((char *)v770 + v772 / 0xFF);
                v768 = v705;
                v428 = 1LL;
                v772 %= 0xFFuLL;
              }
              v770->m128i_i8[0] = v772;
              v770 = (__m128i *)((char *)v770 + 1);
            }
            v774 = (__m128i *)((char *)v770 + v766);
            if ( (char *)v770 - (char *)v769 >= 32 || (v1412 = v769, v434 = v769, (char *)v770 - (char *)v769 <= -32) )
            {
              v1412 = v769;
              v775 = (char *)v774 - (char *)v770;
              v434 = v769;
              if ( (char *)v774 - (char *)v770 >= 32 )
              {
                v1412 = v769;
                v776 = (char *)v769 - (char *)v770;
                do
                {
                  v777 = _mm_loadu_si128(v769);
                  v775 -= 32LL;
                  v769 += 2;
                  v778 = _mm_loadu_si128((__m128i *)((char *)v770 + v776 + 16));
                  *v770 = v777;
                  v770[1] = v778;
                  v770 += 2;
                }
                while ( v775 >= 32 );
              }
            }
            if ( v770 < v774 )
            {
              v779 = (char *)v769 - (char *)v770;
              do
              {
                v770->m128i_i64[0] = *(__int64 *)((char *)v770->m128i_i64 + v779);
                v770 = (__m128i *)((char *)v770 + 8);
              }
              while ( v770 < v774 );
            }
            v780 = v1326;
            v588 = v1343;
            v774->m128i_i16[0] = v1326;
            v438 = &v774->m128i_i8[2];
            v1426 = v438;
            v781 = v1343 - 4LL;
            if ( v771 && (unsigned __int64)&v438[v781 / 0xFF + 6] > v1423 )
            {
              v725 = v1393;
LABEL_1333:
              v807 = v780;
              v488 = v588;
LABEL_1342:
              v439 = v1423;
              goto LABEL_1343;
            }
            v782 = *v768;
            if ( v781 < 0xF )
            {
              *v767 = v782 + v781;
            }
            else
            {
              v783 = v1343 - 19LL;
              *v767 = v782 + 15;
              if ( v783 >= 0x1FE )
              {
                v784 = v783 / 0x1FE;
                v783 %= 0x1FEuLL;
                do
                {
                  *v438 = -1;
                  v785 = v438 + 1;
                  *v785 = -1;
                  v438 = v785 + 1;
                  --v784;
                }
                while ( v784 );
              }
              if ( v783 >= 0xFF )
              {
                LOBYTE(v783) = v783 + 1;
                *v438++ = -1;
              }
              *v438++ = v783;
              v1426 = v438;
            }
            v786 = v1453;
LABEL_1328:
            v1412 = v786;
            v434 = v786;
            v1379 = v786;
            v432 = v786;
LABEL_1329:
            if ( v432 > v1478 )
            {
              goto LABEL_1369;
            }
            v433 = HIDWORD(v1509);
            v8 = a1;
            goto LABEL_707;
          }
          v703 = (const __m128i *)(v1521 + v453);
          if ( v1415 < (unsigned __int64)v703->m128i_u64 + 3 )
          {
            break;
          }
          if ( v507 >= (unsigned __int64)v703 )
          {
            v488 = v1521;
          }
          else if ( (__int64)(v507 - v453) >= 18 )
          {
            v488 = v507 - v453;
            v1521 = v507 - v453;
          }
          else
          {
            v488 = v1521;
            if ( v1521 > 18 )
            {
              v488 = 18;
            }
            v1521 = v488;
            if ( v453 + v488 > v609 - 4 )
            {
              v488 = v588 + v507 - v453 - 4;
              v1521 = v488;
            }
            v704 = v488 + v453 - v507;
            if ( v704 > 0 )
            {
              v507 += v704;
              v588 -= v704;
              v1393 = (const __m128i *)v507;
              v1343 = v588;
            }
          }
          v705 = v438;
          v706 = v453 - (_QWORD)v1412;
          v707 = v438;
          v708 = v438;
          v709 = (__m128i *)(v438 + 1);
          if ( a7 && (unsigned __int64)&v709->m128i_u64[1] + v706 / 0xFFuLL + v706 > v1423 )
          {
            v725 = v1379;
            v434 = v1412;
            goto LABEL_1341;
          }
          if ( (unsigned __int64)v706 < 0xF )
          {
            *v707 = 16 * v706;
          }
          else
          {
            v710 = v706 - 15;
            *v707 = -16;
            if ( (unsigned __int64)(v706 - 15) >= 0xFF )
            {
              v711 = v710 * (unsigned __int128)0x8080808080808081uLL;
              BYTE8(v711) = -1;
              memset_thunk_772440563353939046(v709, SDWORD2(v711), v710 / 0xFF);
              v700 = v1338;
              v709 = (__m128i *)((char *)v709 + v710 / 0xFF);
              v453 = (unsigned __int64)v1379;
              v588 = v1343;
              LOBYTE(v710) = v710 / 0xFF + v710;
            }
            v709->m128i_i8[0] = v710;
            v709 = (__m128i *)((char *)v709 + 1);
            v507 = (unsigned __int64)v1393;
          }
          v712 = (__m128i *)((char *)v709 + v706);
          v713 = v1412;
          if ( (unsigned __int64)((char *)v709 - (char *)v1412 + 31) > 0x3E )
          {
            v714 = v706;
            if ( v706 >= 32 )
            {
              v715 = (char *)v1412 - (char *)v709;
              do
              {
                v716 = _mm_loadu_si128(v713);
                v714 -= 32LL;
                v713 += 2;
                v717 = _mm_loadu_si128((__m128i *)((char *)v709 + v715 + 16));
                *v709 = v716;
                v709[1] = v717;
                v709 += 2;
              }
              while ( v714 >= 32 );
            }
          }
          if ( v709 < v712 )
          {
            v718 = (char *)v713 - (char *)v709;
            do
            {
              v709->m128i_i64[0] = *(__int64 *)((char *)v709->m128i_i64 + v718);
              v709 = (__m128i *)((char *)v709 + 8);
            }
            while ( v709 < v712 );
          }
          v438 = &v712->m128i_i8[2];
          v488 = v1521;
          v712->m128i_i16[0] = v1332;
          v1426 = &v712->m128i_i8[2];
          v719 = v1521 - 4LL;
          if ( a7 )
          {
            v439 = v1423;
            if ( (unsigned __int64)&v438[v719 / 0xFF + 6] > v1423 )
            {
              v725 = v1379;
              v434 = v1412;
              v807 = v1332;
              goto LABEL_1343;
            }
          }
          v720 = *v708;
          if ( v719 < 0xF )
          {
            *v707 = v720 + v719;
          }
          else
          {
            v721 = v1521 - 19LL;
            *v707 = v720 + 15;
            if ( v721 >= 0x1FE )
            {
              v722 = v721 / 0x1FE;
              v721 %= 0x1FEuLL;
              do
              {
                *v438 = -1;
                v723 = v438 + 1;
                *v723 = -1;
                v438 = v723 + 1;
                --v722;
              }
              while ( v722 );
            }
            if ( v721 >= 0xFF )
            {
              LOBYTE(v721) = v721 + 1;
              *v438++ = -1;
            }
            *v438++ = v721;
            v1426 = v438;
          }
          v488 = v588;
          v1412 = (const __m128i *)(v1521 + v453);
          v587 = 0;
          v453 = v507;
          v1379 = (const __m128i *)v507;
          v507 = v1415;
          v1521 = v588;
          v588 = v700;
          v509 = v1478;
          v1393 = (const __m128i *)v1415;
          v1332 = v1326;
          v1326 = v1358;
          v1343 = v588;
        }
        if ( v1415 >= (unsigned __int64)v703 )
        {
          break;
        }
        v488 = v1521;
        v588 = v700;
        v509 = v1478;
        v507 = v1415;
        v1343 = v588;
        v587 = 0;
        v1393 = (const __m128i *)v1415;
        v1326 = v701;
      }
      if ( v507 < (unsigned __int64)v703 )
      {
        v724 = v1521 + v453 - v507;
        v1343 = v588 - v724;
        v1393 = (const __m128i *)(v724 + v507);
        if ( v588 - v724 < 4 )
        {
          v1393 = (const __m128i *)v1415;
          v1326 = v701;
          v1343 = v700;
        }
      }
      v725 = v1379;
      v726 = v1412;
      v705 = v438;
      v727 = v438;
      v728 = v438;
      v729 = (char *)v1379 - (char *)v1412;
      v730 = (__m128i *)(v438 + 1);
      if ( a7 && (unsigned __int64)&v730->m128i_u64[1] + v729 / 0xFFuLL + v729 > v1423 )
      {
        v488 = v1521;
        v434 = v1412;
LABEL_1341:
        v807 = v1332;
        goto LABEL_1342;
      }
      if ( (unsigned __int64)v729 < 0xF )
      {
        *v727 = 16 * v729;
      }
      else
      {
        v731 = v729 - 15;
        *v727 = -16;
        if ( (unsigned __int64)(v729 - 15) >= 0xFF )
        {
          v732 = v731 * (unsigned __int128)0x8080808080808081uLL;
          BYTE8(v732) = -1;
          memset_thunk_772440563353939046(v730, SDWORD2(v732), v731 / 0xFF);
          v702 = v1521;
          v730 = (__m128i *)((char *)v730 + v731 / 0xFF);
          v700 = v1338;
          v728 = v705;
          v726 = v1412;
          LOBYTE(v731) = v731 / 0xFF + v731;
        }
        v730->m128i_i8[0] = v731;
        v730 = (__m128i *)((char *)v730 + 1);
      }
      v733 = (__m128i *)((char *)v730 + v729);
      v734 = v726;
      if ( (unsigned __int64)((char *)v730 - (char *)v726 + 31) > 0x3E )
      {
        v735 = (char *)v1379 - (char *)v1412;
        if ( v729 >= 32 )
        {
          v736 = (char *)v726 - (char *)v730;
          do
          {
            v737 = _mm_loadu_si128(v734);
            v735 -= 32LL;
            v734 += 2;
            v738 = _mm_loadu_si128((__m128i *)((char *)v730 + v736 + 16));
            *v730 = v737;
            v730[1] = v738;
            v730 += 2;
          }
          while ( v735 >= 32 );
        }
      }
      if ( v730 < v733 )
      {
        v739 = (char *)v734 - (char *)v730;
        do
        {
          v730->m128i_i64[0] = *(__int64 *)((char *)v730->m128i_i64 + v739);
          v730 = (__m128i *)((char *)v730 + 8);
        }
        while ( v730 < v733 );
      }
      v438 = &v733->m128i_i8[2];
      v740 = v702 - 4;
      v733->m128i_i16[0] = v1332;
      v1426 = &v733->m128i_i8[2];
      if ( !a7 || (v439 = v1423, (unsigned __int64)&v438[v740 / 0xFF + 6] <= v1423) )
      {
        v741 = *v728;
        if ( v740 < 0xF )
        {
          *v727 = v740 + v741;
        }
        else
        {
          v742 = v702 - 19;
          *v727 = v741 + 15;
          if ( (unsigned __int64)(v702 - 19) >= 0x1FE )
          {
            v743 = v742 / 0x1FE;
            v742 %= 0x1FEuLL;
            do
            {
              *v438 = -1;
              v744 = v438 + 1;
              *v744 = -1;
              v438 = v744 + 1;
              --v743;
            }
            while ( v743 );
          }
          if ( v742 >= 0xFF )
          {
            LOBYTE(v742) = v742 + 1;
            *v438++ = -1;
          }
          *v438++ = v742;
          v1426 = v438;
        }
        v488 = v700;
        v453 = v1415;
        v505 = v1326;
        v507 = (unsigned __int64)v1393;
        v506 = v1393;
        v508 = v1343;
        v1379 = (const __m128i *)v1415;
        v1412 = v703;
        v1332 = v1358;
        v1521 = v700;
        v1348 = v1326;
        continue;
      }
      break;
    }
    v488 = v1521;
    v434 = v1412;
LABEL_1339:
    v725 = v1379;
    v807 = v1332;
LABEL_1343:
    if ( a7 != 2 )
    {
      v826 = 0;
LABEL_1389:
      LOBYTE(v428) = 1;
      goto LABEL_1390;
    }
    v808 = (char *)v725 - (char *)v434;
    v438 = v705;
    v809 = ((char *)v725 - (char *)v434 + 240) / 0xFFuLL + (char *)v725 - (char *)v434 + 1;
    if ( (unsigned __int64)&v705[v809] > v439 - 3 )
    {
      goto LABEL_1374;
    }
    if ( v488 > 255 * (v439 - 3 - v809 - (unsigned __int64)v705) + 18 )
    {
      v488 = 255 * (v439 - 3 - v809 - (_DWORD)v705) + 18;
    }
    v810 = v488;
    if ( (__int64)(v488 + v439 - v809 - (_QWORD)v705 + 2) < 12 )
    {
LABEL_1374:
      v428 = 1LL;
    }
    else
    {
      v811 = (__m128i *)(v705 + 1);
      if ( (unsigned __int64)v808 < 0xF )
      {
        v428 = 1LL;
        *v705 = 16 * v808;
      }
      else
      {
        v812 = v808 - 15;
        *v705 = -16;
        if ( (unsigned __int64)(v808 - 15) >= 0xFF )
        {
          v813 = v812 * (unsigned __int128)0x8080808080808081uLL;
          BYTE8(v813) = -1;
          memset_thunk_772440563353939046(v705 + 1, SDWORD2(v813), v812 / 0xFF);
          v434 = v1412;
          v811 = (__m128i *)((char *)v811 + v812 / 0xFF);
          v812 %= 0xFFuLL;
        }
        v428 = 1LL;
        v811->m128i_i8[0] = v812;
        v811 = (__m128i *)((char *)v811 + 1);
      }
      v814 = (__m128i *)((char *)v811 + v808);
      if ( (unsigned __int64)((char *)v811 - (char *)v434 + 31) > 0x3E )
      {
        v815 = v808;
        if ( v808 >= 32 )
        {
          v816 = (char *)v434 - (char *)v811;
          do
          {
            v817 = _mm_loadu_si128(v434);
            v815 -= 32LL;
            v434 += 2;
            v818 = _mm_loadu_si128((__m128i *)((char *)v811 + v816 + 16));
            *v811 = v817;
            v811[1] = v818;
            v811 += 2;
          }
          while ( v815 >= 32 );
        }
      }
      if ( v811 < v814 )
      {
        v819 = (char *)v434 - (char *)v811;
        do
        {
          v811->m128i_i64[0] = *(__int64 *)((char *)v811->m128i_i64 + v819);
          v811 = (__m128i *)((char *)v811 + 8);
        }
        while ( v811 < v814 );
      }
      v814->m128i_i16[0] = v807;
      v820 = *v705;
      v438 = &v814->m128i_i8[2];
      if ( (unsigned __int64)(v810 - 4) < 0xF )
      {
        *v705 = v810 - 4 + v820;
      }
      else
      {
        v821 = v810 - 19;
        *v705 = v820 + 15;
        if ( (unsigned __int64)(v810 - 19) >= 0x1FE )
        {
          v822 = v821 / 0x1FE;
          v821 %= 0x1FEuLL;
          do
          {
            *v438 = -1;
            v823 = v438 + 1;
            *v823 = -1;
            v438 = v823 + 1;
            --v822;
          }
          while ( v822 );
        }
        if ( v821 >= 0xFF )
        {
          LOBYTE(v821) = v821 + 1;
          *v438++ = -1;
        }
        *v438++ = v821;
      }
      v434 = (const __m128i *)((char *)v1379 + v810);
      v1412 = (const __m128i *)((char *)v1379 + v810);
LABEL_1369:
      v439 = v1423;
    }
    v435 = v1439;
  }
  v824 = v435 - (__int8 *)v434;
  v1440 = v824;
  v825 = v438;
  if ( a7 == 2 )
  {
    v439 += 5LL;
    goto LABEL_1376;
  }
  if ( a7 )
  {
LABEL_1376:
    if ( (unsigned __int64)&v438[(v824 + 240) / 0xFF + 1 + v824] > v439 )
    {
      if ( a7 == (_DWORD)v428 )
      {
        v826 = 0;
LABEL_1390:
        *((_BYTE *)a1 + 262183) = v428;
        return (unsigned int)v826;
      }
      v824 = v439 - (_QWORD)v438 - v428 - ((v439 - (unsigned __int64)v438 - v428 + 241) >> 8);
      v1440 = v824;
    }
  }
  v827 = v824 + (_DWORD)v434;
  if ( v824 < 0xF )
  {
    *v438 = 16 * v824;
    v831 = v428 + (_DWORD)v438;
  }
  else
  {
    *v438 = -16;
    v828 = v824 - 15;
    v829 = &v438[v428];
    if ( v824 - 15 >= 0xFF )
    {
      v830 = v828 * (unsigned __int128)0x8080808080808081uLL;
      BYTE8(v830) = -1;
      memset_thunk_772440563353939046(v829, SDWORD2(v830), v828 / 0xFF);
      v434 = v1412;
      v829 += v828 / 0xFF;
      v824 = v1440;
      LOBYTE(v828) = v828 / 0xFF + v828;
    }
    v825 = v829;
    *v829 = v828;
    v831 = (_DWORD)v829 + 1;
  }
  memmove(v825 + 1, v434, v824);
  v826 = v824 + v831 - (_DWORD)a3;
  *a4 = v827 - (_DWORD)Src;
LABEL_1388:
  if ( v826 <= 0 )
  {
    goto LABEL_1389;
  }
  return (unsigned int)v826;
}
