/*
 * XREFs of WfpAlepReauthorizeOutboundConnection
 * Callers:
 *     WfpAleReauthorizeOutboundConnection
 * Callees:
 *     AleFindOriginalRedirectRecordInList
 *     AleGetTickCount
 *     AlepFillEdgeInterfaceRelatedFields
 *     INETADDR_ISLOOPBACK
 *     memset
 *     WfpAleClassify
 *     WfpAleFreeMarshaledFqbnValue
 *     WfpAleMarshalFqbnValue
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation
 *     WfpAlepAuthTelemetry
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpAleQueryPeerTokenInformation
 *     WfpPoolFree
 *     WfpRefreshRemoteEndpointLruEntry
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpShimGetStorageForClassifyValues
 *     WfpShimReturnStorageForClassifyValues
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
        _DWORD *a11,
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
        __int64 a24,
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
  ULONG64 TickCount; // r12
  int v37; // eax
  __int64 v38; // rax
  __int64 v39; // rcx
  int v40; // r8d
  _BYTE *v41; // r14
  _QWORD *v43; // rbx
  __int64 v44; // rax
  int v45; // r9d
  __int64 v46; // rcx
  _QWORD *v47; // rbx
  __int64 v48; // rcx
  __int64 v49; // rax
  void *v50; // r12
  __int64 v51; // rax
  __int64 v52; // rax
  __int128 v53; // xmm0
  __int64 v54; // xmm1_8
  void *v55; // rcx
  __int128 v56; // xmm7
  __int128 v57; // xmm6
  __int64 v58; // rax
  __int64 v59; // r9
  int v60; // esi
  int v61; // ecx
  __int64 v62; // rdx
  __int64 v63; // rax
  __int64 v64; // rax
  int v65; // edx
  int v66; // edx
  int v67; // ecx
  _DWORD *v68; // rsi
  char *v69; // rbx
  int v70; // edx
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // rcx
  __int128 v74; // xmm0
  __int64 v75; // rax
  char v76; // al
  BOOLEAN v77; // al
  BOOLEAN *v78; // rdx
  __int64 v79; // r8
  __int64 v80; // rax
  _BYTE *v81; // rcx
  __int64 v82; // rax
  __int64 v83; // rcx
  signed __int64 inserted; // rax
  int v85; // r8d
  __int64 v86; // rdx
  __int64 v87; // rax
  __int64 v88; // rax
  __int64 v89; // rax
  __int64 v90; // rcx
  __int64 v91; // rax
  unsigned int v92; // eax
  int v93; // ecx
  __int64 v94; // rcx
  __int64 v95; // rax
  void *v96; // r13
  __int64 v97; // rax
  _BYTE *v98; // rax
  __int64 v99; // rcx
  __int64 v100; // rax
  char v101; // cl
  __int128 v102; // xmm1
  __int128 v103; // xmm2
  __int128 v104; // xmm0
  void *v105; // rdx
  __int64 v106; // rax
  char v107; // [rsp+68h] [rbp-A0h]
  __int16 v108; // [rsp+69h] [rbp-9Fh] BYREF
  int v109; // [rsp+6Ch] [rbp-9Ch]
  int v110; // [rsp+70h] [rbp-98h]
  __int64 v111; // [rsp+78h] [rbp-90h] BYREF
  _BYTE *v112; // [rsp+80h] [rbp-88h]
  char *v113; // [rsp+88h] [rbp-80h] BYREF
  _DWORD *v114; // [rsp+90h] [rbp-78h] BYREF
  int v115; // [rsp+98h] [rbp-70h]
  __int64 v116; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v117; // [rsp+A8h] [rbp-60h]
  __int128 v118; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v119; // [rsp+C0h] [rbp-48h]
  __int64 v120; // [rsp+C8h] [rbp-40h]
  __int64 v121; // [rsp+D0h] [rbp-38h]
  int v122; // [rsp+D8h] [rbp-30h]
  __int64 v123; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v124; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v125; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v126; // [rsp+F8h] [rbp-10h]
  __int64 v127; // [rsp+100h] [rbp-8h] BYREF
  __int64 v128; // [rsp+108h] [rbp+0h]
  __int64 v129; // [rsp+110h] [rbp+8h] BYREF
  __int64 v130; // [rsp+118h] [rbp+10h]
  __int64 v131; // [rsp+120h] [rbp+18h] BYREF
  __int64 v132; // [rsp+128h] [rbp+20h]
  __int128 v133; // [rsp+130h] [rbp+28h] BYREF
  __int128 v134; // [rsp+140h] [rbp+38h]
  __int64 v135; // [rsp+150h] [rbp+48h]
  __int128 v136; // [rsp+158h] [rbp+50h] BYREF
  __int64 v137; // [rsp+168h] [rbp+60h]
  char StorageForClassifyValues; // [rsp+1D8h] [rbp+D0h]

  LODWORD(v126) = 0;
  LODWORD(v117) = 0;
  LODWORD(v132) = 0;
  LODWORD(v128) = 0;
  v34 = 0LL;
  LODWORD(v130) = 0;
  OriginalRedirectRecordInList = 0LL;
  LODWORD(v112) = 0;
  v114 = 0LL;
  v125 = 0LL;
  v118 = 0LL;
  v116 = 0LL;
  v131 = 0LL;
  v133 = 0LL;
  v113 = 0LL;
  v108 = 0;
  v136 = 0LL;
  v137 = 0LL;
  v122 = 0;
  v123 = 0LL;
  v124 = 0LL;
  v127 = 0LL;
  v129 = 0LL;
  v121 = 0LL;
  v111 = 0LL;
  v115 = 0;
  TickCount = AleGetTickCount(dword_140229580 != 0);
  if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
  {
    v119 = a15;
    v37 = *(_DWORD *)(a15 + 48);
  }
  else
  {
    v37 = *(_DWORD *)(a1 + 48);
    v119 = a1;
  }
  *a31 = HIBYTE(v37) & 1;
  if ( (*(_DWORD *)(a1 + 52) & 0x10000) == 0
    || (*(_DWORD *)(a1 + 52) & 0x2000) != 0 && (*(_DWORD *)(a1 + 48) & 0x1000000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 52) & 0x2000) != 0 && (*(_DWORD *)(a1 + 52) & 0x10000) == 0 )
    {
      OriginalRedirectRecordInList = *(_QWORD *)(a1 + 448);
    }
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
    v80 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 504));
    v121 = v80;
    v34 = v80;
    if ( v80 )
    {
      OriginalRedirectRecordInList = *(_QWORD *)(v80 + 448);
    }
  }
  if ( (*(_DWORD *)(a1 + 52) & 0x2000) == 0
    || (*(_DWORD *)(a1 + 52) & 0x10000) != 0
    || (*(_DWORD *)(a1 + 48) & 0x1000000) != 0
    || (v110 = 1, !OriginalRedirectRecordInList) )
  {
    v110 = 0;
  }
  if ( (*(_DWORD *)(a1 + 52) & 0x10000) == 0
    || (*(_DWORD *)(a1 + 48) & 0x1000000) != 0
    || !v34
    || (v109 = 1, !OriginalRedirectRecordInList) )
  {
    v109 = 0;
  }
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues(
                               (void **)&v114,
                               (void **)&v113,
                               (_BYTE *)&v108 + 1,
                               (KIRQL *)&v108);
  LOBYTE(v34) = StorageForClassifyValues;
  if ( !StorageForClassifyValues )
  {
    v40 = -1073741670;
LABEL_11:
    v41 = (_BYTE *)WfpReportSysErrorAsNtStatus(v39, "WfpAlepReauthorizeOutboundConnection", v40);
    v120 = a17;
    goto LABEL_12;
  }
  LODWORD(v38) = HIDWORD(KeGetPcr()[1].LockArray);
  v43 = (_QWORD *)*((_QWORD *)gPerProcessorContext + 9 * v38 + 5);
  memset(v43, 0, 0x158uLL);
  v44 = a17;
  v45 = v109;
  v43[9] = TickCount;
  v46 = *(_QWORD *)(a1 + 480);
  if ( !a17 )
  {
    v44 = (__int64)v43;
  }
  v47 = v114;
  v120 = v44;
  DWORD1(v133) = *a3;
  LOWORD(v133) = a2;
  *((_QWORD *)&v133 + 1) = v114;
  v126 = *(_QWORD *)(v46 + 16);
  LODWORD(v125) = *(unsigned __int16 *)(v46 + 10);
  v114[4 * a3[1]] = 12;
  v47[2 * a3[1] + 1] = &v125;
  if ( v45 )
  {
    v86 = v121;
    v117 = *(_QWORD *)(v121 + 488) + 224LL;
    LODWORD(v116) = *(_DWORD *)(*(_QWORD *)(v121 + 488) + 72LL);
    v87 = *(_QWORD *)(v121 + 488);
    v50 = *(void **)(v87 + 280);
    v88 = *(_QWORD *)(v87 + 144);
    if ( v88 )
    {
      v41 = (_BYTE *)WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v88 + 8) + 32LL), (unsigned int *)&v118);
      if ( v41 )
      {
        goto LABEL_91;
      }
      v86 = v121;
      v45 = v109;
    }
    v89 = *(_QWORD *)(v86 + 728);
    if ( v89 )
    {
      v112 = (_BYTE *)(v89 + 104);
    }
    else
    {
      v112 = 0LL;
    }
    v90 = *(_QWORD *)(v86 + 728);
    if ( v90 )
    {
      v91 = -1LL;
      do
      {
        ++v91;
      }
      while ( *(_WORD *)(v90 + 2 * v91 + 104) );
      LODWORD(v111) = 2 * v91 + 2;
    }
    else
    {
      LODWORD(v111) = 0;
    }
    v52 = *(_QWORD *)(v86 + 488);
    v107 = *(_BYTE *)(v52 + 152);
  }
  else
  {
    v48 = *(_QWORD *)(a1 + 488);
    v117 = v48 + 224;
    LODWORD(v116) = *(_DWORD *)(v48 + 72);
    v49 = *(_QWORD *)(v48 + 144);
    v50 = *(void **)(v48 + 280);
    if ( v49 )
    {
      v41 = (_BYTE *)WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v49 + 8) + 32LL), (unsigned int *)&v118);
      if ( v41 )
      {
        goto LABEL_91;
      }
      v45 = v109;
    }
    v51 = *(_QWORD *)(a1 + 728);
    if ( v51 )
    {
      v81 = (_BYTE *)(v51 + 104);
      v82 = -1LL;
      v112 = v81;
      do
      {
        ++v82;
      }
      while ( *(_WORD *)&v81[2 * v82] );
      LODWORD(v111) = 2 * v82 + 2;
    }
    else
    {
      v112 = 0LL;
      LODWORD(v111) = 0;
    }
    v52 = *(_QWORD *)(a1 + 488);
    v107 = *(_BYTE *)(v52 + 152);
  }
  v53 = *(_OWORD *)(v52 + 160);
  v54 = *(_QWORD *)(v52 + 176);
  v55 = &gAleNullSid;
  v56 = *(_OWORD *)(v52 + 208);
  if ( v50 )
  {
    v55 = v50;
  }
  v57 = *(_OWORD *)(v52 + 192);
  v58 = 2LL * a3[39];
  v135 = v54;
  v134 = v53;
  LODWORD(v47[v58]) = 12;
  v47[2 * a3[39] + 1] = &v111;
  LODWORD(v47[2 * a3[2]]) = 16;
  v47[2 * a3[2] + 1] = &v116;
  LODWORD(v47[2 * a3[37]]) = 13;
  v47[2 * a3[37] + 1] = v55;
  LODWORD(v47[2 * a3[41]]) = 16;
  v47[2 * a3[41] + 1] = &v116;
  LODWORD(v47[2 * a3[38]]) = 12;
  v47[2 * a3[38] + 1] = &v118;
  *(_OWORD *)&v47[2 * a3[3]] = *a7;
  if ( v110 || v45 )
  {
    v115 = (unsigned __int8)*a31;
    v77 = INETADDR_ISLOOPBACK((const SOCKADDR *)(OriginalRedirectRecordInList + 72));
    *v78 = v77;
    v41 = (_BYTE *)WfpAlepAuthOutboundFlowSwizzleDestinationInformation(
                     (__int64)a3,
                     OriginalRedirectRecordInList,
                     v79,
                     a11,
                     (__int64)v47);
    if ( v41 )
    {
      goto LABEL_91;
    }
  }
  else
  {
    *(_OWORD *)&v47[2 * a3[7]] = *(_OWORD *)a11;
    LODWORD(v47[2 * a3[8]]) = 2;
    LOWORD(v47[2 * a3[8] + 1]) = __ROR2__(a12, 8);
  }
  v59 = v119;
  LODWORD(v47[2 * a3[6]]) = 1;
  LOBYTE(v47[2 * a3[6] + 1]) = a5;
  if ( *(_QWORD *)(v59 + 256) )
  {
    LODWORD(v47[2 * a3[33]]) = 12;
    v47[2 * a3[33] + 1] = *(_QWORD *)(*(_QWORD *)(v59 + 256) + 64LL);
    v60 = *(unsigned __int8 *)(*(_QWORD *)(v59 + 256) + 2LL);
  }
  else
  {
    v60 = v122;
  }
  if ( *(_QWORD *)(v59 + 248) )
  {
    WfpAleQueryPeerTokenInformation((KSPIN_LOCK *)v59, &v124, &v123);
    if ( v123 )
    {
      v128 = v123 + 224;
      LODWORD(v127) = *(_DWORD *)(v123 + 72);
      LODWORD(v47[2 * a3[9]]) = 16;
      v47[2 * a3[9] + 1] = &v127;
    }
    v59 = v119;
    if ( v124 )
    {
      v130 = v124 + 224;
      LODWORD(v129) = *(_DWORD *)(v124 + 72);
      LODWORD(v47[2 * a3[10]]) = 16;
      v47[2 * a3[10] + 1] = &v129;
    }
  }
  v61 = 0;
  v62 = a1;
  LODWORD(v47[2 * a3[16]]) = 3;
  v63 = a15;
  if ( !a15 )
  {
    v63 = a1;
  }
  if ( v63 != -168 )
  {
    v64 = a15;
    if ( !a15 )
    {
      v64 = a1;
    }
    v61 = 2 * (*(_DWORD *)(v64 + 200) & 1);
    if ( a15 )
    {
      v62 = a15;
    }
    if ( (*(_DWORD *)(v62 + 200) & 0x800) != 0 )
    {
      v61 |= 0x10000u;
    }
  }
  v65 = v61 | 1;
  if ( !*a31 )
  {
    v65 = v61;
  }
  v66 = v65 | 4;
  if ( (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
  {
    v66 |= 0x10u;
  }
  v67 = v66 | 0x4000;
  if ( !v60 )
  {
    v67 = v66;
  }
  if ( (*(_DWORD *)(v59 + 52) & 0x2000) != 0 )
  {
    v67 |= 0x100000u;
  }
  if ( (*(_DWORD *)(v59 + 52) & 0x10000) != 0 )
  {
    v67 |= 0x200000u;
  }
  v68 = v114;
  v114[4 * a3[16] + 2] = v67;
  if ( v110 || v109 )
  {
    v68[4 * a3[16] + 2] |= 0x2000000u;
  }
  v69 = v113;
  if ( (a5 != 1 || a4 != 2) && (a4 != 23 || a5 != 58) )
  {
    v68[4 * a3[5]] = 2;
    LOWORD(v68[4 * a3[5] + 2]) = __ROR2__(a8, 8);
    v68[4 * a3[34]] = 0;
    goto LABEL_60;
  }
  v68[4 * a3[5]] = 2;
  LOWORD(v68[4 * a3[5] + 2]) = *(unsigned __int8 *)(a13 + 4);
  v68[4 * a3[8]] = 2;
  LOWORD(v68[4 * a3[8] + 2]) = *(unsigned __int8 *)(a13 + 5);
  v68[4 * a3[34]] = 2;
  LOWORD(v68[4 * a3[34] + 2]) = *(unsigned __int8 *)(a15 + 570);
  v92 = *(unsigned __int8 *)(a13 + 4);
  if ( a4 == 2 )
  {
    if ( (_BYTE)v92 != 8 )
    {
      if ( (unsigned __int8)v92 > 0x12u )
      {
        goto LABEL_60;
      }
      v93 = 417793;
      if ( !_bittest(&v93, v92) )
      {
        goto LABEL_60;
      }
    }
LABEL_163:
    *(_DWORD *)v69 |= 0x8000000u;
    *((_DWORD *)v69 + 50) = *(_DWORD *)a13;
    goto LABEL_60;
  }
  if ( (_BYTE)v92 == 0x80 || (_BYTE)v92 == 0x81 )
  {
    goto LABEL_163;
  }
LABEL_60:
  v68[4 * a3[4]] = 1;
  LOBYTE(v68[4 * a3[4] + 2]) = a9;
  v68[4 * a3[12]] = 4;
  *(_QWORD *)&v68[4 * a3[12] + 2] = a10 + 2;
  v68[4 * a3[13]] = 3;
  v68[4 * a3[13] + 2] = a10[6][3];
  v68[4 * a3[14]] = 3;
  v68[4 * a3[14] + 2] = a10[6][4];
  v68[4 * a3[19]] = 3;
  v68[4 * a3[19] + 2] = *((_DWORD *)a10 + 2);
  v70 = *(_DWORD *)(v59 + 332);
  *a29 = v70;
  if ( a23 && (v71 = 0LL, a23 == 1) )
  {
    v72 = a20;
  }
  else
  {
    v71 = a20;
    v72 = 0LL;
    if ( a23 )
    {
      v71 = 0LL;
    }
  }
  AlepFillEdgeInterfaceRelatedFields(v71, a3, v72, a25, v71, a6, a24, a21, a21, v70, a22, (__int64)v68);
  if ( v68[4 * a3[31]] )
  {
    *a30 = v68[4 * a3[31] + 2];
  }
  if ( a20 )
  {
    v68[4 * a3[35]] = 4;
    *(_QWORD *)&v68[4 * a3[35] + 2] = a20 + 80;
  }
  else
  {
    v68[4 * a3[35]] = 0;
  }
  v68[4 * a3[40]] = 3;
  v68[4 * a3[40] + 2] = **a10;
  if ( *(_DWORD *)(a1 + 680) == 1 )
  {
    *((_DWORD *)v69 + 1) |= 0x80000u;
  }
  *(_DWORD *)v69 |= 0x80u;
  *((_QWORD *)v69 + 1) = &v136;
  *(_DWORD *)v69 |= 0x20u;
  *((_QWORD *)v69 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
  *(_DWORD *)v69 |= 0x800u;
  *((_DWORD *)v69 + 20) = **a10;
  *(_DWORD *)v69 |= 4u;
  *((_DWORD *)v69 + 10) = a18;
  *(_DWORD *)v69 |= 0x400u;
  *((_DWORD *)v69 + 11) = a19;
  v73 = *(_QWORD *)(a1 + 480);
  v132 = *(_QWORD *)(v73 + 16);
  LODWORD(v131) = *(unsigned __int16 *)(v73 + 10);
  *(_DWORD *)v69 |= 8u;
  *((_QWORD *)v69 + 6) = &v131;
  *(_DWORD *)v69 |= 0x10u;
  *((_QWORD *)v69 + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
  *(_DWORD *)v69 |= 2u;
  *((_QWORD *)v69 + 4) = a14;
  *(_DWORD *)v69 |= 0x4000u;
  *((_QWORD *)v69 + 13) = v120;
  *(_DWORD *)v69 |= 0x40000u;
  *((_DWORD *)v69 + 35) = a23;
  if ( a27 )
  {
    *(_DWORD *)v69 |= 0x20000000u;
    *((_QWORD *)v69 + 26) = a27 + 72;
    if ( *(_DWORD *)(a27 + 464) )
    {
      *(_DWORD *)v69 |= 0x10000000u;
      *((_DWORD *)v69 + 51) = *(_DWORD *)(a27 + 464);
    }
    *(_DWORD *)v69 |= 0x40000000u;
    *((_QWORD *)v69 + 27) = a27;
  }
  if ( a15 )
  {
    *(_QWORD *)&v136 = a15;
  }
  else
  {
    *(_QWORD *)&v136 = a1;
    if ( a26 )
    {
      v83 = *(_QWORD *)(a1 + 544);
      if ( v83 )
      {
        inserted = WfpAleQueryOrInsertEndpointHandle(v83);
      }
      else
      {
        inserted = 0LL;
      }
      *(_QWORD *)(a26 + 48) = inserted;
      BYTE8(v136) = 0;
      goto LABEL_74;
    }
  }
  BYTE8(v136) = 0;
  if ( a26 )
  {
LABEL_74:
    *(_DWORD *)v69 |= 0x8000u;
    *((_QWORD *)v69 + 14) = *(_QWORD *)a26;
    if ( *(_QWORD *)(a26 + 48) )
    {
      *(_DWORD *)v69 |= 0x4000000u;
      *((_QWORD *)v69 + 24) = *(_QWORD *)(a26 + 48);
    }
    if ( *(_DWORD *)(a26 + 8) )
    {
      *(_DWORD *)v69 |= 0x20000u;
      *((_DWORD *)v69 + 30) = *(_DWORD *)(a26 + 8);
    }
    if ( *(_QWORD *)(a26 + 16) )
    {
      *(_DWORD *)v69 |= 0x10000u;
      *((_QWORD *)v69 + 16) = *(_QWORD *)(a26 + 16);
      *((_DWORD *)v69 + 34) = *(_DWORD *)(a26 + 24);
    }
    if ( *(_QWORD *)(a26 + 32) )
    {
      *(_DWORD *)v69 |= 0x800000u;
      *((_QWORD *)v69 + 18) = *(_QWORD *)(a26 + 32);
      *((_DWORD *)v69 + 38) = *(_DWORD *)(a26 + 40);
    }
  }
  if ( *(_DWORD *)(a1 + 40) == 6 )
  {
    v69 = v113;
    v68 = v114;
    if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
    {
      *((_QWORD *)v113 + 63) = *(_QWORD *)(a1 + 352);
    }
  }
  v74 = v134;
  v69[592] = v107;
  v75 = v135;
  *(_OWORD *)(v69 + 600) = v74;
  *((_QWORD *)v69 + 77) = v75;
  *(_OWORD *)(v69 + 648) = v57;
  *(_OWORD *)(v69 + 664) = v56;
  v41 = (_BYTE *)WfpAleClassify((unsigned __int16 *)&v133, (__int64)v69, a25, a16, 0LL, a28);
  if ( v41 )
  {
    goto LABEL_91;
  }
  if ( *a28 != 4097 && (v110 || v109) )
  {
    v41 = 0LL;
    if ( v115 )
    {
      v68[4 * a3[16] + 2] |= 1u;
    }
    v68[4 * a3[16] + 2] &= ~0x2000000u;
    WfpAleFreeMarshaledFqbnValue((__int64)&v118);
    v94 = *(_QWORD *)(a1 + 488);
    v117 = v94 + 224;
    LODWORD(v116) = *(_DWORD *)(v94 + 72);
    v95 = *(_QWORD *)(v94 + 144);
    v96 = *(void **)(v94 + 280);
    if ( v95 )
    {
      v41 = (_BYTE *)WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v95 + 8) + 32LL), (unsigned int *)&v118);
      if ( v41 )
      {
        goto LABEL_91;
      }
    }
    v97 = *(_QWORD *)(a1 + 728);
    if ( v97 )
    {
      v98 = (_BYTE *)(v97 + 104);
      v112 = v98;
      v99 = -1LL;
      do
      {
        ++v99;
      }
      while ( *(_WORD *)&v98[2 * v99] != (_WORD)v41 );
      LODWORD(v111) = 2 * v99 + 2;
    }
    else
    {
      v112 = v41;
      LODWORD(v111) = (_DWORD)v41;
    }
    v100 = *(_QWORD *)(a1 + 488);
    v101 = *(_BYTE *)(v100 + 152);
    v102 = *(_OWORD *)(v100 + 160);
    v103 = *(_OWORD *)(v100 + 192);
    v135 = *(_QWORD *)(v100 + 176);
    v104 = *(_OWORD *)(v100 + 208);
    v68[4 * a3[2]] = 16;
    *(_QWORD *)&v68[4 * a3[2] + 2] = &v116;
    v105 = &gAleNullSid;
    if ( v96 )
    {
      v105 = v96;
    }
    v68[4 * a3[37]] = 13;
    *(_QWORD *)&v68[4 * a3[37] + 2] = v105;
    v68[4 * a3[39]] = 12;
    *(_QWORD *)&v68[4 * a3[39] + 2] = &v111;
    v68[4 * a3[38]] = 12;
    *(_QWORD *)&v68[4 * a3[38] + 2] = &v118;
    v106 = v135;
    v69[592] = v101;
    *(_OWORD *)(v69 + 600) = v102;
    *((_QWORD *)v69 + 77) = v106;
    *(_OWORD *)(v69 + 648) = v103;
    *(_OWORD *)(v69 + 664) = v104;
    *(_OWORD *)&v68[4 * a3[7]] = *(_OWORD *)a11;
    v68[4 * a3[8]] = 2;
    LOWORD(v68[4 * a3[8] + 2]) = __ROR2__(a12, 8);
    v41 = (_BYTE *)WfpAleClassify((unsigned __int16 *)&v133, (__int64)v69, a25, a16, v41, a28);
    if ( v41 )
    {
      goto LABEL_91;
    }
  }
  if ( *(_DWORD *)(a1 + 40) == 6 )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
    {
      goto LABEL_91;
    }
    v69 = v113;
  }
  v76 = *(_BYTE *)(a15 + 492);
  if ( v76 != 1 )
  {
    if ( (v76 & 2) == 0 || *((_DWORD *)v69 + 88) != 3 )
    {
      goto LABEL_91;
    }
    v85 = *((_DWORD *)v69 + 90);
    goto LABEL_178;
  }
  if ( *((_DWORD *)v69 + 84) == 3 )
  {
    v85 = *((_DWORD *)v69 + 86);
LABEL_178:
    WfpRefreshRemoteEndpointLruEntry(a15 + 504, 1, v85);
  }
LABEL_91:
  LOBYTE(v34) = StorageForClassifyValues;
LABEL_12:
  WfpAlepAuthTelemetry(v120, 0LL, 0, 5);
  if ( *((_QWORD *)&v118 + 1) )
  {
    WfpPoolFree((void **)&v118 + 1);
    *((_QWORD *)&v118 + 1) = 0LL;
    LODWORD(v118) = 0;
  }
  if ( v121 )
  {
    KfdAleReleaseFlowHandleForFlow(v121);
  }
  if ( (_BYTE)v34 )
  {
    WfpShimReturnStorageForClassifyValues((void **)&v114, (void **)&v113, (_BYTE *)&v108 + 1, (KIRQL *)&v108);
  }
  if ( v41 )
  {
    WfpReportError((int)v41, "WfpAlepReauthorizeOutboundConnection");
  }
  return v41;
}
