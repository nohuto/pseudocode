/*
 * XREFs of WfpAlepReauthorizeOutboundConnection @ 0x1400736B0
 * Callers:
 *     WfpAleReauthorizeOutboundConnection @ 0x14007539C (WfpAleReauthorizeOutboundConnection.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x140059910 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x140059D40 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAleClassify @ 0x140071A54 (WfpAleClassify.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x140073270 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlepAuthTelemetry @ 0x140074DE8 (WfpAlepAuthTelemetry.c)
 *     AleGetTickCount @ 0x140074F10 (AleGetTickCount.c)
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     WfpAleMarshalFqbnValue @ 0x14008A834 (WfpAleMarshalFqbnValue.c)
 *     WfpRefreshRemoteEndpointLruEntry @ 0x1400E27C0 (WfpRefreshRemoteEndpointLruEntry.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1400EB590 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x1400FAB4C (WfpAlepAuthOutboundFlowSwizzleDestinationInformation.c)
 *     INETADDR_ISLOOPBACK @ 0x1400FABF4 (INETADDR_ISLOOPBACK.c)
 *     AleFindOriginalRedirectRecordInList @ 0x140120E80 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleQueryPeerTokenInformation @ 0x14016973C (WfpAleQueryPeerTokenInformation.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

_BYTE *__fastcall WfpAlepReauthorizeOutboundConnection(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        __int16 a4,
        int a5,
        __int64 a6,
        _OWORD *a7,
        __int16 a8,
        char a9,
        _DWORD **a10,
        _OWORD *a11,
        __int16 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        char a16,
        __int64 a17,
        int a18,
        int a19,
        __int64 a20,
        int a21,
        unsigned int a22,
        int a23,
        void *a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        _DWORD *a28,
        int *a29,
        _DWORD *a30,
        _BYTE *a31)
{
  __int64 v34; // rbx
  __int64 OriginalRedirectRecordInList; // rsi
  __int64 TickCount; // r12
  int v37; // eax
  __int64 v38; // rax
  __int64 v39; // rcx
  int v40; // r8d
  __int64 v41; // r9
  _BYTE *v42; // r14
  _QWORD *v44; // rbx
  __int64 v45; // r8
  __int64 v46; // rax
  int v47; // r9d
  __int64 v48; // rcx
  _QWORD *v49; // rbx
  __int64 v50; // rcx
  __int64 v51; // rax
  void *v52; // r12
  __int64 v53; // rax
  __int64 v54; // rax
  __int128 v55; // xmm0
  __int64 v56; // xmm1_8
  void *v57; // rcx
  __int128 v58; // xmm7
  __int128 v59; // xmm6
  __int64 v60; // rax
  __int64 v61; // r9
  int v62; // esi
  int v63; // ecx
  __int64 v64; // rdx
  __int64 v65; // rax
  __int64 v66; // rax
  int v67; // edx
  int v68; // edx
  int v69; // ecx
  _DWORD *v70; // rsi
  char *v71; // rbx
  int v72; // edx
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // rcx
  __int128 v76; // xmm0
  __int64 v77; // rax
  __int64 v78; // rdx
  __int64 v79; // r8
  char v80; // al
  char v81; // al
  _BYTE *v82; // rdx
  int v83; // r8d
  __int64 v84; // rax
  _BYTE *v85; // rcx
  __int64 v86; // rax
  __int64 v87; // rcx
  signed __int64 inserted; // rax
  __int64 v89; // r8
  __int64 v90; // rdx
  __int64 v91; // rax
  __int64 v92; // rax
  __int64 v93; // rax
  __int64 v94; // rcx
  __int64 v95; // rax
  unsigned int v96; // eax
  int v97; // ecx
  __int64 v98; // r8
  __int64 v99; // rcx
  __int64 v100; // rax
  void *v101; // r13
  __int64 v102; // rax
  _BYTE *v103; // rax
  __int64 v104; // rcx
  __int64 v105; // rax
  char v106; // cl
  __int128 v107; // xmm1
  __int128 v108; // xmm2
  __int128 v109; // xmm0
  void *v110; // rdx
  __int64 v111; // rax
  char v112; // [rsp+68h] [rbp-A0h]
  __int16 v113; // [rsp+69h] [rbp-9Fh] BYREF
  int v114; // [rsp+6Ch] [rbp-9Ch]
  int v115; // [rsp+70h] [rbp-98h]
  __int64 v116; // [rsp+78h] [rbp-90h] BYREF
  _BYTE *v117; // [rsp+80h] [rbp-88h]
  char *v118; // [rsp+88h] [rbp-80h] BYREF
  _DWORD *v119; // [rsp+90h] [rbp-78h] BYREF
  int v120; // [rsp+98h] [rbp-70h]
  __int64 v121; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v122; // [rsp+A8h] [rbp-60h]
  __int128 v123; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v124; // [rsp+C0h] [rbp-48h]
  __int64 v125; // [rsp+C8h] [rbp-40h]
  __int64 v126; // [rsp+D0h] [rbp-38h]
  int v127; // [rsp+D8h] [rbp-30h]
  __int64 v128; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v129; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v130; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v131; // [rsp+F8h] [rbp-10h]
  __int64 v132; // [rsp+100h] [rbp-8h] BYREF
  __int64 v133; // [rsp+108h] [rbp+0h]
  __int64 v134; // [rsp+110h] [rbp+8h] BYREF
  __int64 v135; // [rsp+118h] [rbp+10h]
  __int64 v136; // [rsp+120h] [rbp+18h] BYREF
  __int64 v137; // [rsp+128h] [rbp+20h]
  __int128 v138; // [rsp+130h] [rbp+28h] BYREF
  __int128 v139; // [rsp+140h] [rbp+38h]
  __int64 v140; // [rsp+150h] [rbp+48h]
  __int128 v141; // [rsp+158h] [rbp+50h] BYREF
  __int64 v142; // [rsp+168h] [rbp+60h]
  char StorageForClassifyValues; // [rsp+1D8h] [rbp+D0h]

  LODWORD(v131) = 0;
  LODWORD(v122) = 0;
  LODWORD(v137) = 0;
  LODWORD(v133) = 0;
  v34 = 0LL;
  LODWORD(v135) = 0;
  OriginalRedirectRecordInList = 0LL;
  LODWORD(v117) = 0;
  v119 = 0LL;
  v130 = 0LL;
  v123 = 0LL;
  v121 = 0LL;
  v136 = 0LL;
  v138 = 0LL;
  v118 = 0LL;
  v113 = 0;
  v141 = 0LL;
  v142 = 0LL;
  v127 = 0;
  v128 = 0LL;
  v129 = 0LL;
  v132 = 0LL;
  v134 = 0LL;
  v126 = 0LL;
  v116 = 0LL;
  v120 = 0;
  TickCount = AleGetTickCount(dword_140229580 != 0);
  if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
  {
    v124 = a15;
    v37 = *(_DWORD *)(a15 + 48);
  }
  else
  {
    v37 = *(_DWORD *)(a1 + 48);
    v124 = a1;
  }
  *a31 = HIBYTE(v37) & 1;
  if ( (*(_DWORD *)(a1 + 52) & 0x10000) == 0
    || (*(_DWORD *)(a1 + 52) & 0x2000) != 0 && (*(_DWORD *)(a1 + 48) & 0x1000000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 52) & 0x2000) != 0 && (*(_DWORD *)(a1 + 52) & 0x10000) == 0 )
      OriginalRedirectRecordInList = *(_QWORD *)(a1 + 448);
  }
  else
  {
    v39 = *(_QWORD *)(a1 + 448);
    if ( !v39 )
    {
      v40 = -1073741790;
      *a28 = 4097;
      goto LABEL_11;
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v39);
    v84 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 504));
    v126 = v84;
    v34 = v84;
    if ( v84 )
      OriginalRedirectRecordInList = *(_QWORD *)(v84 + 448);
  }
  if ( (*(_DWORD *)(a1 + 52) & 0x2000) == 0
    || (*(_DWORD *)(a1 + 52) & 0x10000) != 0
    || (*(_DWORD *)(a1 + 48) & 0x1000000) != 0
    || (v115 = 1, !OriginalRedirectRecordInList) )
  {
    v115 = 0;
  }
  if ( (*(_DWORD *)(a1 + 52) & 0x10000) == 0
    || (*(_DWORD *)(a1 + 48) & 0x1000000) != 0
    || !v34
    || (v114 = 1, !OriginalRedirectRecordInList) )
  {
    v114 = 0;
  }
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues(
                               (void **)&v119,
                               (void **)&v118,
                               (_BYTE *)&v113 + 1,
                               (KIRQL *)&v113);
  LOBYTE(v34) = StorageForClassifyValues;
  if ( !StorageForClassifyValues )
  {
    v40 = -1073741670;
LABEL_11:
    v42 = (_BYTE *)WfpReportSysErrorAsNtStatus(v39, (int)"WfpAlepReauthorizeOutboundConnection", v40);
    v125 = a17;
    goto LABEL_12;
  }
  LODWORD(v38) = HIDWORD(KeGetPcr()[1].LockArray);
  v44 = (_QWORD *)*((_QWORD *)gPerProcessorContext + 9 * v38 + 5);
  memset(v44, 0, 0x158uLL);
  v46 = a17;
  v47 = v114;
  v44[9] = TickCount;
  v48 = *(_QWORD *)(a1 + 480);
  if ( !a17 )
    v46 = (__int64)v44;
  v49 = v119;
  v125 = v46;
  DWORD1(v138) = *a3;
  LOWORD(v138) = a2;
  *((_QWORD *)&v138 + 1) = v119;
  v131 = *(_QWORD *)(v48 + 16);
  LODWORD(v130) = *(unsigned __int16 *)(v48 + 10);
  v119[4 * a3[1]] = 12;
  v49[2 * a3[1] + 1] = &v130;
  if ( v47 )
  {
    v90 = v126;
    v122 = *(_QWORD *)(v126 + 488) + 224LL;
    LODWORD(v121) = *(_DWORD *)(*(_QWORD *)(v126 + 488) + 72LL);
    v91 = *(_QWORD *)(v126 + 488);
    v52 = *(void **)(v91 + 280);
    v92 = *(_QWORD *)(v91 + 144);
    if ( v92 )
    {
      v42 = (_BYTE *)WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v92 + 8) + 32LL), &v123, v45);
      if ( v42 )
        goto LABEL_91;
      v90 = v126;
      v47 = v114;
    }
    v93 = *(_QWORD *)(v90 + 728);
    if ( v93 )
      v117 = (_BYTE *)(v93 + 104);
    else
      v117 = 0LL;
    v94 = *(_QWORD *)(v90 + 728);
    if ( v94 )
    {
      v95 = -1LL;
      do
        ++v95;
      while ( *(_WORD *)(v94 + 2 * v95 + 104) );
      LODWORD(v116) = 2 * v95 + 2;
    }
    else
    {
      LODWORD(v116) = 0;
    }
    v54 = *(_QWORD *)(v90 + 488);
    v112 = *(_BYTE *)(v54 + 152);
  }
  else
  {
    v50 = *(_QWORD *)(a1 + 488);
    v122 = v50 + 224;
    LODWORD(v121) = *(_DWORD *)(v50 + 72);
    v51 = *(_QWORD *)(v50 + 144);
    v52 = *(void **)(v50 + 280);
    if ( v51 )
    {
      v42 = (_BYTE *)WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v51 + 8) + 32LL), &v123, v45);
      if ( v42 )
        goto LABEL_91;
      v47 = v114;
    }
    v53 = *(_QWORD *)(a1 + 728);
    if ( v53 )
    {
      v85 = (_BYTE *)(v53 + 104);
      v86 = -1LL;
      v117 = v85;
      do
        ++v86;
      while ( *(_WORD *)&v85[2 * v86] );
      LODWORD(v116) = 2 * v86 + 2;
    }
    else
    {
      v117 = 0LL;
      LODWORD(v116) = 0;
    }
    v54 = *(_QWORD *)(a1 + 488);
    v112 = *(_BYTE *)(v54 + 152);
  }
  v55 = *(_OWORD *)(v54 + 160);
  v56 = *(_QWORD *)(v54 + 176);
  v57 = &gAleNullSid;
  v58 = *(_OWORD *)(v54 + 208);
  if ( v52 )
    v57 = v52;
  v59 = *(_OWORD *)(v54 + 192);
  v60 = 2LL * a3[39];
  v140 = v56;
  v139 = v55;
  LODWORD(v49[v60]) = 12;
  v49[2 * a3[39] + 1] = &v116;
  LODWORD(v49[2 * a3[2]]) = 16;
  v49[2 * a3[2] + 1] = &v121;
  LODWORD(v49[2 * a3[37]]) = 13;
  v49[2 * a3[37] + 1] = v57;
  LODWORD(v49[2 * a3[41]]) = 16;
  v49[2 * a3[41] + 1] = &v121;
  LODWORD(v49[2 * a3[38]]) = 12;
  v49[2 * a3[38] + 1] = &v123;
  *(_OWORD *)&v49[2 * a3[3]] = *a7;
  if ( v115 || v47 )
  {
    v120 = (unsigned __int8)*a31;
    v81 = INETADDR_ISLOOPBACK(OriginalRedirectRecordInList + 72, a31, -1LL);
    *v82 = v81;
    v42 = (_BYTE *)WfpAlepAuthOutboundFlowSwizzleDestinationInformation(
                     (_DWORD)a3,
                     OriginalRedirectRecordInList,
                     v83,
                     (_DWORD)a11,
                     (__int64)v49);
    if ( v42 )
      goto LABEL_91;
  }
  else
  {
    *(_OWORD *)&v49[2 * a3[7]] = *a11;
    LODWORD(v49[2 * a3[8]]) = 2;
    LOWORD(v49[2 * a3[8] + 1]) = __ROR2__(a12, 8);
  }
  v61 = v124;
  LODWORD(v49[2 * a3[6]]) = 1;
  LOBYTE(v49[2 * a3[6] + 1]) = a5;
  if ( *(_QWORD *)(v61 + 256) )
  {
    LODWORD(v49[2 * a3[33]]) = 12;
    v49[2 * a3[33] + 1] = *(_QWORD *)(*(_QWORD *)(v61 + 256) + 64LL);
    v62 = *(unsigned __int8 *)(*(_QWORD *)(v61 + 256) + 2LL);
  }
  else
  {
    v62 = v127;
  }
  if ( *(_QWORD *)(v61 + 248) )
  {
    WfpAleQueryPeerTokenInformation(v61, &v129, &v128);
    if ( v128 )
    {
      v133 = v128 + 224;
      LODWORD(v132) = *(_DWORD *)(v128 + 72);
      LODWORD(v49[2 * a3[9]]) = 16;
      v49[2 * a3[9] + 1] = &v132;
    }
    v61 = v124;
    if ( v129 )
    {
      v135 = v129 + 224;
      LODWORD(v134) = *(_DWORD *)(v129 + 72);
      LODWORD(v49[2 * a3[10]]) = 16;
      v49[2 * a3[10] + 1] = &v134;
    }
  }
  v63 = 0;
  v64 = a1;
  LODWORD(v49[2 * a3[16]]) = 3;
  v65 = a15;
  if ( !a15 )
    v65 = a1;
  if ( v65 != -168 )
  {
    v66 = a15;
    if ( !a15 )
      v66 = a1;
    v63 = 2 * (*(_DWORD *)(v66 + 200) & 1);
    if ( a15 )
      v64 = a15;
    if ( (*(_DWORD *)(v64 + 200) & 0x800) != 0 )
      v63 |= 0x10000u;
  }
  v67 = v63 | 1;
  if ( !*a31 )
    v67 = v63;
  v68 = v67 | 4;
  if ( (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
    v68 |= 0x10u;
  v69 = v68 | 0x4000;
  if ( !v62 )
    v69 = v68;
  if ( (*(_DWORD *)(v61 + 52) & 0x2000) != 0 )
    v69 |= 0x100000u;
  if ( (*(_DWORD *)(v61 + 52) & 0x10000) != 0 )
    v69 |= 0x200000u;
  v70 = v119;
  v119[4 * a3[16] + 2] = v69;
  if ( v115 || v114 )
    v70[4 * a3[16] + 2] |= 0x2000000u;
  v71 = v118;
  if ( (a5 != 1 || a4 != 2) && (a4 != 23 || a5 != 58) )
  {
    v70[4 * a3[5]] = 2;
    LOWORD(v70[4 * a3[5] + 2]) = __ROR2__(a8, 8);
    v70[4 * a3[34]] = 0;
    goto LABEL_60;
  }
  v70[4 * a3[5]] = 2;
  LOWORD(v70[4 * a3[5] + 2]) = *(unsigned __int8 *)(a13 + 4);
  v70[4 * a3[8]] = 2;
  LOWORD(v70[4 * a3[8] + 2]) = *(unsigned __int8 *)(a13 + 5);
  v70[4 * a3[34]] = 2;
  LOWORD(v70[4 * a3[34] + 2]) = *(unsigned __int8 *)(a15 + 570);
  v96 = *(unsigned __int8 *)(a13 + 4);
  if ( a4 == 2 )
  {
    if ( (_BYTE)v96 != 8 )
    {
      if ( (unsigned __int8)v96 > 0x12u )
        goto LABEL_60;
      v97 = 417793;
      if ( !_bittest(&v97, v96) )
        goto LABEL_60;
    }
LABEL_163:
    *(_DWORD *)v71 |= 0x8000000u;
    *((_DWORD *)v71 + 50) = *(_DWORD *)a13;
    goto LABEL_60;
  }
  if ( (_BYTE)v96 == 0x80 || (_BYTE)v96 == 0x81 )
    goto LABEL_163;
LABEL_60:
  v70[4 * a3[4]] = 1;
  LOBYTE(v70[4 * a3[4] + 2]) = a9;
  v70[4 * a3[12]] = 4;
  *(_QWORD *)&v70[4 * a3[12] + 2] = a10 + 2;
  v70[4 * a3[13]] = 3;
  v70[4 * a3[13] + 2] = a10[6][3];
  v70[4 * a3[14]] = 3;
  v70[4 * a3[14] + 2] = a10[6][4];
  v70[4 * a3[19]] = 3;
  v70[4 * a3[19] + 2] = *((_DWORD *)a10 + 2);
  v72 = *(_DWORD *)(v61 + 332);
  *a29 = v72;
  if ( a23 && (v73 = 0LL, a23 == 1) )
  {
    v74 = a20;
  }
  else
  {
    v73 = a20;
    v74 = 0LL;
    if ( a23 )
      v73 = 0LL;
  }
  AlepFillEdgeInterfaceRelatedFields(v73, a3, v74, a25, v73, a6, a24, a21, a21, v72, a22, (__int64)v70);
  if ( v70[4 * a3[31]] )
    *a30 = v70[4 * a3[31] + 2];
  if ( a20 )
  {
    v70[4 * a3[35]] = 4;
    *(_QWORD *)&v70[4 * a3[35] + 2] = a20 + 80;
  }
  else
  {
    v70[4 * a3[35]] = 0;
  }
  v70[4 * a3[40]] = 3;
  v70[4 * a3[40] + 2] = **a10;
  if ( *(_DWORD *)(a1 + 680) == 1 )
    *((_DWORD *)v71 + 1) |= 0x80000u;
  *(_DWORD *)v71 |= 0x80u;
  *((_QWORD *)v71 + 1) = &v141;
  *(_DWORD *)v71 |= 0x20u;
  *((_QWORD *)v71 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
  *(_DWORD *)v71 |= 0x800u;
  *((_DWORD *)v71 + 20) = **a10;
  *(_DWORD *)v71 |= 4u;
  *((_DWORD *)v71 + 10) = a18;
  *(_DWORD *)v71 |= 0x400u;
  *((_DWORD *)v71 + 11) = a19;
  v75 = *(_QWORD *)(a1 + 480);
  v137 = *(_QWORD *)(v75 + 16);
  LODWORD(v136) = *(unsigned __int16 *)(v75 + 10);
  *(_DWORD *)v71 |= 8u;
  *((_QWORD *)v71 + 6) = &v136;
  *(_DWORD *)v71 |= 0x10u;
  *((_QWORD *)v71 + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
  *(_DWORD *)v71 |= 2u;
  *((_QWORD *)v71 + 4) = a14;
  *(_DWORD *)v71 |= 0x4000u;
  *((_QWORD *)v71 + 13) = v125;
  *(_DWORD *)v71 |= 0x40000u;
  *((_DWORD *)v71 + 35) = a23;
  if ( a27 )
  {
    *(_DWORD *)v71 |= 0x20000000u;
    *((_QWORD *)v71 + 26) = a27 + 72;
    if ( *(_DWORD *)(a27 + 464) )
    {
      *(_DWORD *)v71 |= 0x10000000u;
      *((_DWORD *)v71 + 51) = *(_DWORD *)(a27 + 464);
    }
    *(_DWORD *)v71 |= 0x40000000u;
    *((_QWORD *)v71 + 27) = a27;
  }
  if ( a15 )
  {
    *(_QWORD *)&v141 = a15;
  }
  else
  {
    *(_QWORD *)&v141 = a1;
    if ( a26 )
    {
      v87 = *(_QWORD *)(a1 + 544);
      if ( v87 )
        inserted = WfpAleQueryOrInsertEndpointHandle(v87);
      else
        inserted = 0LL;
      *(_QWORD *)(a26 + 48) = inserted;
      BYTE8(v141) = 0;
      goto LABEL_74;
    }
  }
  BYTE8(v141) = 0;
  if ( a26 )
  {
LABEL_74:
    *(_DWORD *)v71 |= 0x8000u;
    *((_QWORD *)v71 + 14) = *(_QWORD *)a26;
    if ( *(_QWORD *)(a26 + 48) )
    {
      *(_DWORD *)v71 |= 0x4000000u;
      *((_QWORD *)v71 + 24) = *(_QWORD *)(a26 + 48);
    }
    if ( *(_DWORD *)(a26 + 8) )
    {
      *(_DWORD *)v71 |= 0x20000u;
      *((_DWORD *)v71 + 30) = *(_DWORD *)(a26 + 8);
    }
    if ( *(_QWORD *)(a26 + 16) )
    {
      *(_DWORD *)v71 |= 0x10000u;
      *((_QWORD *)v71 + 16) = *(_QWORD *)(a26 + 16);
      *((_DWORD *)v71 + 34) = *(_DWORD *)(a26 + 24);
    }
    if ( *(_QWORD *)(a26 + 32) )
    {
      *(_DWORD *)v71 |= 0x800000u;
      *((_QWORD *)v71 + 18) = *(_QWORD *)(a26 + 32);
      *((_DWORD *)v71 + 38) = *(_DWORD *)(a26 + 40);
    }
  }
  if ( *(_DWORD *)(a1 + 40) == 6 )
  {
    v71 = v118;
    v70 = v119;
    if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
      *((_QWORD *)v118 + 63) = *(_QWORD *)(a1 + 352);
  }
  v76 = v139;
  v71[592] = v112;
  v77 = v140;
  *(_OWORD *)(v71 + 600) = v76;
  *((_QWORD *)v71 + 77) = v77;
  *(_OWORD *)(v71 + 648) = v59;
  *(_OWORD *)(v71 + 664) = v58;
  v42 = (_BYTE *)WfpAleClassify((unsigned __int16 *)&v138, (__int64)v71, a25, a16, 0LL, a28);
  if ( v42 )
    goto LABEL_91;
  if ( *a28 != 4097 && (v115 || v114) )
  {
    v42 = 0LL;
    if ( v120 )
      v70[4 * a3[16] + 2] |= 1u;
    v70[4 * a3[16] + 2] &= ~0x2000000u;
    WfpAleFreeMarshaledFqbnValue(&v123, v78, v79);
    v99 = *(_QWORD *)(a1 + 488);
    v122 = v99 + 224;
    LODWORD(v121) = *(_DWORD *)(v99 + 72);
    v100 = *(_QWORD *)(v99 + 144);
    v101 = *(void **)(v99 + 280);
    if ( v100 )
    {
      v42 = (_BYTE *)WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v100 + 8) + 32LL), &v123, v98);
      if ( v42 )
        goto LABEL_91;
    }
    v102 = *(_QWORD *)(a1 + 728);
    if ( v102 )
    {
      v103 = (_BYTE *)(v102 + 104);
      v117 = v103;
      v104 = -1LL;
      do
        ++v104;
      while ( *(_WORD *)&v103[2 * v104] != (_WORD)v42 );
      LODWORD(v116) = 2 * v104 + 2;
    }
    else
    {
      v117 = v42;
      LODWORD(v116) = (_DWORD)v42;
    }
    v105 = *(_QWORD *)(a1 + 488);
    v106 = *(_BYTE *)(v105 + 152);
    v107 = *(_OWORD *)(v105 + 160);
    v108 = *(_OWORD *)(v105 + 192);
    v140 = *(_QWORD *)(v105 + 176);
    v109 = *(_OWORD *)(v105 + 208);
    v70[4 * a3[2]] = 16;
    *(_QWORD *)&v70[4 * a3[2] + 2] = &v121;
    v110 = &gAleNullSid;
    if ( v101 )
      v110 = v101;
    v70[4 * a3[37]] = 13;
    *(_QWORD *)&v70[4 * a3[37] + 2] = v110;
    v70[4 * a3[39]] = 12;
    *(_QWORD *)&v70[4 * a3[39] + 2] = &v116;
    v70[4 * a3[38]] = 12;
    *(_QWORD *)&v70[4 * a3[38] + 2] = &v123;
    v111 = v140;
    v71[592] = v106;
    *(_OWORD *)(v71 + 600) = v107;
    *((_QWORD *)v71 + 77) = v111;
    *(_OWORD *)(v71 + 648) = v108;
    *(_OWORD *)(v71 + 664) = v109;
    *(_OWORD *)&v70[4 * a3[7]] = *a11;
    v70[4 * a3[8]] = 2;
    LOWORD(v70[4 * a3[8] + 2]) = __ROR2__(a12, 8);
    v42 = (_BYTE *)WfpAleClassify((unsigned __int16 *)&v138, (__int64)v71, a25, a16, v42, a28);
    if ( v42 )
      goto LABEL_91;
  }
  if ( *(_DWORD *)(a1 + 40) == 6 )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
      goto LABEL_91;
    v71 = v118;
  }
  v80 = *(_BYTE *)(a15 + 492);
  if ( v80 != 1 )
  {
    if ( (v80 & 2) == 0 || *((_DWORD *)v71 + 88) != 3 )
      goto LABEL_91;
    v89 = *((unsigned int *)v71 + 90);
    goto LABEL_178;
  }
  if ( *((_DWORD *)v71 + 84) == 3 )
  {
    v89 = *((unsigned int *)v71 + 86);
LABEL_178:
    LOBYTE(v78) = 1;
    WfpRefreshRemoteEndpointLruEntry(a15 + 504, v78, v89);
  }
LABEL_91:
  LOBYTE(v34) = StorageForClassifyValues;
LABEL_12:
  LOBYTE(v41) = 5;
  WfpAlepAuthTelemetry(v125, 0LL, 0LL, v41);
  if ( *((_QWORD *)&v123 + 1) )
  {
    WfpPoolFree((char *)&v123 + 8);
    *((_QWORD *)&v123 + 1) = 0LL;
    LODWORD(v123) = 0;
  }
  if ( v126 )
    KfdAleReleaseFlowHandleForFlow(v126);
  if ( (_BYTE)v34 )
    WfpShimReturnStorageForClassifyValues((void **)&v119, (void **)&v118, (_BYTE *)&v113 + 1, (KIRQL *)&v113);
  if ( v42 )
    WfpReportError((char)v42, (int)"WfpAlepReauthorizeOutboundConnection");
  return v42;
}
