/*
 * XREFs of PpmEventTraceSoftCoreParkingSelectionEx
 * Callers:
 *     PpmParkCalculateCoreParkingMaskEx
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     KeAndAffinityEx2
 *     memset_0
 */

char __fastcall PpmEventTraceSoftCoreParkingSelectionEx(
        __int64 a1,
        unsigned int a2,
        __int16 a3,
        __int16 a4,
        char a5,
        _WORD *a6,
        _WORD *a7,
        _WORD *a8,
        _WORD *a9,
        char a10,
        char a11)
{
  _UNKNOWN **v11; // rax
  PEVENT_DATA_DESCRIPTOR UserData; // rbx
  __int64 v13; // r15
  unsigned int v15; // edi
  __int64 v16; // r13
  _WORD *v17; // rsi
  unsigned __int16 v18; // r8
  unsigned int i; // edx
  __int64 v20; // rax
  unsigned int v21; // edx
  unsigned __int16 *v22; // r9
  __int64 v23; // r10
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rax
  _WORD *v27; // r8
  __int64 v28; // r11
  __int64 *v29; // r10
  unsigned __int16 v30; // r9
  unsigned int j; // r8d
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // r10
  unsigned __int16 *v35; // r8
  unsigned __int16 v36; // r11
  int v37; // r9d
  __int64 v38; // rcx
  __int64 v39; // rax
  _QWORD *v40; // r9
  __int64 v41; // r11
  __int64 *v42; // r10
  unsigned __int16 v43; // r9
  unsigned int k; // r8d
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // r10
  unsigned __int16 *v48; // r8
  unsigned __int16 v49; // r11
  int v50; // r9d
  __int64 v51; // rcx
  __int64 v52; // rax
  _QWORD *v53; // r9
  __int64 v54; // r11
  __int64 *v55; // r10
  unsigned __int16 v56; // r9
  unsigned int m; // r8d
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // r10
  unsigned __int16 *v61; // r8
  unsigned __int16 v62; // r11
  int v63; // r9d
  __int64 v64; // rcx
  __int64 v65; // rax
  _QWORD *v66; // r9
  __int64 v67; // rax
  __int64 v68; // r11
  _WORD *v69; // r10
  unsigned __int16 v70; // r9
  unsigned int v71; // r8d
  __int64 v72; // rcx
  unsigned int v73; // edx
  _WORD *v74; // r14
  __int64 v75; // rax
  __int64 v76; // rax
  __int64 v77; // r10
  unsigned __int16 *v78; // r8
  __int64 v79; // r9
  __int64 v80; // rcx
  __int64 v81; // rax
  _WORD *v82; // r9
  _WORD *v83; // r14
  _WORD *v84; // r10
  __int64 v85; // r11
  unsigned __int16 v86; // r9
  unsigned int n; // r8d
  __int64 v88; // rax
  __int64 v89; // rax
  __int64 v90; // r10
  unsigned __int16 *v91; // r8
  __int64 v92; // r9
  __int64 v93; // rcx
  __int64 v94; // rax
  _WORD *v95; // r9
  _WORD *v96; // r14
  _WORD *v97; // r10
  __int64 v98; // r11
  unsigned __int16 v99; // r9
  unsigned int ii; // r8d
  __int64 v101; // rax
  __int64 v102; // rax
  __int64 v103; // r10
  unsigned __int16 *v104; // r8
  __int64 v105; // r9
  __int64 v106; // rcx
  __int64 v107; // rax
  _WORD *v108; // r9
  _WORD *v109; // r14
  _WORD *v110; // r10
  __int64 v111; // r11
  unsigned __int16 v112; // r9
  unsigned int jj; // r8d
  __int64 v114; // rax
  __int64 v115; // rax
  __int64 v116; // r10
  unsigned __int16 *v117; // r8
  __int64 v118; // r9
  __int64 v119; // rcx
  __int64 v120; // rax
  _WORD *v121; // r9
  __int64 v122; // rcx
  __int64 v123; // rcx
  __int64 v124; // rcx
  __int64 v125; // rcx
  __int64 v126; // rcx
  __int64 v127; // rcx
  char v129; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v130; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v131[33]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v132; // [rsp+168h] [rbp+60h] BYREF
  _QWORD v133[33]; // [rsp+170h] [rbp+68h] BYREF
  __int64 v134; // [rsp+278h] [rbp+170h] BYREF
  _QWORD v135[33]; // [rsp+280h] [rbp+178h] BYREF
  unsigned __int16 v136; // [rsp+388h] [rbp+280h] BYREF
  unsigned __int16 v137; // [rsp+38Ah] [rbp+282h] BYREF
  unsigned __int16 v138; // [rsp+38Ch] [rbp+284h] BYREF
  unsigned __int16 v139; // [rsp+38Eh] [rbp+286h] BYREF
  unsigned __int16 v140; // [rsp+390h] [rbp+288h] BYREF
  unsigned __int16 v141; // [rsp+392h] [rbp+28Ah] BYREF
  unsigned __int16 v142; // [rsp+394h] [rbp+28Ch] BYREF
  unsigned __int16 v143; // [rsp+396h] [rbp+28Eh] BYREF
  _WORD v144[256]; // [rsp+398h] [rbp+290h] BYREF
  _UNKNOWN *retaddr; // [rsp+5E0h] [rbp+4D8h] BYREF
  __int16 v146; // [rsp+5F8h] [rbp+4F0h] BYREF
  __int16 v147; // [rsp+600h] [rbp+4F8h] BYREF

  v11 = &retaddr;
  v147 = a4;
  v146 = a3;
  UserData = PpmEventPerfCheckData;
  v13 = a2;
  v15 = 0;
  if ( PpmEventPerfCheckData )
  {
    memset_0(v133, 0, 0x100uLL);
    memset_0(v135, 0, 0x100uLL);
    LOBYTE(v11) = (unsigned __int8)memset_0(v131, 0, 0x100uLL);
    if ( PpmEtwRegistered )
    {
      LOBYTE(v11) = EtwEventEnabled(PpmEtwHandle, &PPM_ETW_SOFT_PARKING_SELECTION);
      if ( (_BYTE)v11 )
      {
        v132 = 2097153LL;
        v16 = *(_QWORD *)(a1 + 1288) + 640 * v13;
        memset_0(v133, 0, 0x100uLL);
        v134 = 2097153LL;
        memset_0(v135, 0, 0x100uLL);
        v130 = 2097153LL;
        memset_0(v131, 0, 0x100uLL);
        v17 = (_WORD *)(v16 + 40);
        KeAndAffinityEx2((struct _KAFFINITY_EX *)(a1 + 576), (struct _KAFFINITY_EX *)(v16 + 40), (__int64)&v130);
        KeAndAffinityEx2((struct _KAFFINITY_EX *)(a1 + 312), (struct _KAFFINITY_EX *)(v16 + 40), (__int64)&v132);
        KeAndAffinityEx2((struct _KAFFINITY_EX *)(a1 + 840), (struct _KAFFINITY_EX *)(v16 + 40), (__int64)&v134);
        v129 = v13;
        v18 = 0;
        for ( i = 0; i < 0x20; ++i )
        {
          if ( (unsigned __int16)i < *v17 && *(_QWORD *)&v17[4 * (unsigned __int16)i + 4] )
          {
            v20 = v15++;
            ++v18;
            v144[v20] = i;
          }
        }
        v136 = v18;
        UserData->Ptr = (ULONGLONG)&v136;
        *(_QWORD *)&UserData->Size = 2LL;
        v21 = 1;
        if ( v18 )
        {
          v22 = v144;
          v23 = v18;
          do
          {
            v24 = *v22;
            v25 = v21 + 1;
            v26 = v21;
            UserData[v26].Ptr = (ULONGLONG)v22;
            *(_QWORD *)&UserData[v26].Size = 2LL;
            if ( (unsigned __int16)v24 >= *v17 )
            {
              v27 = &PpmEventEmptyMask;
            }
            else
            {
              v27 = &v17[4 * v24 + 4];
            }
            v21 += 2;
            UserData[v25].Ptr = (ULONGLONG)v27;
            ++v22;
            *(_QWORD *)&UserData[v25].Size = 8LL;
            --v23;
          }
          while ( v23 );
        }
        v28 = v15;
        v29 = &v130;
        v30 = 0;
        if ( v16 != -40 )
        {
          v29 = (__int64 *)(v16 + 40);
        }
        for ( j = 0; j < 0x20; ++j )
        {
          if ( (unsigned __int16)j < *(_WORD *)v29 && v29[(unsigned __int16)j + 1] )
          {
            v32 = v15++;
            ++v30;
            v144[v32] = j;
          }
        }
        v137 = v30;
        if ( v16 == -40 )
        {
          v33 = v21++;
          UserData[v33].Ptr = (ULONGLONG)&v137;
          *(_QWORD *)&UserData[v33].Size = 2LL;
        }
        if ( (unsigned int)v28 < (unsigned int)v28 + v30 )
        {
          v34 = v30;
          v35 = &v144[v28];
          v36 = v130;
          do
          {
            v37 = *v35;
            v38 = v21 + 1;
            v39 = v21;
            UserData[v39].Ptr = (ULONGLONG)v35;
            *(_QWORD *)&UserData[v39].Size = 2LL;
            if ( (unsigned __int16)v37 >= v36 )
            {
              v40 = &PpmEventEmptyMask;
            }
            else
            {
              v40 = &v131[v37];
            }
            v21 += 2;
            UserData[v38].Ptr = (ULONGLONG)v40;
            ++v35;
            *(_QWORD *)&UserData[v38].Size = 8LL;
            --v34;
          }
          while ( v34 );
        }
        v41 = v15;
        v42 = &v132;
        v43 = 0;
        if ( v16 != -40 )
        {
          v42 = (__int64 *)(v16 + 40);
        }
        for ( k = 0; k < 0x20; ++k )
        {
          if ( (unsigned __int16)k < *(_WORD *)v42 && v42[(unsigned __int16)k + 1] )
          {
            v45 = v15++;
            ++v43;
            v144[v45] = k;
          }
        }
        v138 = v43;
        if ( v16 == -40 )
        {
          v46 = v21++;
          UserData[v46].Ptr = (ULONGLONG)&v138;
          *(_QWORD *)&UserData[v46].Size = 2LL;
        }
        if ( (unsigned int)v41 < (unsigned int)v41 + v43 )
        {
          v47 = v43;
          v48 = &v144[v41];
          v49 = v132;
          do
          {
            v50 = *v48;
            v51 = v21 + 1;
            v52 = v21;
            UserData[v52].Ptr = (ULONGLONG)v48;
            *(_QWORD *)&UserData[v52].Size = 2LL;
            if ( (unsigned __int16)v50 >= v49 )
            {
              v53 = &PpmEventEmptyMask;
            }
            else
            {
              v53 = &v133[v50];
            }
            v21 += 2;
            UserData[v51].Ptr = (ULONGLONG)v53;
            ++v48;
            *(_QWORD *)&UserData[v51].Size = 8LL;
            --v47;
          }
          while ( v47 );
        }
        v54 = v15;
        v55 = &v134;
        v56 = 0;
        if ( v16 != -40 )
        {
          v55 = (__int64 *)(v16 + 40);
        }
        for ( m = 0; m < 0x20; ++m )
        {
          if ( (unsigned __int16)m < *(_WORD *)v55 && v55[(unsigned __int16)m + 1] )
          {
            v58 = v15++;
            ++v56;
            v144[v58] = m;
          }
        }
        v139 = v56;
        if ( v16 == -40 )
        {
          v59 = v21++;
          UserData[v59].Ptr = (ULONGLONG)&v139;
          *(_QWORD *)&UserData[v59].Size = 2LL;
        }
        if ( (unsigned int)v54 < (unsigned int)v54 + v56 )
        {
          v60 = v56;
          v61 = &v144[v54];
          v62 = v134;
          do
          {
            v63 = *v61;
            v64 = v21 + 1;
            v65 = v21;
            UserData[v65].Ptr = (ULONGLONG)v61;
            *(_QWORD *)&UserData[v65].Size = 2LL;
            if ( (unsigned __int16)v63 >= v62 )
            {
              v66 = &PpmEventEmptyMask;
            }
            else
            {
              v66 = &v135[v63];
            }
            v21 += 2;
            UserData[v64].Ptr = (ULONGLONG)v66;
            ++v61;
            *(_QWORD *)&UserData[v64].Size = 8LL;
            --v60;
          }
          while ( v60 );
        }
        v67 = v21;
        v68 = v15;
        v69 = (_WORD *)(v16 + 40);
        v70 = 0;
        v71 = 0;
        UserData[v67].Ptr = (ULONGLONG)&v147;
        *(_QWORD *)&UserData[v67].Size = 2LL;
        v72 = v21 + 1;
        v73 = v21 + 2;
        *(_QWORD *)&UserData[v72].Size = 2LL;
        v74 = a6;
        UserData[v72].Ptr = (ULONGLONG)&a5;
        if ( v16 == -40 )
        {
          v69 = v74;
        }
        do
        {
          if ( (unsigned __int16)v71 < *v69 && *(_QWORD *)&v69[4 * (unsigned __int16)v71 + 4] )
          {
            v75 = v15++;
            ++v70;
            v144[v75] = v71;
          }
          ++v71;
        }
        while ( v71 < 0x20 );
        v140 = v70;
        if ( v16 == -40 )
        {
          v76 = v73++;
          UserData[v76].Ptr = (ULONGLONG)&v140;
          *(_QWORD *)&UserData[v76].Size = 2LL;
        }
        if ( (unsigned int)v68 < (unsigned int)v68 + v70 )
        {
          v77 = v70;
          v78 = &v144[v68];
          do
          {
            v79 = *v78;
            v80 = v73 + 1;
            v81 = v73;
            UserData[v81].Ptr = (ULONGLONG)v78;
            *(_QWORD *)&UserData[v81].Size = 2LL;
            if ( (unsigned __int16)v79 >= *v74 )
            {
              v82 = &PpmEventEmptyMask;
            }
            else
            {
              v82 = &v74[4 * v79 + 4];
            }
            v73 += 2;
            UserData[v80].Ptr = (ULONGLONG)v82;
            ++v78;
            *(_QWORD *)&UserData[v80].Size = 8LL;
            --v77;
          }
          while ( v77 );
        }
        v83 = a7;
        v84 = (_WORD *)(v16 + 40);
        v85 = v15;
        if ( v16 == -40 )
        {
          v84 = a7;
        }
        v86 = 0;
        for ( n = 0; n < 0x20; ++n )
        {
          if ( (unsigned __int16)n < *v84 && *(_QWORD *)&v84[4 * (unsigned __int16)n + 4] )
          {
            v88 = v15++;
            ++v86;
            v144[v88] = n;
          }
        }
        v141 = v86;
        if ( v16 == -40 )
        {
          v89 = v73++;
          UserData[v89].Ptr = (ULONGLONG)&v141;
          *(_QWORD *)&UserData[v89].Size = 2LL;
        }
        if ( (unsigned int)v85 < v86 + (unsigned int)v85 )
        {
          v90 = v86;
          v91 = &v144[v85];
          do
          {
            v92 = *v91;
            v93 = v73 + 1;
            v94 = v73;
            UserData[v94].Ptr = (ULONGLONG)v91;
            *(_QWORD *)&UserData[v94].Size = 2LL;
            if ( (unsigned __int16)v92 >= *v83 )
            {
              v95 = &PpmEventEmptyMask;
            }
            else
            {
              v95 = &v83[4 * v92 + 4];
            }
            v73 += 2;
            UserData[v93].Ptr = (ULONGLONG)v95;
            ++v91;
            *(_QWORD *)&UserData[v93].Size = 8LL;
            --v90;
          }
          while ( v90 );
        }
        v96 = a8;
        v97 = (_WORD *)(v16 + 40);
        v98 = v15;
        if ( v16 == -40 )
        {
          v97 = a8;
        }
        v99 = 0;
        for ( ii = 0; ii < 0x20; ++ii )
        {
          if ( (unsigned __int16)ii < *v97 && *(_QWORD *)&v97[4 * (unsigned __int16)ii + 4] )
          {
            v101 = v15++;
            ++v99;
            v144[v101] = ii;
          }
        }
        v142 = v99;
        if ( v16 == -40 )
        {
          v102 = v73++;
          UserData[v102].Ptr = (ULONGLONG)&v142;
          *(_QWORD *)&UserData[v102].Size = 2LL;
        }
        if ( (unsigned int)v98 < v99 + (unsigned int)v98 )
        {
          v103 = v99;
          v104 = &v144[v98];
          do
          {
            v105 = *v104;
            v106 = v73 + 1;
            v107 = v73;
            UserData[v107].Ptr = (ULONGLONG)v104;
            *(_QWORD *)&UserData[v107].Size = 2LL;
            if ( (unsigned __int16)v105 >= *v96 )
            {
              v108 = &PpmEventEmptyMask;
            }
            else
            {
              v108 = &v96[4 * v105 + 4];
            }
            v73 += 2;
            UserData[v106].Ptr = (ULONGLONG)v108;
            ++v104;
            *(_QWORD *)&UserData[v106].Size = 8LL;
            --v103;
          }
          while ( v103 );
        }
        v109 = a9;
        v110 = (_WORD *)(v16 + 40);
        v111 = v15;
        if ( v16 == -40 )
        {
          v110 = a9;
        }
        v112 = 0;
        for ( jj = 0; jj < 0x20; ++jj )
        {
          if ( (unsigned __int16)jj < *v110 && *(_QWORD *)&v110[4 * (unsigned __int16)jj + 4] )
          {
            v114 = v15++;
            ++v112;
            v144[v114] = jj;
          }
        }
        v143 = v112;
        if ( v16 == -40 )
        {
          v115 = v73++;
          UserData[v115].Ptr = (ULONGLONG)&v143;
          *(_QWORD *)&UserData[v115].Size = 2LL;
        }
        if ( (unsigned int)v111 < v112 + (unsigned int)v111 )
        {
          v116 = v112;
          v117 = &v144[v111];
          do
          {
            v118 = *v117;
            v119 = v73 + 1;
            v120 = v73;
            UserData[v120].Ptr = (ULONGLONG)v117;
            *(_QWORD *)&UserData[v120].Size = 2LL;
            if ( (unsigned __int16)v118 >= *v109 )
            {
              v121 = &PpmEventEmptyMask;
            }
            else
            {
              v121 = &v109[4 * v118 + 4];
            }
            v73 += 2;
            UserData[v119].Ptr = (ULONGLONG)v121;
            ++v117;
            *(_QWORD *)&UserData[v119].Size = 8LL;
            --v116;
          }
          while ( v116 );
        }
        v122 = v73;
        UserData[v122].Ptr = v16 + 8;
        *(_QWORD *)&UserData[v122].Size = 2LL;
        v123 = v73 + 1;
        UserData[v123].Ptr = (ULONGLONG)&v146;
        *(_QWORD *)&UserData[v123].Size = 2LL;
        v124 = v73 + 2;
        UserData[v124].Ptr = (ULONGLONG)&a10;
        *(_QWORD *)&UserData[v124].Size = 4LL;
        v125 = v73 + 3;
        UserData[v125].Ptr = (ULONGLONG)&a11;
        *(_QWORD *)&UserData[v125].Size = 4LL;
        v126 = v73 + 4;
        UserData[v126].Ptr = (ULONGLONG)&v129;
        *(_QWORD *)&UserData[v126].Size = 1LL;
        v127 = v73 + 5;
        UserData[v127].Ptr = v16 + 6;
        *(_QWORD *)&UserData[v127].Size = 2LL;
        LOBYTE(v11) = EtwWriteEx(PpmEtwHandle, &PPM_ETW_SOFT_PARKING_SELECTION, 0LL, 0, 0LL, 0LL, v73 + 6, UserData);
      }
    }
  }
  return (char)v11;
}
