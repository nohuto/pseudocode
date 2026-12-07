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
  __int64 v2; // rcx
  __int64 UserSessionState; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned int v20; // ebx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  INT iBorderWidth; // r14d
  __int64 v26; // rcx
  __int64 v27; // r13
  __int64 v28; // rcx
  __int64 v29; // r12
  __int64 v30; // rbp
  __int64 v31; // rcx
  __int64 v32; // rcx
  INT v33; // ebx
  __int64 v34; // rax
  int v35; // edi
  __int64 v36; // rcx
  __int64 v37; // rcx
  INT v38; // ebx
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rcx
  INT v42; // ebx
  __int64 v43; // rax
  __int64 v44; // rcx
  INT v45; // edi
  __int64 v46; // rcx
  INT v47; // ebx
  __int64 v48; // rax
  INT v49; // ebx
  __int64 v50; // rcx
  __int64 v51; // rcx
  INT v52; // ebx
  __int64 v53; // rax
  int v54; // esi
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  INT v58; // ebx
  __int64 v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rcx
  INT v62; // ebx
  __int64 v63; // rax
  INT v64; // ebx
  __int64 v65; // rcx
  __int64 v66; // rcx
  INT v67; // ebx
  __int64 v68; // rax
  INT v69; // esi
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rcx
  INT v73; // ebx
  __int64 v74; // rax
  __int64 v75; // rcx
  __int64 v76; // rcx
  __int64 v77; // rcx
  int v78; // ebx
  __int64 v79; // rcx
  __int64 v80; // rcx
  int v81; // ebx
  __int64 v82; // rcx
  __int64 v83; // rcx
  int v84; // ebx
  __int64 v85; // rcx
  __int64 v86; // rcx
  INT v87; // ebx
  __int64 v88; // rax
  INT v89; // ebx
  __int64 v90; // rcx
  __int64 v91; // rcx
  __int64 v92; // rcx
  INT v93; // ebx
  __int64 v94; // rax
  INT v95; // ebx
  __int64 v96; // rcx
  __int64 v97; // rcx
  __int64 v98; // rcx
  INT v99; // ebx
  __int64 v100; // rax
  INT v101; // ebx
  __int64 v102; // rcx
  __int64 v103; // rcx
  __int64 v104; // rcx
  INT v105; // ebx
  __int64 v106; // rax
  INT v107; // ebx
  __int64 v108; // rcx
  __int64 v109; // rcx
  __int64 v110; // rcx
  INT v111; // ebx
  __int64 v112; // rax
  INT v113; // ebx
  __int64 v114; // rcx
  __int64 v115; // rcx
  __int64 v116; // rcx
  INT v117; // ebx
  __int64 v118; // rax
  INT v119; // ebx
  __int64 v120; // rcx
  __int64 v121; // rcx
  __int64 v122; // rcx
  INT v123; // ebx
  __int64 v124; // rax
  INT v125; // ebx
  __int64 v126; // rcx
  __int64 v127; // rcx
  __int64 v128; // rax
  INT v129; // ebx
  __int64 v130; // rcx
  __int64 v131; // rcx
  __int64 v132; // rcx
  __int64 v133; // rcx
  __int64 v134; // rbx
  __int64 v135; // rcx
  __int64 v136; // rcx
  int v137; // edi
  __int64 v138; // rbx
  __int64 v139; // rcx
  __int64 v140; // rcx
  int v141; // esi
  __int64 v142; // rbx
  __int64 v143; // rcx
  __int64 v144; // rcx
  int v145; // ebp
  __int64 v146; // rbx
  __int64 v147; // rcx
  __int64 v148; // rcx
  int v149; // r14d
  __int64 v150; // rbx
  __int64 v151; // rcx
  __int64 v152; // rax
  __int64 v153; // rcx
  __int64 v154; // rax
  __int64 v155; // rcx
  __int64 v156; // rdi
  __int64 v157; // rcx
  __int64 v158; // rcx
  __int64 v159; // rcx
  __int64 v160; // rcx
  __int64 v161; // rcx
  __int64 v162; // rcx
  __int64 v163; // rcx
  __int64 v164; // rax
  __int64 v165; // rcx
  __int64 v166; // rcx
  INT v167; // ebx
  __int64 v168; // rax
  __int64 v169; // rcx
  INT v170; // ebx
  __int64 v171; // rax
  __int64 v172; // rcx
  INT v173; // ebx
  __int64 v174; // rax

  SetDpiDepSysMet(0LL, (unsigned int)a1->iScrollWidth);
  SetDpiDepSysMet(1LL, (unsigned int)a1->iScrollWidth);
  SetDpiDepSysMet(10LL, (unsigned int)a1->iScrollHeight);
  SetDpiDepSysMet(11LL, (unsigned int)a1->iScrollHeight);
  SetDpiDepSysMet(3LL, (unsigned int)a1->iScrollHeight);
  SetDpiDepSysMet(4LL, (unsigned int)a1->iScrollHeight);
  SetDpiDepSysMet(12LL, (unsigned int)a1->iCaptionWidth);
  SetDpiDepSysMet(13LL, (unsigned int)a1->iCaptionHeight);
  UserSessionState = W32GetUserSessionState(v2);
  SetDpiDepSysMet(2LL, (unsigned int)(*(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 2336LL) + 1));
  if ( a1->cbSize == 504 )
  {
    SetDpiDepSysMet(29LL, (unsigned int)a1->iPaddedBorderWidth);
  }
  v5 = *(_QWORD *)(W32GetUserSessionState(v4) + 21056);
  v7 = W32GetUserSessionState(v6);
  v8 = (unsigned int)(*(_DWORD *)(v5 + 2332) - 2);
  if ( (int)v8 < *(_DWORD *)(*(_QWORD *)(v7 + 21056) + 2304LL) / 2 )
  {
    v9 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v8) + 21056) + 2332LL) - 2;
  }
  else
  {
    v9 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v8) + 21056) + 2304LL) / 2;
  }
  SetDpiDepSysMet(20LL, v9 & 0xFFFFFFFE);
  v11 = *(_QWORD *)(W32GetUserSessionState(v10) + 21056);
  v13 = W32GetUserSessionState(v12);
  v14 = (unsigned int)(*(_DWORD *)(v11 + 2336) - 2);
  if ( (int)v14 < *(_DWORD *)(*(_QWORD *)(v13 + 21056) + 2308LL) / 2 )
  {
    v15 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v14) + 21056) + 2336LL) - 2;
  }
  else
  {
    v15 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v14) + 21056) + 2308LL) / 2;
  }
  SetDpiDepSysMet(21LL, v15 & 0xFFFFFFFE);
  v17 = *(_QWORD *)(W32GetUserSessionState(v16) + 21056);
  v19 = *(_QWORD *)(W32GetUserSessionState(v18) + 21056);
  if ( *(_DWORD *)(v17 + 2364) < *(_DWORD *)(v19 + 2368) )
  {
    v20 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v19) + 21056) + 2364LL);
  }
  else
  {
    v20 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v19) + 21056) + 2368LL);
  }
  SetDpiDepSysMet(20LL, v20);
  SetDpiDepSysMet(21LL, v20);
  SetDpiDepSysMet(23LL, (unsigned int)a1->iSmCaptionWidth);
  SetDpiDepSysMet(24LL, (unsigned int)a1->iSmCaptionHeight);
  v22 = W32GetUserSessionState(v21);
  SetDpiDepSysMet(22LL, (unsigned int)(*(_DWORD *)(*(_QWORD *)(v22 + 21056) + 2380LL) + 1));
  SetDpiDepSysMet(25LL, (unsigned int)a1->iMenuWidth);
  SetDpiDepSysMet(26LL, (unsigned int)a1->iMenuHeight);
  v24 = W32GetUserSessionState(v23);
  SetDpiDepSysMet(9LL, (unsigned int)(*(_DWORD *)(*(_QWORD *)(v24 + 21056) + 2388LL) + 1));
  iBorderWidth = a1->iBorderWidth;
  v27 = *(_QWORD *)(W32GetUserSessionState(v26) + 21056);
  *(_DWORD *)(v27 + 5100) = iBorderWidth;
  SetDpiDepSysMet(14LL, (unsigned int)(iBorderWidth + 3));
  SetDpiDepSysMet(15LL, (unsigned int)(iBorderWidth + 3));
  v29 = *(_QWORD *)(W32GetUserSessionState(v28) + 21056);
  v30 = Get96DpiMetrics();
  v32 = *(_QWORD *)(W32GetUserSessionState(v31) + 21056);
  v33 = *(unsigned __int16 *)(v32 + 6998);
  v34 = W32GetUserSessionState(v32);
  v35 = *(_DWORD *)(v29 + 5220) + 2;
  if ( EngMulDiv(*(_DWORD *)(*(_QWORD *)(v34 + 21056) + 2336LL), 96, v33) > v35 )
  {
    v37 = *(_QWORD *)(W32GetUserSessionState(v36) + 21056);
    v38 = *(unsigned __int16 *)(v37 + 6998);
    v39 = W32GetUserSessionState(v37);
    v35 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v39 + 21056) + 2336LL), 96, v38);
  }
  v40 = *(_QWORD *)(W32GetUserSessionState(v36) + 21056);
  *(_DWORD *)(v40 + 2456) = v35;
  v41 = *(_QWORD *)(W32GetUserSessionState(v40) + 21056);
  v42 = *(unsigned __int16 *)(v41 + 6998);
  v43 = W32GetUserSessionState(v41);
  v45 = 8;
  if ( EngMulDiv(*(_DWORD *)(*(_QWORD *)(v43 + 21056) + 2332LL), 96, v42) <= 8 )
  {
    v49 = 8;
  }
  else
  {
    v46 = *(_QWORD *)(W32GetUserSessionState(v44) + 21056);
    v47 = *(unsigned __int16 *)(v46 + 6998);
    v48 = W32GetUserSessionState(v46);
    v49 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v48 + 21056) + 2332LL), 96, v47);
  }
  v50 = *(_QWORD *)(W32GetUserSessionState(v44) + 21056);
  *(_DWORD *)(v50 + 2452) = v49;
  v51 = *(_QWORD *)(W32GetUserSessionState(v50) + 21056);
  v52 = *(unsigned __int16 *)(v51 + 6998);
  v53 = W32GetUserSessionState(v51);
  v54 = *(_DWORD *)(v30 + 52) + 2;
  if ( EngMulDiv(*(_DWORD *)(*(_QWORD *)(v53 + 21056) + 2380LL), 96, v52) > v54 )
  {
    v169 = *(_QWORD *)(W32GetUserSessionState(v55) + 21056);
    v170 = *(unsigned __int16 *)(v169 + 6998);
    v171 = W32GetUserSessionState(v169);
    v54 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v171 + 21056) + 2380LL), 96, v170);
  }
  v56 = *(_QWORD *)(W32GetUserSessionState(v55) + 21056);
  *(_DWORD *)(v56 + 2500) = v54;
  v57 = *(_QWORD *)(W32GetUserSessionState(v56) + 21056);
  v58 = *(unsigned __int16 *)(v57 + 6998);
  v59 = W32GetUserSessionState(v57);
  if ( EngMulDiv(*(_DWORD *)(*(_QWORD *)(v59 + 21056) + 2376LL), 96, v58) <= 8 )
  {
    v64 = 8;
  }
  else
  {
    v61 = *(_QWORD *)(W32GetUserSessionState(v60) + 21056);
    v62 = *(unsigned __int16 *)(v61 + 6998);
    v63 = W32GetUserSessionState(v61);
    v64 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v63 + 21056) + 2376LL), 96, v62);
  }
  v65 = *(_QWORD *)(W32GetUserSessionState(v60) + 21056);
  *(_DWORD *)(v65 + 2496) = v64;
  v66 = *(_QWORD *)(W32GetUserSessionState(v65) + 21056);
  v67 = *(unsigned __int16 *)(v66 + 6998);
  v68 = W32GetUserSessionState(v66);
  v69 = *(_DWORD *)(v30 + 36);
  if ( EngMulDiv(*(_DWORD *)(*(_QWORD *)(v68 + 21056) + 2388LL), 96, v67) > v69 )
  {
    v166 = *(_QWORD *)(W32GetUserSessionState(v70) + 21056);
    v167 = *(unsigned __int16 *)(v166 + 6998);
    v168 = W32GetUserSessionState(v166);
    v69 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v168 + 21056) + 2388LL), 96, v167);
  }
  v71 = *(_QWORD *)(W32GetUserSessionState(v70) + 21056);
  *(_DWORD *)(v71 + 2508) = v69;
  v72 = *(_QWORD *)(W32GetUserSessionState(v71) + 21056);
  v73 = *(unsigned __int16 *)(v72 + 6998);
  v74 = W32GetUserSessionState(v72);
  if ( EngMulDiv(*(_DWORD *)(*(_QWORD *)(v74 + 21056) + 2384LL), 96, v73) > 8 )
  {
    v172 = *(_QWORD *)(W32GetUserSessionState(v75) + 21056);
    v173 = *(unsigned __int16 *)(v172 + 6998);
    v174 = W32GetUserSessionState(v172);
    v45 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v174 + 21056) + 2384LL), 96, v173);
  }
  v76 = *(_QWORD *)(W32GetUserSessionState(v75) + 21056);
  *(_DWORD *)(v76 + 2504) = v45;
  v77 = *(_QWORD *)(W32GetUserSessionState(v76) + 21056);
  v78 = *(_DWORD *)(v77 + 2508) + 1;
  v79 = *(_QWORD *)(W32GetUserSessionState(v77) + 21056);
  *(_DWORD *)(v79 + 2440) = v78;
  v80 = *(_QWORD *)(W32GetUserSessionState(v79) + 21056);
  v81 = *(_DWORD *)(v80 + 2456) + 1;
  v82 = *(_QWORD *)(W32GetUserSessionState(v80) + 21056);
  *(_DWORD *)(v82 + 2412) = v81;
  v83 = *(_QWORD *)(W32GetUserSessionState(v82) + 21056);
  v84 = *(_DWORD *)(v83 + 2500) + 1;
  v85 = *(_QWORD *)(W32GetUserSessionState(v83) + 21056);
  *(_DWORD *)(v85 + 2492) = v84;
  v86 = *(_QWORD *)(W32GetUserSessionState(v85) + 21056);
  v87 = *(unsigned __int16 *)(v86 + 6998);
  v88 = W32GetUserSessionState(v86);
  v89 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v88 + 21056) + 2400LL), 96, v87);
  v91 = *(_QWORD *)(W32GetUserSessionState(v90) + 21056);
  *(_DWORD *)(v91 + 2520) = v89;
  v92 = *(_QWORD *)(W32GetUserSessionState(v91) + 21056);
  v93 = *(unsigned __int16 *)(v92 + 6998);
  v94 = W32GetUserSessionState(v92);
  v95 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v94 + 21056) + 2328LL), 96, v93);
  v97 = *(_QWORD *)(W32GetUserSessionState(v96) + 21056);
  *(_DWORD *)(v97 + 2448) = v95;
  v98 = *(_QWORD *)(W32GetUserSessionState(v97) + 21056);
  v99 = *(unsigned __int16 *)(v98 + 6998);
  v100 = W32GetUserSessionState(v98);
  v101 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v100 + 21056) + 2300LL), 96, v99);
  v103 = *(_QWORD *)(W32GetUserSessionState(v102) + 21056);
  *(_DWORD *)(v103 + 2420) = v101;
  v104 = *(_QWORD *)(W32GetUserSessionState(v103) + 21056);
  v105 = *(unsigned __int16 *)(v104 + 6998);
  v106 = W32GetUserSessionState(v104);
  v107 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v106 + 21056) + 2284LL), 96, v105);
  v109 = *(_QWORD *)(W32GetUserSessionState(v108) + 21056);
  *(_DWORD *)(v109 + 2404) = v107;
  v110 = *(_QWORD *)(W32GetUserSessionState(v109) + 21056);
  v111 = *(unsigned __int16 *)(v110 + 6998);
  v112 = W32GetUserSessionState(v110);
  v113 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v112 + 21056) + 2288LL), 96, v111);
  v115 = *(_QWORD *)(W32GetUserSessionState(v114) + 21056);
  *(_DWORD *)(v115 + 2408) = v113;
  v116 = *(_QWORD *)(W32GetUserSessionState(v115) + 21056);
  v117 = *(unsigned __int16 *)(v116 + 6998);
  v118 = W32GetUserSessionState(v116);
  v119 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v118 + 21056) + 2324LL), 96, v117);
  v121 = *(_QWORD *)(W32GetUserSessionState(v120) + 21056);
  *(_DWORD *)(v121 + 2444) = v119;
  v122 = *(_QWORD *)(W32GetUserSessionState(v121) + 21056);
  v123 = *(unsigned __int16 *)(v122 + 6998);
  v124 = W32GetUserSessionState(v122);
  v125 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v124 + 21056) + 2296LL), 96, v123);
  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v126) + 21056) + 2416LL) = v125;
  v128 = W32GetUserSessionState(v127);
  v129 = EngMulDiv(iBorderWidth, 96, *(unsigned __int16 *)(*(_QWORD *)(v128 + 21056) + 6998LL));
  v131 = *(_QWORD *)(W32GetUserSessionState(v130) + 21056);
  *(_DWORD *)(v131 + 5204) = v129;
  v129 += 3;
  v132 = *(_QWORD *)(W32GetUserSessionState(v131) + 21056);
  *(_DWORD *)(v132 + 2460) = v129;
  v133 = *(_QWORD *)(W32GetUserSessionState(v132) + 21056);
  *(_DWORD *)(v133 + 2464) = v129;
  v134 = *(_QWORD *)(W32GetUserSessionState(v133) + 21056);
  v136 = *(_QWORD *)(W32GetUserSessionState(v135) + 21056);
  v137 = *(_DWORD *)(v134 + 2340) + *(_DWORD *)(v136 + 2400);
  v138 = *(_QWORD *)(W32GetUserSessionState(v136) + 21056);
  v140 = *(_QWORD *)(W32GetUserSessionState(v139) + 21056);
  v141 = *(_DWORD *)(v138 + 2344) + *(_DWORD *)(v140 + 2400);
  v142 = *(_QWORD *)(W32GetUserSessionState(v140) + 21056);
  v144 = *(_QWORD *)(W32GetUserSessionState(v143) + 21056);
  v145 = *(_DWORD *)(v142 + 2460) + *(_DWORD *)(v144 + 2520);
  v146 = *(_QWORD *)(W32GetUserSessionState(v144) + 21056);
  v148 = *(_QWORD *)(W32GetUserSessionState(v147) + 21056);
  v149 = *(_DWORD *)(v146 + 2464) + *(_DWORD *)(v148 + 2520);
  v150 = *(_QWORD *)(W32GetUserSessionState(v148) + 21056);
  v152 = W32GetUserSessionState(v151);
  SetDpiDepSysMet(
    16LL,
    (unsigned int)(*(_DWORD *)(v150 + 2336)
                 + 3 * *(_DWORD *)(*(_QWORD *)(v152 + 21056) + 2332LL)
                 + 2 * (v137 + 2 * (*(_DWORD *)(v27 + 5112) + 1))));
  v154 = W32GetUserSessionState(v153);
  SetDpiDepSysMet(17LL, (unsigned int)(*(_DWORD *)(*(_QWORD *)(v154 + 21056) + 2292LL) + 2 * v141));
  v156 = *(_QWORD *)(W32GetUserSessionState(v155) + 21056);
  v158 = (unsigned int)(3 * *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v157) + 21056) + 2452LL));
  LODWORD(v150) = *(_DWORD *)(v156 + 2456) + v158 + 2 * (v145 + 2 * *(_DWORD *)(v29 + 5216) + 2);
  v159 = *(_QWORD *)(W32GetUserSessionState(v158) + 21056);
  *(_DWORD *)(v159 + 2468) = v150;
  v160 = *(_QWORD *)(W32GetUserSessionState(v159) + 21056);
  LODWORD(v150) = *(_DWORD *)(v160 + 2412) + 2 * v149;
  v161 = *(_QWORD *)(W32GetUserSessionState(v160) + 21056);
  *(_DWORD *)(v161 + 2472) = v150;
  v162 = *(_QWORD *)(W32GetUserSessionState(v161) + 21056);
  LODWORD(v150) = *(_DWORD *)(v162 + 2336) + 6;
  v163 = *(_QWORD *)(W32GetUserSessionState(v162) + 21056);
  *(_DWORD *)(v163 + 2128) = v150;
  LODWORD(v150) = a1->iBorderWidth;
  v164 = W32GetUserSessionState(v163);
  bSetDevDragWidth(*(_QWORD *)(*(_QWORD *)(v164 + 44480) + 48LL), v150 + 3);
  SortMonitorsInSpatialOrder(v165);
}
