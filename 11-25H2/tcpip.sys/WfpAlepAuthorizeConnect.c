/*
 * XREFs of WfpAlepAuthorizeConnect
 * Callers:
 *     WfpAleAuthorizeConnect
 * Callees:
 *     AleFindOriginalRedirectRecordInList
 *     AleGetOriginalAppId
 *     AlepFillEdgeInterfaceRelatedFields
 *     INETADDR_ISLOOPBACK
 *     SetEndpointStateful
 *     WfpAleClassify
 *     WfpAleDerefPeerInformationFromEndpoint
 *     WfpAleFindPeerInformationForPeerName
 *     WfpAleFreeMarshaledFqbnValue
 *     WfpAleInitializeAleEpoch
 *     WfpAleLogEndpointNrtRecordInfo
 *     WfpAleMarshalFqbnValue
 *     WfpAleOptionalSetPeerInformation
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation
 *     WfpAleProcessPostClassifySocketOptions
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpAleQueryPeerTokenInformation
 *     WfpAleSecureSocketAdd
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpGetProfileIdFromInterface
 *     WfpPoolFree
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpShimGetStorageForClassifyValues
 *     WfpShimReturnStorageForClassifyValues
 */

__int64 __fastcall WfpAlepAuthorizeConnect(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _OWORD *a5,
        __int16 a6,
        char a7,
        char a8,
        unsigned __int8 *a9,
        _DWORD *a10,
        __int16 a11,
        char *a12,
        __int64 a13,
        _OWORD *a14,
        int a15,
        BOOLEAN a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        _DWORD *a20,
        int *a21,
        _DWORD *a22)
{
  _DWORD *v23; // rcx
  __int64 v26; // r12
  __int64 v27; // rsi
  __int64 OriginalRedirectRecordInList; // r15
  __int64 v29; // r13
  __int64 v30; // r9
  int v31; // edx
  __int64 v32; // rcx
  _QWORD *v33; // rdi
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  void *v37; // r15
  __int64 v38; // r9
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rdx
  __int128 v42; // xmm0
  __int128 v43; // xmm6
  __int128 v44; // xmm7
  __int64 v45; // r8
  __int64 v46; // rax
  int **v47; // rsi
  __int64 v48; // rdx
  int ProfileIdFromInterface; // eax
  __int64 v50; // rcx
  int v51; // edx
  __int64 v52; // rcx
  __int64 PeerInformationForPeerName; // rax
  const void **v54; // rdx
  int v55; // edx
  int v56; // ecx
  int v57; // eax
  int v58; // ecx
  _DWORD *v59; // rdx
  __int64 v60; // r9
  _QWORD *v61; // rdx
  _OWORD *v62; // r15
  __int64 v63; // rcx
  char *v64; // rdi
  _DWORD *v65; // r12
  __int64 v66; // rcx
  signed __int64 inserted; // rax
  int v68; // eax
  __int64 v69; // rax
  __int64 v70; // rax
  __int128 v71; // xmm0
  __int64 v72; // rax
  _BYTE *v73; // rax
  __int64 v74; // rax
  int v76; // r8d
  __int64 v77; // rax
  __int16 v78; // cx
  __int64 OriginalAppId; // rax
  __int64 v80; // rcx
  _DWORD *v81; // rsi
  __int64 v82; // rax
  __int64 v83; // rax
  __int64 v84; // rax
  __int64 v85; // rax
  __int64 v86; // rax
  __int64 v87; // rcx
  __int64 v88; // rax
  __int64 v89; // rcx
  __int64 v90; // rax
  _DWORD *v91; // rdx
  __int64 v92; // rax
  __int64 v93; // rax
  __int64 v94; // rax
  __int64 v95; // rcx
  __int64 v96; // rax
  char v97; // cl
  __int128 v98; // xmm1
  __int128 v99; // xmm2
  __int128 v100; // xmm0
  __int64 v101; // rax
  void *v102; // rcx
  __int16 v103; // cx
  __int64 v104; // rax
  _BYTE *v105; // r14
  __int64 v106; // rax
  __int64 v107; // rax
  __int64 v108; // rax
  __int64 v109; // rax
  __int64 v110; // r9
  __int64 v111; // rcx
  _OWORD *v112; // rax
  __int128 v113; // xmm1
  __int64 v114; // rax
  _BYTE *v115; // [rsp+28h] [rbp-E0h]
  _DWORD *v116; // [rsp+30h] [rbp-D8h]
  char v117; // [rsp+68h] [rbp-A0h]
  __int16 v118; // [rsp+69h] [rbp-9Fh] BYREF
  char v119; // [rsp+6Bh] [rbp-9Dh] BYREF
  __int16 v120; // [rsp+6Ch] [rbp-9Ch]
  __int64 v121; // [rsp+70h] [rbp-98h]
  __int64 v122; // [rsp+78h] [rbp-90h]
  _DWORD *v123; // [rsp+80h] [rbp-88h] BYREF
  __int64 v124; // [rsp+88h] [rbp-80h] BYREF
  __int64 v125; // [rsp+90h] [rbp-78h]
  unsigned __int16 v126; // [rsp+98h] [rbp-70h]
  __int64 v127; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v128; // [rsp+A8h] [rbp-60h]
  int v129; // [rsp+B0h] [rbp-58h]
  _QWORD *v130; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v131; // [rsp+C0h] [rbp-48h] BYREF
  const void **v132; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v133; // [rsp+D8h] [rbp-30h]
  _DWORD *v134; // [rsp+E0h] [rbp-28h]
  unsigned __int8 *v135; // [rsp+E8h] [rbp-20h]
  __int64 v136; // [rsp+F0h] [rbp-18h]
  __int64 v137; // [rsp+F8h] [rbp-10h] BYREF
  const wchar_t *v138; // [rsp+100h] [rbp-8h]
  __int128 v139; // [rsp+108h] [rbp+0h] BYREF
  __int64 v140; // [rsp+120h] [rbp+18h]
  __int64 v141; // [rsp+128h] [rbp+20h] BYREF
  _DWORD *v142; // [rsp+130h] [rbp+28h]
  _DWORD *v143; // [rsp+138h] [rbp+30h]
  char *v144; // [rsp+140h] [rbp+38h]
  __int64 v145; // [rsp+148h] [rbp+40h] BYREF
  __int64 v146; // [rsp+150h] [rbp+48h] BYREF
  _OWORD *v147; // [rsp+158h] [rbp+50h] BYREF
  __int64 v148; // [rsp+160h] [rbp+58h] BYREF
  __int64 v149; // [rsp+168h] [rbp+60h]
  __int64 v150; // [rsp+170h] [rbp+68h] BYREF
  __int64 v151; // [rsp+178h] [rbp+70h]
  __int64 v152; // [rsp+180h] [rbp+78h] BYREF
  __int64 v153; // [rsp+188h] [rbp+80h]
  __int64 v154; // [rsp+190h] [rbp+88h] BYREF
  __int64 v155; // [rsp+198h] [rbp+90h]
  __int128 v156; // [rsp+1A0h] [rbp+98h]
  __int64 v157; // [rsp+1B0h] [rbp+A8h]
  __int128 v158; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v159; // [rsp+1C8h] [rbp+C0h]
  __int64 v160; // [rsp+1D0h] [rbp+C8h]
  int *v161; // [rsp+1D8h] [rbp+D0h]
  __int128 v162; // [rsp+1E0h] [rbp+D8h]
  __int128 v163; // [rsp+1F0h] [rbp+E8h]
  __int128 v164; // [rsp+200h] [rbp+F8h]
  __int64 v165; // [rsp+210h] [rbp+108h]

  v23 = a20;
  v26 = *(_QWORD *)(a1 + 448);
  v135 = a9;
  v142 = a10;
  v120 = a11;
  v144 = a12;
  v160 = a13;
  v136 = a18;
  v161 = a21;
  v143 = a22;
  v27 = 0LL;
  v140 = a4;
  OriginalRedirectRecordInList = 0LL;
  v126 = a2;
  v29 = 0LL;
  v134 = a20;
  v147 = 0LL;
  v132 = 0LL;
  v121 = 0LL;
  v123 = 0LL;
  v130 = 0LL;
  v119 = 0;
  v118 = 0;
  v131 = 0LL;
  if ( a16 && v26 && (!*(_DWORD *)(v26 + 464) || !*(_QWORD *)(v26 + 472)) )
  {
    *a20 = 4097;
LABEL_127:
    v76 = -1073741790;
    goto LABEL_88;
  }
  WfpAleInitializeAleEpoch(a2, a1 + 360);
  v30 = 0LL;
  if ( a15 && (*(_DWORD *)(a1 + 48) & 0x4000) == 0 && !gAleEnableNameOnSecureSocket )
  {
    goto LABEL_64;
  }
  v145 = 0LL;
  v146 = 0LL;
  v141 = 0LL;
  v133 = 0LL;
  v129 = 0;
  LODWORD(v138) = 0;
  LODWORD(v149) = 0;
  LODWORD(v128) = 0;
  LODWORD(v153) = 0;
  LODWORD(v155) = 0;
  LODWORD(v151) = 0;
  LODWORD(v125) = 0;
  v137 = 0LL;
  v148 = 0LL;
  v127 = 0LL;
  v152 = 0LL;
  v154 = 0LL;
  v150 = 0LL;
  v124 = 0LL;
  v158 = 0LL;
  v159 = 0LL;
  v139 = 0LL;
  v165 = 0LL;
  v162 = 0LL;
  v163 = 0LL;
  v164 = 0LL;
  LOBYTE(v118) = WfpShimGetStorageForClassifyValues((void **)&v123, (void **)&v130, &v119, (KIRQL *)&v118 + 1);
  if ( !(_BYTE)v118 )
  {
    v76 = -1073741670;
LABEL_88:
    v27 = WfpReportSysErrorAsNtStatus((__int64)v23, "WfpAlepAuthorizeConnect", v76);
    v30 = 0LL;
    goto LABEL_64;
  }
  if ( (*(_DWORD *)(a1 + 52) & 0x10000) == 0
    || (*(_DWORD *)(a1 + 52) & 0x2000) != 0 && (*(_DWORD *)(a1 + 48) & 0x1000000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 52) & 0x2000) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 52) & 0x10000) == 0 )
      {
        OriginalRedirectRecordInList = v26;
      }
      goto LABEL_131;
    }
  }
  else
  {
    v23 = *(_DWORD **)(a1 + 448);
    if ( !v23 )
    {
      *v134 = 4097;
      goto LABEL_127;
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList((__int64)v23);
    v121 = OriginalRedirectRecordInList;
    v82 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 504));
    v29 = v82;
    if ( v82 )
    {
      OriginalRedirectRecordInList = *(_QWORD *)(v82 + 448);
LABEL_131:
      v121 = OriginalRedirectRecordInList;
    }
  }
  if ( (*(_DWORD *)(a1 + 52) & 0x2000) == 0
    || (*(_DWORD *)(a1 + 52) & 0x10000) != 0
    || (*(_DWORD *)(a1 + 48) & 0x1000000) != 0
    || (LODWORD(v122) = 1, !OriginalRedirectRecordInList) )
  {
    LODWORD(v122) = 0;
  }
  if ( (*(_DWORD *)(a1 + 52) & 0x10000) == 0
    || (*(_DWORD *)(a1 + 48) & 0x1000000) != 0
    || !v29
    || (v31 = 1, !OriginalRedirectRecordInList) )
  {
    v31 = 0;
  }
  v32 = *(_QWORD *)(a1 + 480);
  DWORD1(v139) = *a3;
  LOWORD(v139) = a2;
  v33 = v123;
  *((_QWORD *)&v139 + 1) = v123;
  v138 = *(const wchar_t **)(v32 + 16);
  LODWORD(v137) = *(unsigned __int16 *)(v32 + 10);
  v34 = 2LL * a3[1];
  HIDWORD(v122) = v31;
  v123[2 * v34] = 12;
  v33[2 * a3[1] + 1] = &v137;
  if ( v31 )
  {
    v128 = *(_QWORD *)(v29 + 488) + 224LL;
    LODWORD(v127) = *(_DWORD *)(*(_QWORD *)(v29 + 488) + 72LL);
    v83 = *(_QWORD *)(v29 + 488);
    v37 = *(void **)(v83 + 280);
    v84 = *(_QWORD *)(v83 + 144);
    if ( v84 )
    {
      v85 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v84 + 8) + 32LL), (unsigned int *)&v131);
      v30 = 0LL;
      v27 = v85;
      if ( v85 )
      {
        goto LABEL_63;
      }
    }
    v86 = *(_QWORD *)(v29 + 728);
    if ( v86 )
    {
      v125 = v86 + 104;
    }
    else
    {
      v125 = 0LL;
    }
    v87 = *(_QWORD *)(v29 + 728);
    if ( v87 )
    {
      v88 = -1LL;
      do
      {
        ++v88;
      }
      while ( *(_WORD *)(v87 + 2 * v88 + 104) );
      LODWORD(v124) = 2 * v88 + 2;
    }
    else
    {
      LODWORD(v124) = 0;
    }
    v40 = *(_QWORD *)(v29 + 488);
    v38 = *(_QWORD *)(v29 + 728);
    v41 = *(unsigned __int16 *)(v29 + 60);
    v117 = *(_BYTE *)(v40 + 152);
  }
  else
  {
    v35 = *(_QWORD *)(a1 + 488);
    v128 = v35 + 224;
    LODWORD(v127) = *(_DWORD *)(v35 + 72);
    v36 = *(_QWORD *)(v35 + 144);
    v37 = *(void **)(v35 + 280);
    if ( v36 )
    {
      v77 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v36 + 8) + 32LL), (unsigned int *)&v131);
      v30 = 0LL;
      v27 = v77;
      if ( v77 )
      {
        goto LABEL_63;
      }
    }
    v38 = *(_QWORD *)(a1 + 728);
    if ( v38 )
    {
      v39 = -1LL;
      v125 = v38 + 104;
      do
      {
        ++v39;
      }
      while ( *(_WORD *)(v38 + 104 + 2 * v39) );
      LODWORD(v124) = 2 * v39 + 2;
    }
    else
    {
      v125 = 0LL;
      LODWORD(v124) = 0;
    }
    v40 = *(_QWORD *)(a1 + 488);
    v41 = *(unsigned __int16 *)(a1 + 60);
    v117 = *(_BYTE *)(v40 + 152);
  }
  v42 = *(_OWORD *)(v40 + 160);
  v43 = *(_OWORD *)(v40 + 192);
  v44 = *(_OWORD *)(v40 + 208);
  v157 = *(_QWORD *)(v40 + 176);
  v156 = v42;
  WfpAleLogEndpointNrtRecordInfo((__int64)v135, v41, v138, v38, (__int64)&v139);
  if ( v37 )
  {
    if ( (*(_DWORD *)(v128 + 44) & 0x4000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x2000000u);
      v33 = v123;
    }
  }
  else
  {
    v37 = &gAleNullSid;
  }
  LODWORD(v33[2 * a3[41]]) = 16;
  v33[2 * a3[41] + 1] = &v127;
  LODWORD(v33[2 * a3[39]]) = 12;
  v33[2 * a3[39] + 1] = &v124;
  LODWORD(v33[2 * a3[2]]) = 16;
  v33[2 * a3[2] + 1] = &v127;
  LODWORD(v33[2 * a3[37]]) = 13;
  v33[2 * a3[37] + 1] = v37;
  LODWORD(v33[2 * a3[38]]) = 12;
  v33[2 * a3[38] + 1] = &v131;
  *(_OWORD *)&v33[2 * a3[3]] = *a5;
  if ( v122 )
  {
    OriginalRedirectRecordInList = v121;
    v129 = a16;
    a16 = INETADDR_ISLOOPBACK((const SOCKADDR *)(v121 + 72));
    v46 = WfpAlepAuthOutboundFlowSwizzleDestinationInformation(
            (__int64)a3,
            OriginalRedirectRecordInList,
            v45,
            v142,
            (__int64)v33);
    v30 = 0LL;
    v27 = v46;
    if ( v46 )
    {
      goto LABEL_64;
    }
  }
  else
  {
    OriginalRedirectRecordInList = v121;
    v78 = __ROR2__(v120, 8);
    *(_OWORD *)&v33[2 * a3[7]] = *(_OWORD *)v142;
    LODWORD(v33[2 * a3[8]]) = 2;
    LOWORD(v33[2 * a3[8] + 1]) = v78;
  }
  v47 = (int **)v160;
  LODWORD(v33[2 * a3[6]]) = 1;
  LOBYTE(v33[2 * a3[6] + 1]) = *(_BYTE *)(a1 + 40);
  LODWORD(v33[2 * a3[5]]) = 2;
  LOWORD(v33[2 * a3[5] + 1]) = __ROR2__(a6, 8);
  LODWORD(v33[2 * a3[4]]) = 1;
  LOBYTE(v33[2 * a3[4] + 1]) = a7;
  LODWORD(v33[2 * a3[11]]) = 1;
  v48 = v140;
  LOBYTE(v33[2 * a3[11] + 1]) = a7;
  LODWORD(v33[2 * a3[12]]) = 4;
  v33[2 * a3[12] + 1] = &a8;
  LODWORD(v33[2 * a3[13]]) = 3;
  LODWORD(v33[2 * a3[13] + 1]) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v48 + 8) + 48LL) + 12LL);
  LODWORD(v33[2 * a3[14]]) = 3;
  LODWORD(v33[2 * a3[14] + 1]) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v48 + 8) + 48LL) + 16LL);
  LODWORD(v33[2 * a3[19]]) = 3;
  LODWORD(v33[2 * a3[19] + 1]) = *(_DWORD *)(*(_QWORD *)(v48 + 8) + 8LL);
  if ( v47 )
  {
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v47, v48, v48, v144, 0LL);
    v48 = v140;
  }
  else
  {
    ProfileIdFromInterface = 0;
  }
  v50 = (__int64)v161;
  *v161 = ProfileIdFromInterface;
  AlepFillEdgeInterfaceRelatedFields(
    v50,
    a3,
    0LL,
    0LL,
    (__int64)v47,
    v48,
    (__int64)v144,
    0,
    0,
    ProfileIdFromInterface,
    0,
    (__int64)v33);
  v51 = 0;
  if ( LODWORD(v33[2 * a3[31]]) )
  {
    *v143 = v33[2 * a3[31] + 1];
  }
  LODWORD(v33[2 * a3[34]]) = 0;
  if ( v47 )
  {
    LODWORD(v33[2 * a3[35]]) = 4;
    v33[2 * a3[35] + 1] = v47 + 10;
  }
  else
  {
    LODWORD(v33[2 * a3[35]]) = 0;
  }
  if ( !*(_QWORD *)(a1 + 448) )
  {
    goto LABEL_28;
  }
  if ( (*(_DWORD *)(a1 + 52) & 0x10000) == 0 )
  {
    v33 = v123;
LABEL_28:
    v52 = 0LL;
    goto LABEL_29;
  }
  OriginalAppId = AleGetOriginalAppId(*(_QWORD *)(a1 + 448));
  v33 = v123;
  v52 = OriginalAppId;
  v133 = OriginalAppId;
LABEL_29:
  if ( v52 )
  {
    v149 = *(_QWORD *)(v52 + 8);
    LODWORD(v148) = *(unsigned __int16 *)(v52 + 2);
    LODWORD(v33[2 * a3[36]]) = 12;
    v33[2 * a3[36] + 1] = &v148;
  }
  else
  {
    LODWORD(v33[2 * a3[36]]) = v51;
  }
  PeerInformationForPeerName = WfpAleFindPeerInformationForPeerName(a1, v126, v135, v120, &v132);
  v30 = 0LL;
  v27 = PeerInformationForPeerName;
  if ( !PeerInformationForPeerName )
  {
    v54 = v132;
    if ( v132 )
    {
      LODWORD(v33[2 * a3[33]]) = 12;
      v33[2 * a3[33] + 1] = v54[8];
      v55 = *((unsigned __int8 *)v54 + 2);
    }
    else
    {
      v55 = 0;
    }
    v56 = 0;
    LODWORD(v33[2 * a3[16]]) = 3;
    if ( a1 != -168 )
    {
      v56 = 2 * (*(_DWORD *)(a1 + 200) & 1);
      if ( (*(_DWORD *)(a1 + 200) & 0x800) != 0 )
      {
        v56 |= 0x10000u;
      }
    }
    v57 = v56 | 1;
    if ( !a16 )
    {
      v57 = v56;
    }
    v58 = v57 | 0x4000;
    if ( !v55 )
    {
      v58 = v57;
    }
    if ( (*(_DWORD *)(a1 + 52) & 0x2000) != 0 )
    {
      v58 |= 0x100000u;
    }
    if ( v133 )
    {
      v58 |= 0x200000u;
    }
    v59 = v123;
    v123[4 * a3[16] + 2] = v58;
    if ( v122 )
    {
      v59[4 * a3[16] + 2] |= 0x2000000u;
    }
    v60 = v140;
    v59[4 * a3[40]] = 3;
    v59[4 * a3[40] + 2] = ***(_DWORD ***)(v60 + 8);
    v61 = v130;
    *((_QWORD *)&v158 + 1) = 1LL;
    v159 = 0LL;
    *(_QWORD *)&v158 = a1;
    v130[70] = a1;
    if ( *(_DWORD *)(a1 + 680) == 1 )
    {
      *((_DWORD *)v61 + 1) |= 0x80000u;
    }
    *(_DWORD *)v61 |= 0x80u;
    v62 = a14;
    v61[1] = &v158;
    *(_DWORD *)v61 |= 0x20u;
    v61[8] = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
    *(_DWORD *)v61 |= 0x800u;
    *((_DWORD *)v61 + 20) = ***(_DWORD ***)(v60 + 8);
    *(_DWORD *)v61 |= 0x4000u;
    v61[13] = v62;
    v63 = *(_QWORD *)(a1 + 480);
    v151 = *(_QWORD *)(v63 + 16);
    LODWORD(v150) = *(unsigned __int16 *)(v63 + 10);
    *(_DWORD *)v61 |= 8u;
    v61[6] = &v150;
    *(_DWORD *)v61 |= 0x10u;
    v61[7] = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
    *(_DWORD *)v61 |= 0x40000u;
    *((_DWORD *)v61 + 35) = 0;
    v64 = (char *)v130;
    if ( (*(_DWORD *)(a1 + 52) & 0x2000) != 0 )
    {
      *(_DWORD *)v130 |= 0x20000000u;
      *((_QWORD *)v64 + 26) = v26 + 72;
      if ( *(_DWORD *)(v26 + 464) )
      {
        *(_DWORD *)v64 |= 0x10000000u;
        *((_DWORD *)v64 + 51) = *(_DWORD *)(v26 + 464);
      }
      *(_DWORD *)v64 |= 0x40000000u;
      *((_QWORD *)v64 + 27) = v26;
    }
    v65 = v123;
    if ( *(_QWORD *)(a1 + 248) )
    {
      WfpAleQueryPeerTokenInformation((KSPIN_LOCK *)a1, &v146, &v145);
      if ( v145 )
      {
        v153 = v145 + 224;
        LODWORD(v152) = *(_DWORD *)(v145 + 72);
        v65[4 * a3[9]] = 16;
        *(_QWORD *)&v65[4 * a3[9] + 2] = &v152;
      }
      if ( v146 )
      {
        v155 = v146 + 224;
        LODWORD(v154) = *(_DWORD *)(v146 + 72);
        v65[4 * a3[10]] = 16;
        *(_QWORD *)&v65[4 * a3[10] + 2] = &v154;
      }
    }
    v66 = *(_QWORD *)(a1 + 544);
    if ( v66 )
    {
      inserted = WfpAleQueryOrInsertEndpointHandle(v66);
    }
    else
    {
      inserted = 0LL;
    }
    *(_DWORD *)v64 |= 0x8000u;
    *((_QWORD *)v64 + 14) = a17;
    if ( inserted )
    {
      *(_DWORD *)v64 |= 0x4000000u;
      *((_QWORD *)v64 + 24) = inserted;
    }
    v68 = DWORD2(v162);
    if ( DWORD2(v162) )
    {
      *(_DWORD *)v64 |= 0x20000u;
      *((_DWORD *)v64 + 30) = v68;
    }
    v69 = v163;
    if ( (_QWORD)v163 )
    {
      *(_DWORD *)v64 |= 0x10000u;
      *((_QWORD *)v64 + 16) = v69;
      *((_DWORD *)v64 + 34) = DWORD2(v163);
    }
    v70 = v164;
    if ( (_QWORD)v164 )
    {
      *(_DWORD *)v64 |= 0x800000u;
      *((_QWORD *)v64 + 18) = v70;
      *((_DWORD *)v64 + 38) = DWORD2(v164);
    }
    *((_QWORD *)v64 + 34) = a19;
    *((_QWORD *)v64 + 63) = *(_QWORD *)(a1 + 352);
    if ( !KfdAleAcquireFlowHandleForFlow(a1, 0LL, (__int64)&v141) )
    {
      *(_DWORD *)v64 |= 2u;
      *((_QWORD *)v64 + 4) = v141;
      if ( (*(_DWORD *)(a1 + 52) & 0x2000) != 0 )
      {
        v80 = *(_QWORD *)(a1 + 448);
        if ( v80 )
        {
          *(_QWORD *)(v80 + 504) = v141;
        }
      }
      KfdAleReleaseFlowHandleForFlow(a1);
      v65 = v123;
      v64 = (char *)v130;
    }
    v71 = v156;
    v64[592] = v117;
    v72 = v157;
    *(_OWORD *)(v64 + 600) = v71;
    *((_QWORD *)v64 + 77) = v72;
    v116 = v134;
    v73 = (_BYTE *)v136;
    *(_OWORD *)(v64 + 648) = v43;
    *(_OWORD *)(v64 + 664) = v44;
    v74 = WfpAleClassify((unsigned __int16 *)&v139, (__int64)v64, 0LL, 0, v73, v116);
    v30 = 0LL;
    v27 = v74;
    if ( v74 )
    {
      goto LABEL_63;
    }
    v81 = v134;
    if ( *v134 != 4097 && v122 )
    {
      if ( v129 )
      {
        v65[4 * a3[16] + 2] |= 1u;
      }
      v65[4 * a3[16] + 2] &= ~0x2000000u;
      WfpAleFreeMarshaledFqbnValue((__int64)&v131);
      v89 = *(_QWORD *)(a1 + 488);
      v128 = v89 + 224;
      LODWORD(v127) = *(_DWORD *)(v89 + 72);
      v90 = *(_QWORD *)(v89 + 144);
      v91 = *(_DWORD **)(v89 + 280);
      v143 = v91;
      if ( v90 )
      {
        v92 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v90 + 8) + 32LL), (unsigned int *)&v131);
        v30 = 0LL;
        v27 = v92;
        if ( v92 )
        {
          goto LABEL_63;
        }
        v91 = v143;
        v81 = v134;
      }
      v93 = *(_QWORD *)(a1 + 728);
      if ( v93 )
      {
        v94 = v93 + 104;
        v125 = v94;
        v95 = -1LL;
        do
        {
          ++v95;
        }
        while ( *(_WORD *)(v94 + 2 * v95) );
        LODWORD(v124) = 2 * v95 + 2;
      }
      else
      {
        v125 = 0LL;
        LODWORD(v124) = 0;
      }
      v96 = *(_QWORD *)(a1 + 488);
      v97 = *(_BYTE *)(v96 + 152);
      v98 = *(_OWORD *)(v96 + 160);
      v99 = *(_OWORD *)(v96 + 192);
      v157 = *(_QWORD *)(v96 + 176);
      v100 = *(_OWORD *)(v96 + 208);
      v65[4 * a3[2]] = 16;
      *(_QWORD *)&v65[4 * a3[2] + 2] = &v127;
      v101 = v157;
      v64[592] = v97;
      v102 = &gAleNullSid;
      *(_OWORD *)(v64 + 600) = v98;
      *((_QWORD *)v64 + 77) = v101;
      if ( v91 )
      {
        v102 = v91;
      }
      *(_OWORD *)(v64 + 648) = v99;
      *(_OWORD *)(v64 + 664) = v100;
      v65[4 * a3[37]] = 13;
      *(_QWORD *)&v65[4 * a3[37] + 2] = v102;
      v65[4 * a3[39]] = 12;
      *(_QWORD *)&v65[4 * a3[39] + 2] = &v124;
      WfpAleLogEndpointNrtRecordInfo(
        (__int64)v135,
        *(unsigned __int16 *)(a1 + 60),
        v138,
        *(_QWORD *)(a1 + 728),
        (__int64)&v139);
      v65[4 * a3[38]] = 12;
      *(_QWORD *)&v65[4 * a3[38] + 2] = &v131;
      v103 = __ROR2__(v120, 8);
      *(_OWORD *)&v65[4 * a3[7]] = *(_OWORD *)v142;
      v65[4 * a3[8]] = 2;
      v104 = a3[8];
      v105 = (_BYTE *)v136;
      v115 = (_BYTE *)v136;
      LOWORD(v65[4 * v104 + 2]) = v103;
      v106 = WfpAleClassify((unsigned __int16 *)&v139, (__int64)v64, 0LL, 0, v115, v81);
      v30 = 0LL;
      v27 = v106;
      if ( v106 )
      {
        goto LABEL_63;
      }
    }
    else
    {
      v105 = (_BYTE *)v136;
    }
    v107 = WfpAleProcessPostClassifySocketOptions(a1, (__int64)v64);
    v30 = 0LL;
    v27 = v107;
    if ( v107 )
    {
      goto LABEL_63;
    }
    v108 = WfpAleOptionalSetPeerInformation(a1, (__int64)v132);
    v30 = 0LL;
    v27 = v108;
    if ( v108 )
    {
      goto LABEL_63;
    }
    if ( (*(_DWORD *)(a1 + 48) & 0x4000) != 0 )
    {
      v109 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v147);
      v30 = 0LL;
      v27 = v109;
      if ( v109 )
      {
        goto LABEL_63;
      }
      v110 = (__int64)v147;
      v111 = 2LL;
      v112 = v147;
      do
      {
        *v112 = *v62;
        v112[1] = v62[1];
        v112[2] = v62[2];
        v112[3] = v62[3];
        v112[4] = v62[4];
        v112[5] = v62[5];
        v112[6] = v62[6];
        v112 += 8;
        v113 = v62[7];
        v62 += 8;
        *(v112 - 1) = v113;
        --v111;
      }
      while ( v111 );
      *v112 = *v62;
      v112[1] = v62[1];
      v112[2] = v62[2];
      v112[3] = v62[3];
      v112[4] = v62[4];
      v114 = WfpAleSecureSocketAdd(a1, *(_WORD *)(a1 + 60), (__int64)WfpAlepAuthorizeConnectSecureCompletion, v110, 0LL);
      v30 = 0LL;
      v27 = v114;
      if ( v114 )
      {
        goto LABEL_63;
      }
      *v105 = 1;
    }
    SetEndpointStateful(a1, 1);
LABEL_63:
    OriginalRedirectRecordInList = v121;
  }
LABEL_64:
  if ( *((_QWORD *)&v131 + 1) != v30 )
  {
    WfpPoolFree((void **)&v131 + 1);
    *((_QWORD *)&v131 + 1) = 0LL;
    LODWORD(v131) = 0;
  }
  if ( (unsigned int)dword_140229510 > 3 && (qword_140229520 & 4) != 0 && (qword_140229528 & 4) == qword_140229528 )
  {
    WfpCalloutDiagTraceRedirectedAuthConnect(a1, v29, a17, OriginalRedirectRecordInList, v27);
  }
  if ( v29 )
  {
    KfdAleReleaseFlowHandleForFlow(v29);
  }
  if ( v132 )
  {
    WfpAleDerefPeerInformationFromEndpoint(a1, (__int64)v132);
  }
  if ( (_BYTE)v118 )
  {
    WfpShimReturnStorageForClassifyValues((void **)&v123, (void **)&v130, &v119, (KIRQL *)&v118 + 1);
  }
  if ( v27 )
  {
    WfpReportError(v27, "WfpAlepAuthorizeConnect");
  }
  return v27;
}
