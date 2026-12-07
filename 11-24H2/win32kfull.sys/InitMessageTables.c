/*
 * XREFs of InitMessageTables
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 InitMessageTables()
{
  WPP_TRACE_CONTROL_BLOCK *v0; // rcx
  char v1; // bl
  char v2; // di
  unsigned __int16 v3; // di
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // rdx
  unsigned int v7; // eax
  unsigned int v8; // ecx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned __int16 v12; // di
  __int64 v13; // r8
  __int64 v14; // rbx
  __int64 v15; // rdx
  unsigned int v16; // eax
  unsigned int v17; // ecx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned __int16 v21; // di
  __int64 v22; // r8
  __int64 v23; // rbx
  __int64 v24; // rdx
  unsigned int v25; // eax
  unsigned int v26; // ecx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rbx
  unsigned int v33; // eax
  unsigned int v34; // ecx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  unsigned __int16 v38; // di
  __int64 v39; // r8
  __int64 v40; // rbx
  __int64 v41; // rdx
  unsigned int v42; // eax
  unsigned int v43; // ecx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rax
  unsigned __int16 v47; // di
  __int64 v48; // r8
  __int64 v49; // rbx
  __int64 v50; // rdx
  unsigned int v51; // eax
  unsigned int v52; // ecx
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rax
  unsigned __int16 v56; // di
  __int64 v57; // r8
  __int64 v58; // rbx
  __int64 v59; // rdx
  unsigned int v60; // eax
  unsigned int v61; // ecx
  __int64 v62; // rax
  __int64 v63; // rcx
  __int64 v64; // rax
  unsigned __int16 v65; // di
  __int64 v66; // r8
  __int64 v67; // rbx
  __int64 v68; // rdx
  unsigned int v69; // eax
  unsigned int v70; // ecx
  __int64 v71; // rax
  __int64 v72; // rcx
  __int64 v73; // rax
  unsigned __int16 v74; // si
  __int64 v75; // r8
  __int64 v76; // rbx
  __int64 v77; // rdx
  unsigned int v78; // eax
  unsigned int v79; // ecx
  __int64 v80; // rax
  __int64 v81; // rcx
  __int64 v82; // rax
  unsigned __int16 v83; // di
  __int64 v84; // r8
  __int64 v85; // rbx
  __int64 v86; // rdx
  unsigned int v87; // eax
  unsigned int v88; // ecx
  __int64 v89; // rax
  __int64 v90; // rcx
  __int64 v91; // rax
  __int64 v92; // r8
  __int64 v93; // rdx
  __int64 v94; // rbx
  unsigned int v95; // eax
  unsigned int v96; // ecx
  __int64 v97; // rax
  __int64 v98; // rcx
  __int64 v99; // rax
  unsigned __int16 v100; // di
  __int64 v101; // r8
  __int64 v102; // rbx
  __int64 v103; // rdx
  unsigned int v104; // eax
  unsigned int v105; // ecx
  __int64 v106; // rax
  __int64 v107; // rcx
  __int64 v108; // rax
  unsigned __int16 v109; // di
  __int64 v110; // r8
  __int64 v111; // rbx
  __int64 v112; // rdx
  unsigned int v113; // eax
  unsigned int v114; // ecx
  __int64 v115; // rax
  __int64 v116; // rcx
  __int64 v117; // rax
  unsigned __int16 v118; // di
  __int64 v119; // r8
  __int64 v120; // rbx
  __int64 v121; // rdx
  unsigned int v122; // eax
  unsigned int v123; // ecx
  __int64 result; // rax
  __int64 v125; // r9
  __int64 v126; // rdx
  unsigned __int64 v127; // r8
  __int64 v128; // r9
  __int64 v129; // rdx
  unsigned __int64 v130; // r8
  __int64 v131; // r9
  __int64 v132; // rdx
  unsigned __int64 v133; // r8
  __int64 v134; // r9
  unsigned __int16 v135; // ax
  __int64 v136; // rdx
  unsigned __int64 v137; // r8
  __int64 v138; // r9
  __int64 v139; // rdx
  unsigned __int64 v140; // r8
  __int64 v141; // r9
  __int64 v142; // rdx
  unsigned __int64 v143; // r8
  __int64 v144; // r9
  __int64 v145; // rdx
  unsigned __int64 v146; // r8
  __int64 v147; // r9
  __int64 v148; // rdx
  unsigned __int64 v149; // r8
  __int64 v150; // r9
  unsigned __int16 v151; // ax
  __int64 v152; // rdx
  unsigned __int64 v153; // r8
  __int64 v154; // r9
  __int64 v155; // rdx
  unsigned __int64 v156; // r8
  __int64 v157; // r9
  __int64 v158; // rdx
  unsigned __int64 v159; // r8
  __int64 v160; // r9
  __int64 v161; // rdx
  unsigned __int64 v162; // r8
  __int64 v163; // r9
  __int64 v164; // rdx
  unsigned __int64 v165; // r8
  __int64 v166; // r9
  __int64 UserSessionState; // rax

  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || (v1 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v1 = 0;
  }
  v2 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v1 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v1,
      v2,
      *(void **)(UserSessionState + 56744),
      4u,
      3u,
      0xCu,
      &WPP_4bf0cad07f6235bd456f595bc53430a7_Traceguids);
  }
  v3 = 51;
  v4 = W32GetUserSessionState(v0);
  LODWORD(v5) = 0;
  LOWORD(v6) = 51;
  *(_DWORD *)(v4 + 21600) = 0;
  v7 = 0;
  do
  {
    v8 = v7;
    if ( (unsigned __int16)v6 > v7 )
    {
      *(_DWORD *)(v4 + 21600) = (unsigned __int16)v6;
      v8 = (unsigned __int16)v6;
    }
    v5 = (unsigned int)(v5 + 1);
    v7 = v8;
    v6 = (unsigned __int16)word_14037BC10[v5];
  }
  while ( (_WORD)v6 );
  v9 = SharedAlloc((v8 >> 3) + 1, v6, v5);
  *(_QWORD *)(v4 + 21608) = v9;
  if ( v9 )
  {
    LODWORD(v125) = 0;
    do
    {
      v126 = *(_QWORD *)(v4 + 21608);
      v125 = (unsigned int)(v125 + 1);
      v127 = (unsigned __int64)v3 >> 3;
      v10 = *(unsigned __int8 *)(v127 + v126);
      LODWORD(v10) = v10 | (1 << (v3 & 7));
      *(_BYTE *)(v127 + v126) = v10;
      v3 = word_14037BC10[v125];
    }
    while ( v3 );
  }
  v11 = W32GetUserSessionState(v10);
  v12 = 6;
  LODWORD(v13) = 0;
  v14 = v11;
  LOWORD(v15) = 6;
  *(_DWORD *)(v11 + 21616) = 0;
  v16 = 0;
  do
  {
    v17 = v16;
    if ( (unsigned __int16)v15 > v16 )
    {
      *(_DWORD *)(v14 + 21616) = (unsigned __int16)v15;
      v17 = (unsigned __int16)v15;
    }
    v13 = (unsigned int)(v13 + 1);
    v16 = v17;
    v15 = (unsigned __int16)word_14037BC70[v13];
  }
  while ( (_WORD)v15 );
  v18 = SharedAlloc((v17 >> 3) + 1, v15, v13);
  *(_QWORD *)(v14 + 21624) = v18;
  if ( v18 )
  {
    LODWORD(v128) = 0;
    do
    {
      v129 = *(_QWORD *)(v14 + 21624);
      v128 = (unsigned int)(v128 + 1);
      v130 = (unsigned __int64)v12 >> 3;
      v19 = *(unsigned __int8 *)(v130 + v129);
      LODWORD(v19) = v19 | (1 << (v12 & 7));
      *(_BYTE *)(v130 + v129) = v19;
      v12 = word_14037BC70[v128];
    }
    while ( v12 );
  }
  v20 = W32GetUserSessionState(v19);
  v21 = 57;
  LODWORD(v22) = 0;
  v23 = v20;
  LOWORD(v24) = 57;
  *(_DWORD *)(v20 + 21264) = 0;
  v25 = 0;
  do
  {
    v26 = v25;
    if ( (unsigned __int16)v24 > v25 )
    {
      *(_DWORD *)(v23 + 21264) = (unsigned __int16)v24;
      v26 = (unsigned __int16)v24;
    }
    v22 = (unsigned int)(v22 + 1);
    v25 = v26;
    v24 = (unsigned __int16)word_14037C090[v22];
  }
  while ( (_WORD)v24 );
  v27 = SharedAlloc((v26 >> 3) + 1, v24, v22);
  *(_QWORD *)(v23 + 21272) = v27;
  if ( v27 )
  {
    LODWORD(v131) = 0;
    do
    {
      v132 = *(_QWORD *)(v23 + 21272);
      v131 = (unsigned int)(v131 + 1);
      v133 = (unsigned __int64)v21 >> 3;
      v28 = *(unsigned __int8 *)(v133 + v132);
      LODWORD(v28) = v28 | (1 << (v21 & 7));
      *(_BYTE *)(v133 + v132) = v28;
      v21 = word_14037C090[v131];
    }
    while ( v21 );
  }
  v29 = W32GetUserSessionState(v28);
  LODWORD(v30) = 0;
  LOWORD(v31) = 1;
  v32 = v29;
  *(_DWORD *)(v29 + 21104) = 0;
  v33 = 0;
  do
  {
    v34 = v33;
    if ( (unsigned __int16)v31 > v33 )
    {
      *(_DWORD *)(v32 + 21104) = (unsigned __int16)v31;
      v34 = (unsigned __int16)v31;
    }
    v30 = (unsigned int)(v30 + 1);
    v33 = v34;
    v31 = (unsigned __int16)word_14037BFC8[v30];
  }
  while ( (_WORD)v31 );
  v35 = SharedAlloc((v34 >> 3) + 1, v31, v30);
  *(_QWORD *)(v32 + 21112) = v35;
  if ( v35 )
  {
    LODWORD(v134) = 0;
    v135 = 1;
    do
    {
      v136 = *(_QWORD *)(v32 + 21112);
      v134 = (unsigned int)(v134 + 1);
      v137 = (unsigned __int64)v135 >> 3;
      v36 = *(unsigned __int8 *)(v137 + v136);
      LODWORD(v36) = v36 | (1 << (v135 & 7));
      *(_BYTE *)(v137 + v136) = v36;
      v135 = word_14037BFC8[v134];
    }
    while ( v135 );
  }
  v37 = W32GetUserSessionState(v36);
  v38 = 129;
  LODWORD(v39) = 0;
  v40 = v37;
  LOWORD(v41) = 129;
  *(_DWORD *)(v37 + 21136) = 0;
  v42 = 0;
  do
  {
    v43 = v42;
    if ( (unsigned __int16)v41 > v42 )
    {
      *(_DWORD *)(v40 + 21136) = (unsigned __int16)v41;
      v43 = (unsigned __int16)v41;
    }
    v39 = (unsigned int)(v39 + 1);
    v42 = v43;
    v41 = (unsigned __int16)word_14037C030[v39];
  }
  while ( (_WORD)v41 );
  v44 = SharedAlloc((v43 >> 3) + 1, v41, v39);
  *(_QWORD *)(v40 + 21144) = v44;
  if ( v44 )
  {
    LODWORD(v138) = 0;
    do
    {
      v139 = *(_QWORD *)(v40 + 21144);
      v138 = (unsigned int)(v138 + 1);
      v140 = (unsigned __int64)v38 >> 3;
      v45 = *(unsigned __int8 *)(v140 + v139);
      LODWORD(v45) = v45 | (1 << (v38 & 7));
      *(_BYTE *)(v140 + v139) = v45;
      v38 = word_14037C030[v138];
    }
    while ( v38 );
  }
  v46 = W32GetUserSessionState(v45);
  v47 = 15;
  LODWORD(v48) = 0;
  v49 = v46;
  LOWORD(v50) = 15;
  *(_DWORD *)(v46 + 21152) = 0;
  v51 = 0;
  do
  {
    v52 = v51;
    if ( (unsigned __int16)v50 > v51 )
    {
      *(_DWORD *)(v49 + 21152) = (unsigned __int16)v50;
      v52 = (unsigned __int16)v50;
    }
    v48 = (unsigned int)(v48 + 1);
    v51 = v52;
    v50 = (unsigned __int16)word_14037C080[v48];
  }
  while ( (_WORD)v50 );
  v53 = SharedAlloc((v52 >> 3) + 1, v50, v48);
  *(_QWORD *)(v49 + 21160) = v53;
  if ( v53 )
  {
    LODWORD(v141) = 0;
    do
    {
      v142 = *(_QWORD *)(v49 + 21160);
      v141 = (unsigned int)(v141 + 1);
      v143 = (unsigned __int64)v47 >> 3;
      v54 = *(unsigned __int8 *)(v143 + v142);
      LODWORD(v54) = v54 | (1 << (v47 & 7));
      *(_BYTE *)(v143 + v142) = v54;
      v47 = word_14037C080[v141];
    }
    while ( v47 );
  }
  v55 = W32GetUserSessionState(v54);
  v56 = 369;
  LODWORD(v57) = 0;
  v58 = v55;
  LOWORD(v59) = 369;
  *(_DWORD *)(v55 + 21328) = 0;
  v60 = 0;
  do
  {
    v61 = v60;
    if ( (unsigned __int16)v59 > v60 )
    {
      *(_DWORD *)(v58 + 21328) = (unsigned __int16)v59;
      v61 = (unsigned __int16)v59;
    }
    v57 = (unsigned int)(v57 + 1);
    v60 = v61;
    v59 = (unsigned __int16)word_14037BFF8[v57];
  }
  while ( (_WORD)v59 );
  v62 = SharedAlloc((v61 >> 3) + 1, v59, v57);
  *(_QWORD *)(v58 + 21336) = v62;
  if ( v62 )
  {
    LODWORD(v144) = 0;
    do
    {
      v145 = *(_QWORD *)(v58 + 21336);
      v144 = (unsigned int)(v144 + 1);
      v146 = (unsigned __int64)v56 >> 3;
      v63 = *(unsigned __int8 *)(v146 + v145);
      LODWORD(v63) = v63 | (1 << (v56 & 7));
      *(_BYTE *)(v146 + v145) = v63;
      v56 = word_14037BFF8[v144];
    }
    while ( v56 );
  }
  v64 = W32GetUserSessionState(v63);
  v65 = 132;
  LODWORD(v66) = 0;
  v67 = v64;
  LOWORD(v68) = 132;
  *(_DWORD *)(v64 + 21216) = 0;
  v69 = 0;
  do
  {
    v70 = v69;
    if ( (unsigned __int16)v68 > v69 )
    {
      *(_DWORD *)(v67 + 21216) = (unsigned __int16)v68;
      v70 = (unsigned __int16)v68;
    }
    v66 = (unsigned int)(v66 + 1);
    v69 = v70;
    v68 = (unsigned __int16)word_14037BEC0[v66];
  }
  while ( (_WORD)v68 );
  v71 = SharedAlloc((v70 >> 3) + 1, v68, v66);
  *(_QWORD *)(v67 + 21224) = v71;
  if ( v71 )
  {
    LODWORD(v147) = 0;
    do
    {
      v148 = *(_QWORD *)(v67 + 21224);
      v147 = (unsigned int)(v147 + 1);
      v149 = (unsigned __int64)v65 >> 3;
      v72 = *(unsigned __int8 *)(v149 + v148);
      LODWORD(v72) = v72 | (1 << (v65 & 7));
      *(_BYTE *)(v149 + v148) = v72;
      v65 = word_14037BEC0[v147];
    }
    while ( v65 );
  }
  v73 = W32GetUserSessionState(v72);
  v74 = 398;
  LODWORD(v75) = 0;
  v76 = v73;
  LOWORD(v77) = 398;
  *(_DWORD *)(v73 + 21296) = 0;
  v78 = 0;
  do
  {
    v79 = v78;
    if ( (unsigned __int16)v77 > v78 )
    {
      *(_DWORD *)(v76 + 21296) = (unsigned __int16)v77;
      v79 = (unsigned __int16)v77;
    }
    v75 = (unsigned int)(v75 + 1);
    v78 = v79;
    v77 = (unsigned __int16)word_14037BF10[v75];
  }
  while ( (_WORD)v77 );
  v80 = SharedAlloc((v79 >> 3) + 1, v77, v75);
  *(_QWORD *)(v76 + 21304) = v80;
  if ( v80 )
  {
    LODWORD(v150) = 0;
    v151 = 398;
    do
    {
      v152 = *(_QWORD *)(v76 + 21304);
      v150 = (unsigned int)(v150 + 1);
      v153 = (unsigned __int64)v151 >> 3;
      v81 = *(unsigned __int8 *)(v153 + v152);
      LODWORD(v81) = v81 | (1 << (v151 & 7));
      *(_BYTE *)(v153 + v152) = v81;
      v151 = word_14037BF10[v150];
    }
    while ( v151 );
  }
  v82 = W32GetUserSessionState(v81);
  v83 = 359;
  LODWORD(v84) = 0;
  v85 = v82;
  LOWORD(v86) = 359;
  *(_DWORD *)(v82 + 21232) = 0;
  v87 = 0;
  do
  {
    v88 = v87;
    if ( (unsigned __int16)v86 > v87 )
    {
      *(_DWORD *)(v85 + 21232) = (unsigned __int16)v86;
      v88 = (unsigned __int16)v86;
    }
    v84 = (unsigned int)(v84 + 1);
    v87 = v88;
    v86 = (unsigned __int16)word_14037BD50[v84];
  }
  while ( (_WORD)v86 );
  v89 = SharedAlloc((v88 >> 3) + 1, v86, v84);
  *(_QWORD *)(v85 + 21240) = v89;
  if ( v89 )
  {
    LODWORD(v154) = 0;
    do
    {
      v155 = *(_QWORD *)(v85 + 21240);
      v154 = (unsigned int)(v154 + 1);
      v156 = (unsigned __int64)v83 >> 3;
      v90 = *(unsigned __int8 *)(v156 + v155);
      LODWORD(v90) = v90 | (1 << (v83 & 7));
      *(_BYTE *)(v156 + v155) = v90;
      v83 = word_14037BD50[v154];
    }
    while ( v83 );
  }
  v91 = W32GetUserSessionState(v90);
  LODWORD(v92) = 0;
  LOWORD(v93) = 398;
  v94 = v91;
  *(_DWORD *)(v91 + 21248) = 0;
  v95 = 0;
  do
  {
    v96 = v95;
    if ( (unsigned __int16)v93 > v95 )
    {
      *(_DWORD *)(v94 + 21248) = (unsigned __int16)v93;
      v96 = (unsigned __int16)v93;
    }
    v92 = (unsigned int)(v92 + 1);
    v95 = v96;
    v93 = (unsigned __int16)word_14037BF10[v92];
  }
  while ( (_WORD)v93 );
  v97 = SharedAlloc((v96 >> 3) + 1, v93, v92);
  *(_QWORD *)(v94 + 21256) = v97;
  if ( v97 )
  {
    LODWORD(v157) = 0;
    do
    {
      v158 = *(_QWORD *)(v94 + 21256);
      v157 = (unsigned int)(v157 + 1);
      v159 = (unsigned __int64)v74 >> 3;
      v98 = *(unsigned __int8 *)(v159 + v158);
      LODWORD(v98) = v98 | (1 << (v74 & 7));
      *(_BYTE *)(v159 + v158) = v98;
      v74 = word_14037BF10[v157];
    }
    while ( v74 );
  }
  v99 = W32GetUserSessionState(v98);
  v100 = 198;
  LODWORD(v101) = 0;
  v102 = v99;
  LOWORD(v103) = 198;
  *(_DWORD *)(v99 + 21280) = 0;
  v104 = 0;
  do
  {
    v105 = v104;
    if ( (unsigned __int16)v103 > v104 )
    {
      *(_DWORD *)(v102 + 21280) = (unsigned __int16)v103;
      v105 = (unsigned __int16)v103;
    }
    v101 = (unsigned int)(v101 + 1);
    v104 = v105;
    v103 = (unsigned __int16)word_14037BE00[v101];
  }
  while ( (_WORD)v103 );
  v106 = SharedAlloc((v105 >> 3) + 1, v103, v101);
  *(_QWORD *)(v102 + 21288) = v106;
  if ( v106 )
  {
    LODWORD(v160) = 0;
    do
    {
      v161 = *(_QWORD *)(v102 + 21288);
      v160 = (unsigned int)(v160 + 1);
      v162 = (unsigned __int64)v100 >> 3;
      v107 = *(unsigned __int8 *)(v162 + v161);
      LODWORD(v107) = v107 | (1 << (v100 & 7));
      *(_BYTE *)(v162 + v161) = v107;
      v100 = word_14037BE00[v160];
    }
    while ( v100 );
  }
  v108 = W32GetUserSessionState(v107);
  v109 = 20;
  LODWORD(v110) = 0;
  v111 = v108;
  LOWORD(v112) = 20;
  *(_DWORD *)(v108 + 21344) = 0;
  v113 = 0;
  do
  {
    v114 = v113;
    if ( (unsigned __int16)v112 > v113 )
    {
      *(_DWORD *)(v111 + 21344) = (unsigned __int16)v112;
      v114 = (unsigned __int16)v112;
    }
    v110 = (unsigned int)(v110 + 1);
    v113 = v114;
    v112 = (unsigned __int16)word_14037BD10[v110];
  }
  while ( (_WORD)v112 );
  v115 = SharedAlloc((v114 >> 3) + 1, v112, v110);
  *(_QWORD *)(v111 + 21352) = v115;
  if ( v115 )
  {
    LODWORD(v163) = 0;
    do
    {
      v164 = *(_QWORD *)(v111 + 21352);
      v163 = (unsigned int)(v163 + 1);
      v165 = (unsigned __int64)v109 >> 3;
      v116 = *(unsigned __int8 *)(v165 + v164);
      LODWORD(v116) = v116 | (1 << (v109 & 7));
      *(_BYTE *)(v165 + v164) = v116;
      v109 = word_14037BD10[v163];
    }
    while ( v109 );
  }
  v117 = W32GetUserSessionState(v116);
  v118 = 2;
  LODWORD(v119) = 0;
  v120 = v117;
  LOWORD(v121) = 2;
  *(_DWORD *)(v117 + 21360) = 0;
  v122 = 0;
  do
  {
    v123 = v122;
    if ( (unsigned __int16)v121 > v122 )
    {
      *(_DWORD *)(v120 + 21360) = (unsigned __int16)v121;
      v123 = (unsigned __int16)v121;
    }
    v119 = (unsigned int)(v119 + 1);
    v122 = v123;
    v121 = (unsigned __int16)word_14037BD38[v119];
  }
  while ( (_WORD)v121 );
  result = SharedAlloc((v123 >> 3) + 1, v121, v119);
  *(_QWORD *)(v120 + 21368) = result;
  if ( result )
  {
    LODWORD(v166) = 0;
    do
    {
      v166 = (unsigned int)(v166 + 1);
      result = v118 & 7;
      *(_BYTE *)(((unsigned __int64)v118 >> 3) + *(_QWORD *)(v120 + 21368)) |= 1 << result;
      v118 = word_14037BD38[v166];
    }
    while ( v118 );
  }
  return result;
}
