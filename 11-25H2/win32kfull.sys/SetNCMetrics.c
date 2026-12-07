/*
 * XREFs of ?SetNCMetrics@@YAXPEAUtagNONCLIENTMETRICSW@@@Z
 * Callers:
 *     xxxSetWindowNCMetrics
 * Callees:
 *     bSetDevDragWidth
 *     Get96DpiMetrics
 *     SortMonitorsInSpatialOrder
 */

void __fastcall SetNCMetrics(struct tagNONCLIENTMETRICSW *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rdx
  __int64 v14; // rt2
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  unsigned int v23; // edx
  __int64 v24; // rdx
  __int64 v25; // rt2
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  unsigned int v34; // ebx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  INT iBorderWidth; // r14d
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r13
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r12
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rbp
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rcx
  INT v54; // ebx
  __int64 v55; // rdx
  __int64 v56; // rax
  int v57; // edi
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rcx
  INT v61; // ebx
  __int64 v62; // rdx
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rcx
  INT v67; // ebx
  __int64 v68; // rdx
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rcx
  INT v72; // edi
  __int64 v73; // rcx
  INT v74; // ebx
  __int64 v75; // rdx
  __int64 v76; // rax
  INT v77; // ebx
  __int64 v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // rcx
  INT v81; // ebx
  __int64 v82; // rdx
  __int64 v83; // rax
  int v84; // esi
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // rcx
  __int64 v88; // rdx
  __int64 v89; // rcx
  INT v90; // ebx
  __int64 v91; // rdx
  __int64 v92; // rax
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // rcx
  INT v96; // ebx
  __int64 v97; // rdx
  __int64 v98; // rax
  INT v99; // ebx
  __int64 v100; // rcx
  __int64 v101; // rdx
  __int64 v102; // rcx
  INT v103; // ebx
  __int64 v104; // rdx
  __int64 v105; // rax
  INT v106; // esi
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // rcx
  __int64 v110; // rdx
  __int64 v111; // rcx
  INT v112; // ebx
  __int64 v113; // rdx
  __int64 v114; // rax
  __int64 v115; // rdx
  __int64 v116; // rcx
  __int64 v117; // rcx
  __int64 v118; // rdx
  __int64 v119; // rcx
  int v120; // ebx
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // rdx
  __int64 v124; // rcx
  int v125; // ebx
  __int64 v126; // rdx
  __int64 v127; // rcx
  __int64 v128; // rdx
  __int64 v129; // rcx
  int v130; // ebx
  __int64 v131; // rdx
  __int64 v132; // rcx
  __int64 v133; // rdx
  __int64 v134; // rcx
  INT v135; // ebx
  __int64 v136; // rdx
  __int64 v137; // rax
  INT v138; // ebx
  __int64 v139; // rdx
  __int64 v140; // rcx
  __int64 v141; // rcx
  __int64 v142; // rdx
  __int64 v143; // rcx
  INT v144; // ebx
  __int64 v145; // rdx
  __int64 v146; // rax
  INT v147; // ebx
  __int64 v148; // rdx
  __int64 v149; // rcx
  __int64 v150; // rcx
  __int64 v151; // rdx
  __int64 v152; // rcx
  INT v153; // ebx
  __int64 v154; // rdx
  __int64 v155; // rax
  INT v156; // ebx
  __int64 v157; // rdx
  __int64 v158; // rcx
  __int64 v159; // rcx
  __int64 v160; // rdx
  __int64 v161; // rcx
  INT v162; // ebx
  __int64 v163; // rdx
  __int64 v164; // rax
  INT v165; // ebx
  __int64 v166; // rdx
  __int64 v167; // rcx
  __int64 v168; // rcx
  __int64 v169; // rdx
  __int64 v170; // rcx
  INT v171; // ebx
  __int64 v172; // rdx
  __int64 v173; // rax
  INT v174; // ebx
  __int64 v175; // rdx
  __int64 v176; // rcx
  __int64 v177; // rcx
  __int64 v178; // rdx
  __int64 v179; // rcx
  INT v180; // ebx
  __int64 v181; // rdx
  __int64 v182; // rax
  INT v183; // ebx
  __int64 v184; // rdx
  __int64 v185; // rcx
  __int64 v186; // rcx
  __int64 v187; // rdx
  __int64 v188; // rcx
  INT v189; // ebx
  __int64 v190; // rdx
  __int64 v191; // rax
  INT v192; // ebx
  __int64 v193; // rdx
  __int64 v194; // rcx
  __int64 v195; // rdx
  __int64 v196; // rcx
  __int64 v197; // rax
  INT v198; // ebx
  __int64 v199; // rdx
  __int64 v200; // rcx
  __int64 v201; // rcx
  __int64 v202; // rdx
  __int64 v203; // rcx
  __int64 v204; // rdx
  __int64 v205; // rcx
  __int64 v206; // rdx
  __int64 v207; // rbx
  __int64 v208; // rdx
  __int64 v209; // rcx
  __int64 v210; // rcx
  int v211; // edi
  __int64 v212; // rdx
  __int64 v213; // rbx
  __int64 v214; // rdx
  __int64 v215; // rcx
  __int64 v216; // rcx
  int v217; // esi
  __int64 v218; // rdx
  __int64 v219; // rbx
  __int64 v220; // rdx
  __int64 v221; // rcx
  __int64 v222; // rcx
  int v223; // ebp
  __int64 v224; // rdx
  __int64 v225; // rbx
  __int64 v226; // rdx
  __int64 v227; // rcx
  __int64 v228; // rcx
  int v229; // r14d
  __int64 v230; // rdx
  __int64 v231; // rbx
  __int64 v232; // rdx
  __int64 v233; // rcx
  __int64 v234; // rax
  __int64 v235; // rdx
  __int64 v236; // rcx
  __int64 v237; // rax
  __int64 v238; // rdx
  __int64 v239; // rcx
  __int64 v240; // rdi
  __int64 v241; // rdx
  __int64 v242; // rcx
  __int64 v243; // rax
  __int64 v244; // rdx
  __int64 v245; // rcx
  __int64 v246; // rcx
  __int64 v247; // rdx
  __int64 v248; // rcx
  __int64 v249; // rdx
  __int64 v250; // rcx
  __int64 v251; // rdx
  __int64 v252; // rcx
  __int64 v253; // rdx
  __int64 v254; // rcx
  __int64 v255; // rdx
  __int64 v256; // rax
  __int64 v257; // rdx
  __int64 v258; // rcx
  __int64 v259; // rcx
  INT v260; // ebx
  __int64 v261; // rdx
  __int64 v262; // rax
  __int64 v263; // rcx
  INT v264; // ebx
  __int64 v265; // rdx
  __int64 v266; // rax
  __int64 v267; // rcx
  INT v268; // ebx
  __int64 v269; // rdx
  __int64 v270; // rax

  SetDpiDepSysMet(0LL, (unsigned int)a1->iScrollWidth);
  SetDpiDepSysMet(1LL, (unsigned int)a1->iScrollWidth);
  SetDpiDepSysMet(10LL, (unsigned int)a1->iScrollHeight);
  SetDpiDepSysMet(11LL, (unsigned int)a1->iScrollHeight);
  SetDpiDepSysMet(3LL, (unsigned int)a1->iScrollHeight);
  SetDpiDepSysMet(4LL, (unsigned int)a1->iScrollHeight);
  SetDpiDepSysMet(12LL, (unsigned int)a1->iCaptionWidth);
  SetDpiDepSysMet(13LL, (unsigned int)a1->iCaptionHeight);
  UserSessionState = W32GetUserSessionState(v3, v2);
  SetDpiDepSysMet(2LL, (unsigned int)(*(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 2336LL) + 1));
  if ( a1->cbSize == 504 )
  {
    SetDpiDepSysMet(29LL, (unsigned int)a1->iPaddedBorderWidth);
  }
  v7 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 21056);
  v10 = W32GetUserSessionState(v9, v8);
  v11 = (unsigned int)(*(_DWORD *)(v7 + 2332) - 2);
  v12 = *(int *)(*(_QWORD *)(v10 + 21056) + 2304LL) >> 31;
  LODWORD(v10) = *(_DWORD *)(*(_QWORD *)(v10 + 21056) + 2304LL);
  v13 = v12;
  v14 = __SPAIR64__(v12, v10) % 2;
  LODWORD(v10) = __SPAIR64__(v12, v10) / 2;
  LODWORD(v13) = v14;
  if ( (int)v11 < (int)v10 )
  {
    v15 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v11, v13) + 21056) + 2332LL) - 2;
  }
  else
  {
    v15 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v11, v13) + 21056) + 2304LL) / 2;
  }
  SetDpiDepSysMet(20LL, v15 & 0xFFFFFFFE);
  v18 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 21056);
  v21 = W32GetUserSessionState(v20, v19);
  v22 = (unsigned int)(*(_DWORD *)(v18 + 2336) - 2);
  v23 = *(int *)(*(_QWORD *)(v21 + 21056) + 2308LL) >> 31;
  LODWORD(v21) = *(_DWORD *)(*(_QWORD *)(v21 + 21056) + 2308LL);
  v24 = v23;
  v25 = __SPAIR64__(v23, v21) % 2;
  LODWORD(v21) = __SPAIR64__(v23, v21) / 2;
  LODWORD(v24) = v25;
  if ( (int)v22 < (int)v21 )
  {
    v26 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v22, v24) + 21056) + 2336LL) - 2;
  }
  else
  {
    v26 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v22, v24) + 21056) + 2308LL) / 2;
  }
  SetDpiDepSysMet(21LL, v26 & 0xFFFFFFFE);
  v29 = *(_QWORD *)(W32GetUserSessionState(v28, v27) + 21056);
  v33 = *(_QWORD *)(W32GetUserSessionState(v31, v30) + 21056);
  if ( *(_DWORD *)(v29 + 2364) < *(_DWORD *)(v33 + 2368) )
  {
    v34 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v33, v32) + 21056) + 2364LL);
  }
  else
  {
    v34 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v33, v32) + 21056) + 2368LL);
  }
  SetDpiDepSysMet(20LL, v34);
  SetDpiDepSysMet(21LL, v34);
  SetDpiDepSysMet(23LL, (unsigned int)a1->iSmCaptionWidth);
  SetDpiDepSysMet(24LL, (unsigned int)a1->iSmCaptionHeight);
  v37 = W32GetUserSessionState(v36, v35);
  SetDpiDepSysMet(22LL, (unsigned int)(*(_DWORD *)(*(_QWORD *)(v37 + 21056) + 2380LL) + 1));
  SetDpiDepSysMet(25LL, (unsigned int)a1->iMenuWidth);
  SetDpiDepSysMet(26LL, (unsigned int)a1->iMenuHeight);
  v40 = W32GetUserSessionState(v39, v38);
  SetDpiDepSysMet(9LL, (unsigned int)(*(_DWORD *)(*(_QWORD *)(v40 + 21056) + 2388LL) + 1));
  iBorderWidth = a1->iBorderWidth;
  v44 = *(_QWORD *)(W32GetUserSessionState(v43, v42) + 21056);
  *(_DWORD *)(v44 + 5100) = iBorderWidth;
  SetDpiDepSysMet(14LL, (unsigned int)(iBorderWidth + 3));
  SetDpiDepSysMet(15LL, (unsigned int)(iBorderWidth + 3));
  v47 = *(_QWORD *)(W32GetUserSessionState(v46, v45) + 21056);
  v50 = Get96DpiMetrics(v49, v48);
  v53 = *(_QWORD *)(W32GetUserSessionState(v52, v51) + 21056);
  v54 = *(unsigned __int16 *)(v53 + 6998);
  v56 = W32GetUserSessionState(v53, v55);
  v57 = *(_DWORD *)(v47 + 5220) + 2;
  if ( EngMulDiv(*(_DWORD *)(*(_QWORD *)(v56 + 21056) + 2336LL), 96, v54) > v57 )
  {
    v60 = *(_QWORD *)(W32GetUserSessionState(v59, v58) + 21056);
    v61 = *(unsigned __int16 *)(v60 + 6998);
    v63 = W32GetUserSessionState(v60, v62);
    v57 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v63 + 21056) + 2336LL), 96, v61);
  }
  v64 = *(_QWORD *)(W32GetUserSessionState(v59, v58) + 21056);
  *(_DWORD *)(v64 + 2456) = v57;
  v66 = *(_QWORD *)(W32GetUserSessionState(v64, v65) + 21056);
  v67 = *(unsigned __int16 *)(v66 + 6998);
  v69 = W32GetUserSessionState(v66, v68);
  v72 = 8;
  if ( EngMulDiv(*(_DWORD *)(*(_QWORD *)(v69 + 21056) + 2332LL), 96, v67) <= 8 )
  {
    v77 = 8;
  }
  else
  {
    v73 = *(_QWORD *)(W32GetUserSessionState(v71, v70) + 21056);
    v74 = *(unsigned __int16 *)(v73 + 6998);
    v76 = W32GetUserSessionState(v73, v75);
    v77 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v76 + 21056) + 2332LL), 96, v74);
  }
  v78 = *(_QWORD *)(W32GetUserSessionState(v71, v70) + 21056);
  *(_DWORD *)(v78 + 2452) = v77;
  v80 = *(_QWORD *)(W32GetUserSessionState(v78, v79) + 21056);
  v81 = *(unsigned __int16 *)(v80 + 6998);
  v83 = W32GetUserSessionState(v80, v82);
  v84 = *(_DWORD *)(v50 + 52) + 2;
  if ( EngMulDiv(*(_DWORD *)(*(_QWORD *)(v83 + 21056) + 2380LL), 96, v81) > v84 )
  {
    v263 = *(_QWORD *)(W32GetUserSessionState(v86, v85) + 21056);
    v264 = *(unsigned __int16 *)(v263 + 6998);
    v266 = W32GetUserSessionState(v263, v265);
    v84 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v266 + 21056) + 2380LL), 96, v264);
  }
  v87 = *(_QWORD *)(W32GetUserSessionState(v86, v85) + 21056);
  *(_DWORD *)(v87 + 2500) = v84;
  v89 = *(_QWORD *)(W32GetUserSessionState(v87, v88) + 21056);
  v90 = *(unsigned __int16 *)(v89 + 6998);
  v92 = W32GetUserSessionState(v89, v91);
  if ( EngMulDiv(*(_DWORD *)(*(_QWORD *)(v92 + 21056) + 2376LL), 96, v90) <= 8 )
  {
    v99 = 8;
  }
  else
  {
    v95 = *(_QWORD *)(W32GetUserSessionState(v94, v93) + 21056);
    v96 = *(unsigned __int16 *)(v95 + 6998);
    v98 = W32GetUserSessionState(v95, v97);
    v99 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v98 + 21056) + 2376LL), 96, v96);
  }
  v100 = *(_QWORD *)(W32GetUserSessionState(v94, v93) + 21056);
  *(_DWORD *)(v100 + 2496) = v99;
  v102 = *(_QWORD *)(W32GetUserSessionState(v100, v101) + 21056);
  v103 = *(unsigned __int16 *)(v102 + 6998);
  v105 = W32GetUserSessionState(v102, v104);
  v106 = *(_DWORD *)(v50 + 36);
  if ( EngMulDiv(*(_DWORD *)(*(_QWORD *)(v105 + 21056) + 2388LL), 96, v103) > v106 )
  {
    v259 = *(_QWORD *)(W32GetUserSessionState(v108, v107) + 21056);
    v260 = *(unsigned __int16 *)(v259 + 6998);
    v262 = W32GetUserSessionState(v259, v261);
    v106 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v262 + 21056) + 2388LL), 96, v260);
  }
  v109 = *(_QWORD *)(W32GetUserSessionState(v108, v107) + 21056);
  *(_DWORD *)(v109 + 2508) = v106;
  v111 = *(_QWORD *)(W32GetUserSessionState(v109, v110) + 21056);
  v112 = *(unsigned __int16 *)(v111 + 6998);
  v114 = W32GetUserSessionState(v111, v113);
  if ( EngMulDiv(*(_DWORD *)(*(_QWORD *)(v114 + 21056) + 2384LL), 96, v112) > 8 )
  {
    v267 = *(_QWORD *)(W32GetUserSessionState(v116, v115) + 21056);
    v268 = *(unsigned __int16 *)(v267 + 6998);
    v270 = W32GetUserSessionState(v267, v269);
    v72 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v270 + 21056) + 2384LL), 96, v268);
  }
  v117 = *(_QWORD *)(W32GetUserSessionState(v116, v115) + 21056);
  *(_DWORD *)(v117 + 2504) = v72;
  v119 = *(_QWORD *)(W32GetUserSessionState(v117, v118) + 21056);
  v120 = *(_DWORD *)(v119 + 2508) + 1;
  v122 = *(_QWORD *)(W32GetUserSessionState(v119, v121) + 21056);
  *(_DWORD *)(v122 + 2440) = v120;
  v124 = *(_QWORD *)(W32GetUserSessionState(v122, v123) + 21056);
  v125 = *(_DWORD *)(v124 + 2456) + 1;
  v127 = *(_QWORD *)(W32GetUserSessionState(v124, v126) + 21056);
  *(_DWORD *)(v127 + 2412) = v125;
  v129 = *(_QWORD *)(W32GetUserSessionState(v127, v128) + 21056);
  v130 = *(_DWORD *)(v129 + 2500) + 1;
  v132 = *(_QWORD *)(W32GetUserSessionState(v129, v131) + 21056);
  *(_DWORD *)(v132 + 2492) = v130;
  v134 = *(_QWORD *)(W32GetUserSessionState(v132, v133) + 21056);
  v135 = *(unsigned __int16 *)(v134 + 6998);
  v137 = W32GetUserSessionState(v134, v136);
  v138 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v137 + 21056) + 2400LL), 96, v135);
  v141 = *(_QWORD *)(W32GetUserSessionState(v140, v139) + 21056);
  *(_DWORD *)(v141 + 2520) = v138;
  v143 = *(_QWORD *)(W32GetUserSessionState(v141, v142) + 21056);
  v144 = *(unsigned __int16 *)(v143 + 6998);
  v146 = W32GetUserSessionState(v143, v145);
  v147 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v146 + 21056) + 2328LL), 96, v144);
  v150 = *(_QWORD *)(W32GetUserSessionState(v149, v148) + 21056);
  *(_DWORD *)(v150 + 2448) = v147;
  v152 = *(_QWORD *)(W32GetUserSessionState(v150, v151) + 21056);
  v153 = *(unsigned __int16 *)(v152 + 6998);
  v155 = W32GetUserSessionState(v152, v154);
  v156 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v155 + 21056) + 2300LL), 96, v153);
  v159 = *(_QWORD *)(W32GetUserSessionState(v158, v157) + 21056);
  *(_DWORD *)(v159 + 2420) = v156;
  v161 = *(_QWORD *)(W32GetUserSessionState(v159, v160) + 21056);
  v162 = *(unsigned __int16 *)(v161 + 6998);
  v164 = W32GetUserSessionState(v161, v163);
  v165 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v164 + 21056) + 2284LL), 96, v162);
  v168 = *(_QWORD *)(W32GetUserSessionState(v167, v166) + 21056);
  *(_DWORD *)(v168 + 2404) = v165;
  v170 = *(_QWORD *)(W32GetUserSessionState(v168, v169) + 21056);
  v171 = *(unsigned __int16 *)(v170 + 6998);
  v173 = W32GetUserSessionState(v170, v172);
  v174 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v173 + 21056) + 2288LL), 96, v171);
  v177 = *(_QWORD *)(W32GetUserSessionState(v176, v175) + 21056);
  *(_DWORD *)(v177 + 2408) = v174;
  v179 = *(_QWORD *)(W32GetUserSessionState(v177, v178) + 21056);
  v180 = *(unsigned __int16 *)(v179 + 6998);
  v182 = W32GetUserSessionState(v179, v181);
  v183 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v182 + 21056) + 2324LL), 96, v180);
  v186 = *(_QWORD *)(W32GetUserSessionState(v185, v184) + 21056);
  *(_DWORD *)(v186 + 2444) = v183;
  v188 = *(_QWORD *)(W32GetUserSessionState(v186, v187) + 21056);
  v189 = *(unsigned __int16 *)(v188 + 6998);
  v191 = W32GetUserSessionState(v188, v190);
  v192 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v191 + 21056) + 2296LL), 96, v189);
  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v194, v193) + 21056) + 2416LL) = v192;
  v197 = W32GetUserSessionState(v196, v195);
  v198 = EngMulDiv(iBorderWidth, 96, *(unsigned __int16 *)(*(_QWORD *)(v197 + 21056) + 6998LL));
  v201 = *(_QWORD *)(W32GetUserSessionState(v200, v199) + 21056);
  *(_DWORD *)(v201 + 5204) = v198;
  v198 += 3;
  v203 = *(_QWORD *)(W32GetUserSessionState(v201, v202) + 21056);
  *(_DWORD *)(v203 + 2460) = v198;
  v205 = *(_QWORD *)(W32GetUserSessionState(v203, v204) + 21056);
  *(_DWORD *)(v205 + 2464) = v198;
  v207 = *(_QWORD *)(W32GetUserSessionState(v205, v206) + 21056);
  v210 = *(_QWORD *)(W32GetUserSessionState(v209, v208) + 21056);
  v211 = *(_DWORD *)(v207 + 2340) + *(_DWORD *)(v210 + 2400);
  v213 = *(_QWORD *)(W32GetUserSessionState(v210, v212) + 21056);
  v216 = *(_QWORD *)(W32GetUserSessionState(v215, v214) + 21056);
  v217 = *(_DWORD *)(v213 + 2344) + *(_DWORD *)(v216 + 2400);
  v219 = *(_QWORD *)(W32GetUserSessionState(v216, v218) + 21056);
  v222 = *(_QWORD *)(W32GetUserSessionState(v221, v220) + 21056);
  v223 = *(_DWORD *)(v219 + 2460) + *(_DWORD *)(v222 + 2520);
  v225 = *(_QWORD *)(W32GetUserSessionState(v222, v224) + 21056);
  v228 = *(_QWORD *)(W32GetUserSessionState(v227, v226) + 21056);
  v229 = *(_DWORD *)(v225 + 2464) + *(_DWORD *)(v228 + 2520);
  v231 = *(_QWORD *)(W32GetUserSessionState(v228, v230) + 21056);
  v234 = W32GetUserSessionState(v233, v232);
  SetDpiDepSysMet(
    16LL,
    (unsigned int)(*(_DWORD *)(v231 + 2336)
                 + 3 * *(_DWORD *)(*(_QWORD *)(v234 + 21056) + 2332LL)
                 + 2 * (v211 + 2 * (*(_DWORD *)(v44 + 5112) + 1))));
  v237 = W32GetUserSessionState(v236, v235);
  SetDpiDepSysMet(17LL, (unsigned int)(*(_DWORD *)(*(_QWORD *)(v237 + 21056) + 2292LL) + 2 * v217));
  v240 = *(_QWORD *)(W32GetUserSessionState(v239, v238) + 21056);
  v243 = W32GetUserSessionState(v242, v241);
  v244 = (unsigned int)(v223 + 2 * *(_DWORD *)(v47 + 5216) + 2);
  v245 = (unsigned int)(3 * *(_DWORD *)(*(_QWORD *)(v243 + 21056) + 2452LL));
  LODWORD(v231) = *(_DWORD *)(v240 + 2456) + v245 + 2 * v244;
  v246 = *(_QWORD *)(W32GetUserSessionState(v245, v244) + 21056);
  *(_DWORD *)(v246 + 2468) = v231;
  v248 = *(_QWORD *)(W32GetUserSessionState(v246, v247) + 21056);
  LODWORD(v231) = *(_DWORD *)(v248 + 2412) + 2 * v229;
  v250 = *(_QWORD *)(W32GetUserSessionState(v248, v249) + 21056);
  *(_DWORD *)(v250 + 2472) = v231;
  v252 = *(_QWORD *)(W32GetUserSessionState(v250, v251) + 21056);
  LODWORD(v231) = *(_DWORD *)(v252 + 2336) + 6;
  v254 = *(_QWORD *)(W32GetUserSessionState(v252, v253) + 21056);
  *(_DWORD *)(v254 + 2128) = v231;
  LODWORD(v231) = a1->iBorderWidth;
  v256 = W32GetUserSessionState(v254, v255);
  bSetDevDragWidth(*(_QWORD *)(*(_QWORD *)(v256 + 44480) + 48LL), v231 + 3);
  SortMonitorsInSpatialOrder(v258, v257);
}
