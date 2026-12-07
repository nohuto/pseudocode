/*
 * XREFs of PpmEventTraceCoreParkingSelectionEx
 * Callers:
 *     PpmParkComputeUnparkMaskEx
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

char __fastcall PpmEventTraceCoreParkingSelectionEx(
        unsigned __int16 *a1,
        int a2,
        int a3,
        int a4,
        char a5,
        char a6,
        _WORD *a7,
        _WORD *a8,
        _WORD *a9,
        _WORD *a10,
        _WORD *a11,
        _WORD *a12,
        _WORD *a13,
        _WORD *a14,
        _WORD *a15)
{
  _UNKNOWN **v15; // rax
  PEVENT_DATA_DESCRIPTOR UserData; // rbx
  unsigned int v18; // edi
  unsigned __int16 v19; // r9
  unsigned __int16 v20; // r8
  unsigned int i; // edx
  __int64 v22; // rax
  unsigned int v23; // edx
  unsigned __int16 *v24; // r9
  __int64 v25; // r10
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rax
  unsigned __int16 *v29; // r8
  _WORD *v30; // r11
  unsigned __int16 *v31; // r14
  __int64 v32; // rax
  __int64 v33; // r10
  unsigned __int16 v34; // r9
  unsigned int v35; // r8d
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  ULONG UserDataCount; // edx
  unsigned __int16 v41; // r15
  __int64 v42; // rax
  __int64 v43; // rax
  unsigned __int16 *v44; // r8
  __int64 v45; // r10
  __int64 v46; // r9
  __int64 v47; // rcx
  __int64 v48; // rax
  _WORD *v49; // r9
  _WORD *v50; // r14
  unsigned __int16 *v51; // r10
  __int64 v52; // r11
  unsigned __int16 v53; // r9
  unsigned int v54; // r8d
  unsigned __int16 v55; // r15
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // r10
  unsigned __int16 *v59; // r8
  __int64 v60; // r9
  __int64 v61; // rcx
  __int64 v62; // rax
  _WORD *v63; // r9
  _WORD *v64; // r14
  unsigned __int16 *v65; // r10
  __int64 v66; // r11
  unsigned __int16 v67; // r9
  unsigned int v68; // r8d
  unsigned __int16 v69; // r15
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v72; // r10
  unsigned __int16 *v73; // r8
  __int64 v74; // r9
  __int64 v75; // rcx
  __int64 v76; // rax
  _WORD *v77; // r9
  _WORD *v78; // r14
  unsigned __int16 *v79; // r10
  __int64 v80; // r11
  unsigned __int16 v81; // r9
  unsigned int v82; // r8d
  unsigned __int16 v83; // r15
  __int64 v84; // rax
  __int64 v85; // rax
  __int64 v86; // r10
  unsigned __int16 *v87; // r8
  __int64 v88; // r9
  __int64 v89; // rcx
  __int64 v90; // rax
  _WORD *v91; // r9
  _WORD *v92; // r14
  unsigned __int16 *v93; // r10
  __int64 v94; // r11
  unsigned __int16 v95; // r9
  unsigned int v96; // r8d
  unsigned __int16 v97; // r15
  __int64 v98; // rax
  __int64 v99; // rax
  __int64 v100; // r10
  unsigned __int16 *v101; // r8
  __int64 v102; // r9
  __int64 v103; // rcx
  __int64 v104; // rax
  _WORD *v105; // r9
  _WORD *v106; // r14
  unsigned __int16 *v107; // r10
  __int64 v108; // r11
  unsigned __int16 v109; // r9
  unsigned int v110; // r8d
  unsigned __int16 v111; // r15
  __int64 v112; // rax
  __int64 v113; // rax
  __int64 v114; // r10
  unsigned __int16 *v115; // r8
  __int64 v116; // r9
  __int64 v117; // rcx
  __int64 v118; // rax
  _WORD *v119; // r9
  _WORD *v120; // r14
  unsigned __int16 *v121; // r10
  __int64 v122; // r11
  unsigned __int16 v123; // r9
  unsigned int v124; // r8d
  unsigned __int16 v125; // r15
  __int64 v126; // rax
  __int64 v127; // rax
  __int64 v128; // r10
  unsigned __int16 *v129; // r8
  __int64 v130; // r9
  __int64 v131; // rcx
  __int64 v132; // rax
  _WORD *v133; // r9
  _WORD *v134; // r14
  unsigned __int16 *v135; // r10
  __int64 v136; // r11
  unsigned __int16 v137; // r9
  unsigned int v138; // r8d
  unsigned __int16 v139; // r15
  __int64 v140; // rax
  __int64 v141; // rax
  __int64 v142; // r10
  unsigned __int16 *v143; // r8
  __int64 v144; // r9
  __int64 v145; // rcx
  __int64 v146; // rax
  _WORD *v147; // r9
  _WORD *v148; // r14
  unsigned __int16 *v149; // r10
  __int64 v150; // r11
  unsigned __int16 v151; // r9
  unsigned int v152; // r8d
  unsigned __int16 v153; // r15
  __int64 v154; // rax
  __int64 v155; // rax
  __int64 v156; // r10
  unsigned __int16 *v157; // r8
  __int64 v158; // r9
  __int64 v159; // rcx
  __int64 v160; // rax
  _WORD *v161; // r9
  unsigned __int16 v163; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v164; // [rsp+4Ah] [rbp-BEh] BYREF
  unsigned __int16 v165; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned __int16 v166; // [rsp+4Eh] [rbp-BAh] BYREF
  unsigned __int16 v167; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 v168; // [rsp+52h] [rbp-B6h] BYREF
  unsigned __int16 v169; // [rsp+54h] [rbp-B4h] BYREF
  unsigned __int16 v170; // [rsp+56h] [rbp-B2h] BYREF
  unsigned __int16 v171; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v172; // [rsp+5Ah] [rbp-AEh] BYREF
  _WORD v173[320]; // [rsp+68h] [rbp-A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+330h] [rbp+228h] BYREF
  int v175; // [rsp+340h] [rbp+238h] BYREF
  int v176; // [rsp+348h] [rbp+240h] BYREF
  int v177; // [rsp+350h] [rbp+248h] BYREF

  v15 = &retaddr;
  v177 = a4;
  v176 = a3;
  v175 = a2;
  UserData = PpmEventPerfCheckData;
  v18 = 0;
  if ( PpmEventPerfCheckData )
  {
    if ( PpmEtwRegistered )
    {
      LOBYTE(v15) = EtwEventEnabled(PpmEtwHandle, &PPM_ETW_COREPARKING_SELECTION);
      if ( (_BYTE)v15 )
      {
        v19 = *a1;
        v20 = 0;
        for ( i = 0; i < 0x20; ++i )
        {
          if ( (unsigned __int16)i < v19 && *(_QWORD *)&a1[4 * (unsigned __int16)i + 4] )
          {
            v22 = v18++;
            ++v20;
            v173[v22] = i;
          }
        }
        v163 = v20;
        UserData->Ptr = (ULONGLONG)&v163;
        v23 = 1;
        *(_QWORD *)&UserData->Size = 2LL;
        if ( v20 )
        {
          v24 = v173;
          v25 = v20;
          do
          {
            v26 = *v24;
            v27 = v23 + 1;
            v28 = v23;
            UserData[v28].Ptr = (ULONGLONG)v24;
            *(_QWORD *)&UserData[v28].Size = 2LL;
            if ( (unsigned __int16)v26 >= *a1 )
            {
              v29 = (unsigned __int16 *)&PpmEventEmptyMask;
            }
            else
            {
              v29 = &a1[4 * v26 + 4];
            }
            v23 += 2;
            UserData[v27].Ptr = (ULONGLONG)v29;
            ++v24;
            *(_QWORD *)&UserData[v27].Size = 8LL;
            --v25;
          }
          while ( v25 );
        }
        v30 = a7;
        v31 = a7;
        v32 = v23;
        v33 = v18;
        v34 = 0;
        v35 = 0;
        UserData[v32].Ptr = (ULONGLONG)&v175;
        *(_QWORD *)&UserData[v32].Size = 4LL;
        v36 = v23 + 1;
        UserData[v36].Ptr = (ULONGLONG)&v176;
        *(_QWORD *)&UserData[v36].Size = 4LL;
        v37 = v23 + 2;
        UserData[v37].Ptr = (ULONGLONG)&v177;
        *(_QWORD *)&UserData[v37].Size = 4LL;
        v38 = v23 + 3;
        UserData[v38].Ptr = (ULONGLONG)&a5;
        *(_QWORD *)&UserData[v38].Size = 4LL;
        v39 = v23 + 4;
        UserDataCount = v23 + 5;
        if ( a1 )
        {
          v31 = a1;
        }
        UserData[v39].Ptr = (ULONGLONG)&a6;
        *(_QWORD *)&UserData[v39].Size = 4LL;
        v41 = *v31;
        do
        {
          if ( (unsigned __int16)v35 < v41 && *(_QWORD *)&v31[4 * (unsigned __int16)v35 + 4] )
          {
            v42 = v18++;
            ++v34;
            v173[v42] = v35;
          }
          ++v35;
        }
        while ( v35 < 0x20 );
        v164 = v34;
        if ( !a1 )
        {
          v43 = UserDataCount++;
          UserData[v43].Ptr = (ULONGLONG)&v164;
          *(_QWORD *)&UserData[v43].Size = 2LL;
        }
        if ( (unsigned int)v33 < v34 + (unsigned int)v33 )
        {
          v44 = &v173[v33];
          v45 = v34;
          do
          {
            v46 = *v44;
            v47 = UserDataCount + 1;
            v48 = UserDataCount;
            UserData[v48].Ptr = (ULONGLONG)v44;
            *(_QWORD *)&UserData[v48].Size = 2LL;
            if ( (unsigned __int16)v46 >= *v30 )
            {
              v49 = &PpmEventEmptyMask;
            }
            else
            {
              v49 = &v30[4 * v46 + 4];
            }
            UserDataCount += 2;
            UserData[v47].Ptr = (ULONGLONG)v49;
            ++v44;
            *(_QWORD *)&UserData[v47].Size = 8LL;
            --v45;
          }
          while ( v45 );
        }
        v50 = a8;
        v51 = a8;
        v52 = v18;
        if ( a1 )
        {
          v51 = a1;
        }
        v53 = 0;
        v54 = 0;
        v55 = *v51;
        do
        {
          if ( (unsigned __int16)v54 < v55 && *(_QWORD *)&v51[4 * (unsigned __int16)v54 + 4] )
          {
            v56 = v18++;
            ++v53;
            v173[v56] = v54;
          }
          ++v54;
        }
        while ( v54 < 0x20 );
        v165 = v53;
        if ( !a1 )
        {
          v57 = UserDataCount++;
          UserData[v57].Ptr = (ULONGLONG)&v165;
          *(_QWORD *)&UserData[v57].Size = 2LL;
        }
        if ( (unsigned int)v52 < v53 + (unsigned int)v52 )
        {
          v58 = v53;
          v59 = &v173[v52];
          do
          {
            v60 = *v59;
            v61 = UserDataCount + 1;
            v62 = UserDataCount;
            UserData[v62].Ptr = (ULONGLONG)v59;
            *(_QWORD *)&UserData[v62].Size = 2LL;
            if ( (unsigned __int16)v60 >= *v50 )
            {
              v63 = &PpmEventEmptyMask;
            }
            else
            {
              v63 = &v50[4 * v60 + 4];
            }
            UserDataCount += 2;
            UserData[v61].Ptr = (ULONGLONG)v63;
            ++v59;
            *(_QWORD *)&UserData[v61].Size = 8LL;
            --v58;
          }
          while ( v58 );
        }
        v64 = a9;
        v65 = a9;
        v66 = v18;
        if ( a1 )
        {
          v65 = a1;
        }
        v67 = 0;
        v68 = 0;
        v69 = *v65;
        do
        {
          if ( (unsigned __int16)v68 < v69 && *(_QWORD *)&v65[4 * (unsigned __int16)v68 + 4] )
          {
            v70 = v18++;
            ++v67;
            v173[v70] = v68;
          }
          ++v68;
        }
        while ( v68 < 0x20 );
        v166 = v67;
        if ( !a1 )
        {
          v71 = UserDataCount++;
          UserData[v71].Ptr = (ULONGLONG)&v166;
          *(_QWORD *)&UserData[v71].Size = 2LL;
        }
        if ( (unsigned int)v66 < v67 + (unsigned int)v66 )
        {
          v72 = v67;
          v73 = &v173[v66];
          do
          {
            v74 = *v73;
            v75 = UserDataCount + 1;
            v76 = UserDataCount;
            UserData[v76].Ptr = (ULONGLONG)v73;
            *(_QWORD *)&UserData[v76].Size = 2LL;
            if ( (unsigned __int16)v74 >= *v64 )
            {
              v77 = &PpmEventEmptyMask;
            }
            else
            {
              v77 = &v64[4 * v74 + 4];
            }
            UserDataCount += 2;
            UserData[v75].Ptr = (ULONGLONG)v77;
            ++v73;
            *(_QWORD *)&UserData[v75].Size = 8LL;
            --v72;
          }
          while ( v72 );
        }
        v78 = a10;
        v79 = a10;
        v80 = v18;
        if ( a1 )
        {
          v79 = a1;
        }
        v81 = 0;
        v82 = 0;
        v83 = *v79;
        do
        {
          if ( (unsigned __int16)v82 < v83 && *(_QWORD *)&v79[4 * (unsigned __int16)v82 + 4] )
          {
            v84 = v18++;
            ++v81;
            v173[v84] = v82;
          }
          ++v82;
        }
        while ( v82 < 0x20 );
        v167 = v81;
        if ( !a1 )
        {
          v85 = UserDataCount++;
          UserData[v85].Ptr = (ULONGLONG)&v167;
          *(_QWORD *)&UserData[v85].Size = 2LL;
        }
        if ( (unsigned int)v80 < v81 + (unsigned int)v80 )
        {
          v86 = v81;
          v87 = &v173[v80];
          do
          {
            v88 = *v87;
            v89 = UserDataCount + 1;
            v90 = UserDataCount;
            UserData[v90].Ptr = (ULONGLONG)v87;
            *(_QWORD *)&UserData[v90].Size = 2LL;
            if ( (unsigned __int16)v88 >= *v78 )
            {
              v91 = &PpmEventEmptyMask;
            }
            else
            {
              v91 = &v78[4 * v88 + 4];
            }
            UserDataCount += 2;
            UserData[v89].Ptr = (ULONGLONG)v91;
            ++v87;
            *(_QWORD *)&UserData[v89].Size = 8LL;
            --v86;
          }
          while ( v86 );
        }
        v92 = a11;
        v93 = a11;
        v94 = v18;
        if ( a1 )
        {
          v93 = a1;
        }
        v95 = 0;
        v96 = 0;
        v97 = *v93;
        do
        {
          if ( (unsigned __int16)v96 < v97 && *(_QWORD *)&v93[4 * (unsigned __int16)v96 + 4] )
          {
            v98 = v18++;
            ++v95;
            v173[v98] = v96;
          }
          ++v96;
        }
        while ( v96 < 0x20 );
        v168 = v95;
        if ( !a1 )
        {
          v99 = UserDataCount++;
          UserData[v99].Ptr = (ULONGLONG)&v168;
          *(_QWORD *)&UserData[v99].Size = 2LL;
        }
        if ( (unsigned int)v94 < v95 + (unsigned int)v94 )
        {
          v100 = v95;
          v101 = &v173[v94];
          do
          {
            v102 = *v101;
            v103 = UserDataCount + 1;
            v104 = UserDataCount;
            UserData[v104].Ptr = (ULONGLONG)v101;
            *(_QWORD *)&UserData[v104].Size = 2LL;
            if ( (unsigned __int16)v102 >= *v92 )
            {
              v105 = &PpmEventEmptyMask;
            }
            else
            {
              v105 = &v92[4 * v102 + 4];
            }
            UserDataCount += 2;
            UserData[v103].Ptr = (ULONGLONG)v105;
            ++v101;
            *(_QWORD *)&UserData[v103].Size = 8LL;
            --v100;
          }
          while ( v100 );
        }
        v106 = a12;
        v107 = a12;
        v108 = v18;
        if ( a1 )
        {
          v107 = a1;
        }
        v109 = 0;
        v110 = 0;
        v111 = *v107;
        do
        {
          if ( (unsigned __int16)v110 < v111 && *(_QWORD *)&v107[4 * (unsigned __int16)v110 + 4] )
          {
            v112 = v18++;
            ++v109;
            v173[v112] = v110;
          }
          ++v110;
        }
        while ( v110 < 0x20 );
        v169 = v109;
        if ( !a1 )
        {
          v113 = UserDataCount++;
          UserData[v113].Ptr = (ULONGLONG)&v169;
          *(_QWORD *)&UserData[v113].Size = 2LL;
        }
        if ( (unsigned int)v108 < v109 + (unsigned int)v108 )
        {
          v114 = v109;
          v115 = &v173[v108];
          do
          {
            v116 = *v115;
            v117 = UserDataCount + 1;
            v118 = UserDataCount;
            UserData[v118].Ptr = (ULONGLONG)v115;
            *(_QWORD *)&UserData[v118].Size = 2LL;
            if ( (unsigned __int16)v116 >= *v106 )
            {
              v119 = &PpmEventEmptyMask;
            }
            else
            {
              v119 = &v106[4 * v116 + 4];
            }
            UserDataCount += 2;
            UserData[v117].Ptr = (ULONGLONG)v119;
            ++v115;
            *(_QWORD *)&UserData[v117].Size = 8LL;
            --v114;
          }
          while ( v114 );
        }
        v120 = a13;
        v121 = a13;
        v122 = v18;
        if ( a1 )
        {
          v121 = a1;
        }
        v123 = 0;
        v124 = 0;
        v125 = *v121;
        do
        {
          if ( (unsigned __int16)v124 < v125 && *(_QWORD *)&v121[4 * (unsigned __int16)v124 + 4] )
          {
            v126 = v18++;
            ++v123;
            v173[v126] = v124;
          }
          ++v124;
        }
        while ( v124 < 0x20 );
        v170 = v123;
        if ( !a1 )
        {
          v127 = UserDataCount++;
          UserData[v127].Ptr = (ULONGLONG)&v170;
          *(_QWORD *)&UserData[v127].Size = 2LL;
        }
        if ( (unsigned int)v122 < v123 + (unsigned int)v122 )
        {
          v128 = v123;
          v129 = &v173[v122];
          do
          {
            v130 = *v129;
            v131 = UserDataCount + 1;
            v132 = UserDataCount;
            UserData[v132].Ptr = (ULONGLONG)v129;
            *(_QWORD *)&UserData[v132].Size = 2LL;
            if ( (unsigned __int16)v130 >= *v120 )
            {
              v133 = &PpmEventEmptyMask;
            }
            else
            {
              v133 = &v120[4 * v130 + 4];
            }
            UserDataCount += 2;
            UserData[v131].Ptr = (ULONGLONG)v133;
            ++v129;
            *(_QWORD *)&UserData[v131].Size = 8LL;
            --v128;
          }
          while ( v128 );
        }
        v134 = a14;
        v135 = a14;
        v136 = v18;
        if ( a1 )
        {
          v135 = a1;
        }
        v137 = 0;
        v138 = 0;
        v139 = *v135;
        do
        {
          if ( (unsigned __int16)v138 < v139 && *(_QWORD *)&v135[4 * (unsigned __int16)v138 + 4] )
          {
            v140 = v18++;
            ++v137;
            v173[v140] = v138;
          }
          ++v138;
        }
        while ( v138 < 0x20 );
        v171 = v137;
        if ( !a1 )
        {
          v141 = UserDataCount++;
          UserData[v141].Ptr = (ULONGLONG)&v171;
          *(_QWORD *)&UserData[v141].Size = 2LL;
        }
        if ( (unsigned int)v136 < v137 + (unsigned int)v136 )
        {
          v142 = v137;
          v143 = &v173[v136];
          do
          {
            v144 = *v143;
            v145 = UserDataCount + 1;
            v146 = UserDataCount;
            UserData[v146].Ptr = (ULONGLONG)v143;
            *(_QWORD *)&UserData[v146].Size = 2LL;
            if ( (unsigned __int16)v144 >= *v134 )
            {
              v147 = &PpmEventEmptyMask;
            }
            else
            {
              v147 = &v134[4 * v144 + 4];
            }
            UserDataCount += 2;
            UserData[v145].Ptr = (ULONGLONG)v147;
            ++v143;
            *(_QWORD *)&UserData[v145].Size = 8LL;
            --v142;
          }
          while ( v142 );
        }
        v148 = a15;
        v149 = a15;
        v150 = v18;
        if ( a1 )
        {
          v149 = a1;
        }
        v151 = 0;
        v152 = 0;
        v153 = *v149;
        do
        {
          if ( (unsigned __int16)v152 < v153 && *(_QWORD *)&v149[4 * (unsigned __int16)v152 + 4] )
          {
            v154 = v18++;
            ++v151;
            v173[v154] = v152;
          }
          ++v152;
        }
        while ( v152 < 0x20 );
        v172 = v151;
        if ( !a1 )
        {
          v155 = UserDataCount++;
          UserData[v155].Ptr = (ULONGLONG)&v172;
          *(_QWORD *)&UserData[v155].Size = 2LL;
        }
        if ( (unsigned int)v150 < (unsigned int)v150 + v151 )
        {
          v156 = v151;
          v157 = &v173[v150];
          do
          {
            v158 = *v157;
            v159 = UserDataCount + 1;
            v160 = UserDataCount;
            UserData[v160].Ptr = (ULONGLONG)v157;
            *(_QWORD *)&UserData[v160].Size = 2LL;
            if ( (unsigned __int16)v158 >= *v148 )
            {
              v161 = &PpmEventEmptyMask;
            }
            else
            {
              v161 = &v148[4 * v158 + 4];
            }
            UserDataCount += 2;
            UserData[v159].Ptr = (ULONGLONG)v161;
            ++v157;
            *(_QWORD *)&UserData[v159].Size = 8LL;
            --v156;
          }
          while ( v156 );
        }
        LOBYTE(v15) = EtwWriteEx(
                        PpmEtwHandle,
                        &PPM_ETW_COREPARKING_SELECTION,
                        0LL,
                        0,
                        0LL,
                        0LL,
                        UserDataCount,
                        UserData);
      }
    }
  }
  return (char)v15;
}
