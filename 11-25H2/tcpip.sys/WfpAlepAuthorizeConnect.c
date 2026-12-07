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
  __int64 v23; // rcx
  __int64 v26; // r12
  __int64 v27; // rsi
  __int64 OriginalRedirectRecordInList; // r15
  __int64 v29; // r13
  __int64 v30; // r9
  __int64 v31; // r8
  int v32; // edx
  __int64 v33; // rcx
  _QWORD *v34; // rdi
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  void *v38; // r15
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rdx
  __int128 v43; // xmm0
  __int128 v44; // xmm6
  __int128 v45; // xmm7
  __int64 v46; // r8
  __int64 v47; // rax
  int **v48; // rsi
  __int64 v49; // rdx
  int ProfileIdFromInterface; // eax
  __int64 v51; // rcx
  int v52; // edx
  __int64 v53; // rcx
  __int64 PeerInformationForPeerName; // rax
  const void **v55; // rdx
  int v56; // edx
  int v57; // ecx
  int v58; // eax
  int v59; // ecx
  _DWORD *v60; // rdx
  __int64 v61; // r9
  _QWORD *v62; // rdx
  _OWORD *v63; // r15
  __int64 v64; // rcx
  char *v65; // rdi
  _DWORD *v66; // r12
  __int64 v67; // rcx
  signed __int64 inserted; // rax
  int v69; // eax
  __int64 v70; // rax
  __int64 v71; // rax
  __int128 v72; // xmm0
  __int64 v73; // rax
  _BYTE *v74; // rax
  __int64 v75; // rax
  int v77; // r8d
  __int64 v78; // rax
  __int16 v79; // cx
  __int64 OriginalAppId; // rax
  __int64 v81; // rcx
  _DWORD *v82; // rsi
  __int64 v83; // rax
  __int64 v84; // rax
  __int64 v85; // rax
  __int64 v86; // rax
  __int64 v87; // rax
  __int64 v88; // rcx
  __int64 v89; // rax
  __int64 v90; // r8
  __int64 v91; // rcx
  __int64 v92; // rax
  _DWORD *v93; // rdx
  __int64 v94; // rax
  __int64 v95; // rax
  __int64 v96; // rax
  __int64 v97; // rcx
  __int64 v98; // rax
  char v99; // cl
  __int128 v100; // xmm1
  __int128 v101; // xmm2
  __int128 v102; // xmm0
  __int64 v103; // rax
  void *v104; // rcx
  __int16 v105; // cx
  __int64 v106; // rax
  _BYTE *v107; // r14
  __int64 v108; // rax
  __int64 v109; // rax
  __int64 v110; // rax
  __int64 v111; // rax
  __int64 v112; // r9
  __int64 v113; // rcx
  _OWORD *v114; // rax
  __int128 v115; // xmm1
  __int64 v116; // rax
  _BYTE *v117; // [rsp+28h] [rbp-E0h]
  _DWORD *v118; // [rsp+30h] [rbp-D8h]
  char v119; // [rsp+68h] [rbp-A0h]
  __int16 v120; // [rsp+69h] [rbp-9Fh] BYREF
  char v121; // [rsp+6Bh] [rbp-9Dh] BYREF
  __int16 v122; // [rsp+6Ch] [rbp-9Ch]
  __int64 v123; // [rsp+70h] [rbp-98h]
  __int64 v124; // [rsp+78h] [rbp-90h]
  _DWORD *v125; // [rsp+80h] [rbp-88h] BYREF
  __int64 v126; // [rsp+88h] [rbp-80h] BYREF
  __int64 v127; // [rsp+90h] [rbp-78h]
  unsigned __int16 v128; // [rsp+98h] [rbp-70h]
  __int64 v129; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v130; // [rsp+A8h] [rbp-60h]
  int v131; // [rsp+B0h] [rbp-58h]
  _QWORD *v132; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v133; // [rsp+C0h] [rbp-48h] BYREF
  const void **v134; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v135; // [rsp+D8h] [rbp-30h]
  _DWORD *v136; // [rsp+E0h] [rbp-28h]
  unsigned __int8 *v137; // [rsp+E8h] [rbp-20h]
  __int64 v138; // [rsp+F0h] [rbp-18h]
  __int64 v139; // [rsp+F8h] [rbp-10h] BYREF
  const wchar_t *v140; // [rsp+100h] [rbp-8h]
  __int128 v141; // [rsp+108h] [rbp+0h] BYREF
  __int64 v142; // [rsp+120h] [rbp+18h]
  __int64 v143; // [rsp+128h] [rbp+20h] BYREF
  _DWORD *v144; // [rsp+130h] [rbp+28h]
  _DWORD *v145; // [rsp+138h] [rbp+30h]
  char *v146; // [rsp+140h] [rbp+38h]
  __int64 v147; // [rsp+148h] [rbp+40h] BYREF
  __int64 v148; // [rsp+150h] [rbp+48h] BYREF
  _OWORD *v149; // [rsp+158h] [rbp+50h] BYREF
  __int64 v150; // [rsp+160h] [rbp+58h] BYREF
  __int64 v151; // [rsp+168h] [rbp+60h]
  __int64 v152; // [rsp+170h] [rbp+68h] BYREF
  __int64 v153; // [rsp+178h] [rbp+70h]
  __int64 v154; // [rsp+180h] [rbp+78h] BYREF
  __int64 v155; // [rsp+188h] [rbp+80h]
  __int64 v156; // [rsp+190h] [rbp+88h] BYREF
  __int64 v157; // [rsp+198h] [rbp+90h]
  __int128 v158; // [rsp+1A0h] [rbp+98h]
  __int64 v159; // [rsp+1B0h] [rbp+A8h]
  __int128 v160; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v161; // [rsp+1C8h] [rbp+C0h]
  __int64 v162; // [rsp+1D0h] [rbp+C8h]
  int *v163; // [rsp+1D8h] [rbp+D0h]
  __int128 v164; // [rsp+1E0h] [rbp+D8h]
  __int128 v165; // [rsp+1F0h] [rbp+E8h]
  __int128 v166; // [rsp+200h] [rbp+F8h]
  __int64 v167; // [rsp+210h] [rbp+108h]

  v23 = (__int64)a20;
  v26 = *(_QWORD *)(a1 + 448);
  v137 = a9;
  v144 = a10;
  v122 = a11;
  v146 = a12;
  v162 = a13;
  v138 = a18;
  v163 = a21;
  v145 = a22;
  v27 = 0LL;
  v142 = a4;
  OriginalRedirectRecordInList = 0LL;
  v128 = a2;
  v29 = 0LL;
  v136 = a20;
  v149 = 0LL;
  v134 = 0LL;
  v123 = 0LL;
  v125 = 0LL;
  v132 = 0LL;
  v121 = 0;
  v120 = 0;
  v133 = 0LL;
  if ( a16 && v26 && (!*(_DWORD *)(v26 + 464) || !*(_QWORD *)(v26 + 472)) )
  {
    *a20 = 4097;
LABEL_127:
    v77 = -1073741790;
    goto LABEL_88;
  }
  WfpAleInitializeAleEpoch(a2, a1 + 360);
  v30 = 0LL;
  if ( a15 && (*(_DWORD *)(a1 + 48) & 0x4000) == 0 && !gAleEnableNameOnSecureSocket )
  {
    goto LABEL_64;
  }
  v147 = 0LL;
  v148 = 0LL;
  v143 = 0LL;
  v135 = 0LL;
  v131 = 0;
  LODWORD(v140) = 0;
  LODWORD(v151) = 0;
  LODWORD(v130) = 0;
  LODWORD(v155) = 0;
  LODWORD(v157) = 0;
  LODWORD(v153) = 0;
  LODWORD(v127) = 0;
  v139 = 0LL;
  v150 = 0LL;
  v129 = 0LL;
  v154 = 0LL;
  v156 = 0LL;
  v152 = 0LL;
  v126 = 0LL;
  v160 = 0LL;
  v161 = 0LL;
  v141 = 0LL;
  v167 = 0LL;
  v164 = 0LL;
  v165 = 0LL;
  v166 = 0LL;
  LOBYTE(v120) = WfpShimGetStorageForClassifyValues((void **)&v125, (void **)&v132, &v121, (KIRQL *)&v120 + 1);
  if ( !(_BYTE)v120 )
  {
    v77 = -1073741670;
LABEL_88:
    v27 = WfpReportSysErrorAsNtStatus(v23, "WfpAlepAuthorizeConnect", v77);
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
    v23 = *(_QWORD *)(a1 + 448);
    if ( !v23 )
    {
      *v136 = 4097;
      goto LABEL_127;
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v23);
    v123 = OriginalRedirectRecordInList;
    v83 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 504));
    v29 = v83;
    if ( v83 )
    {
      OriginalRedirectRecordInList = *(_QWORD *)(v83 + 448);
LABEL_131:
      v123 = OriginalRedirectRecordInList;
    }
  }
  if ( (*(_DWORD *)(a1 + 52) & 0x2000) == 0
    || (*(_DWORD *)(a1 + 52) & 0x10000) != 0
    || (*(_DWORD *)(a1 + 48) & 0x1000000) != 0
    || (LODWORD(v124) = 1, !OriginalRedirectRecordInList) )
  {
    LODWORD(v124) = 0;
  }
  if ( (*(_DWORD *)(a1 + 52) & 0x10000) == 0
    || (*(_DWORD *)(a1 + 48) & 0x1000000) != 0
    || !v29
    || (v32 = 1, !OriginalRedirectRecordInList) )
  {
    v32 = 0;
  }
  v33 = *(_QWORD *)(a1 + 480);
  DWORD1(v141) = *a3;
  LOWORD(v141) = a2;
  v34 = v125;
  *((_QWORD *)&v141 + 1) = v125;
  v140 = *(const wchar_t **)(v33 + 16);
  LODWORD(v139) = *(unsigned __int16 *)(v33 + 10);
  v35 = 2LL * a3[1];
  HIDWORD(v124) = v32;
  v125[2 * v35] = 12;
  v34[2 * a3[1] + 1] = &v139;
  if ( v32 )
  {
    v130 = *(_QWORD *)(v29 + 488) + 224LL;
    LODWORD(v129) = *(_DWORD *)(*(_QWORD *)(v29 + 488) + 72LL);
    v84 = *(_QWORD *)(v29 + 488);
    v38 = *(void **)(v84 + 280);
    v85 = *(_QWORD *)(v84 + 144);
    if ( v85 )
    {
      v86 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v85 + 8) + 32LL), (unsigned int *)&v133, v31, 0LL);
      v30 = 0LL;
      v27 = v86;
      if ( v86 )
      {
        goto LABEL_63;
      }
    }
    v87 = *(_QWORD *)(v29 + 728);
    if ( v87 )
    {
      v127 = v87 + 104;
    }
    else
    {
      v127 = 0LL;
    }
    v88 = *(_QWORD *)(v29 + 728);
    if ( v88 )
    {
      v89 = -1LL;
      do
      {
        ++v89;
      }
      while ( *(_WORD *)(v88 + 2 * v89 + 104) );
      LODWORD(v126) = 2 * v89 + 2;
    }
    else
    {
      LODWORD(v126) = 0;
    }
    v41 = *(_QWORD *)(v29 + 488);
    v39 = *(_QWORD *)(v29 + 728);
    v42 = *(unsigned __int16 *)(v29 + 60);
    v119 = *(_BYTE *)(v41 + 152);
  }
  else
  {
    v36 = *(_QWORD *)(a1 + 488);
    v130 = v36 + 224;
    LODWORD(v129) = *(_DWORD *)(v36 + 72);
    v37 = *(_QWORD *)(v36 + 144);
    v38 = *(void **)(v36 + 280);
    if ( v37 )
    {
      v78 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v37 + 8) + 32LL), (unsigned int *)&v133, v31, 0LL);
      v30 = 0LL;
      v27 = v78;
      if ( v78 )
      {
        goto LABEL_63;
      }
    }
    v39 = *(_QWORD *)(a1 + 728);
    if ( v39 )
    {
      v40 = -1LL;
      v127 = v39 + 104;
      do
      {
        ++v40;
      }
      while ( *(_WORD *)(v39 + 104 + 2 * v40) );
      LODWORD(v126) = 2 * v40 + 2;
    }
    else
    {
      v127 = 0LL;
      LODWORD(v126) = 0;
    }
    v41 = *(_QWORD *)(a1 + 488);
    v42 = *(unsigned __int16 *)(a1 + 60);
    v119 = *(_BYTE *)(v41 + 152);
  }
  v43 = *(_OWORD *)(v41 + 160);
  v44 = *(_OWORD *)(v41 + 192);
  v45 = *(_OWORD *)(v41 + 208);
  v159 = *(_QWORD *)(v41 + 176);
  v158 = v43;
  WfpAleLogEndpointNrtRecordInfo((__int64)v137, v42, v140, v39, (__int64)&v141);
  if ( v38 )
  {
    if ( (*(_DWORD *)(v130 + 44) & 0x4000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x2000000u);
      v34 = v125;
    }
  }
  else
  {
    v38 = &gAleNullSid;
  }
  LODWORD(v34[2 * a3[41]]) = 16;
  v34[2 * a3[41] + 1] = &v129;
  LODWORD(v34[2 * a3[39]]) = 12;
  v34[2 * a3[39] + 1] = &v126;
  LODWORD(v34[2 * a3[2]]) = 16;
  v34[2 * a3[2] + 1] = &v129;
  LODWORD(v34[2 * a3[37]]) = 13;
  v34[2 * a3[37] + 1] = v38;
  LODWORD(v34[2 * a3[38]]) = 12;
  v34[2 * a3[38] + 1] = &v133;
  *(_OWORD *)&v34[2 * a3[3]] = *a5;
  if ( v124 )
  {
    OriginalRedirectRecordInList = v123;
    v131 = a16;
    a16 = INETADDR_ISLOOPBACK((const SOCKADDR *)(v123 + 72));
    v47 = WfpAlepAuthOutboundFlowSwizzleDestinationInformation(
            (__int64)a3,
            OriginalRedirectRecordInList,
            v46,
            v144,
            (__int64)v34);
    v30 = 0LL;
    v27 = v47;
    if ( v47 )
    {
      goto LABEL_64;
    }
  }
  else
  {
    OriginalRedirectRecordInList = v123;
    v79 = __ROR2__(v122, 8);
    *(_OWORD *)&v34[2 * a3[7]] = *(_OWORD *)v144;
    LODWORD(v34[2 * a3[8]]) = 2;
    LOWORD(v34[2 * a3[8] + 1]) = v79;
  }
  v48 = (int **)v162;
  LODWORD(v34[2 * a3[6]]) = 1;
  LOBYTE(v34[2 * a3[6] + 1]) = *(_BYTE *)(a1 + 40);
  LODWORD(v34[2 * a3[5]]) = 2;
  LOWORD(v34[2 * a3[5] + 1]) = __ROR2__(a6, 8);
  LODWORD(v34[2 * a3[4]]) = 1;
  LOBYTE(v34[2 * a3[4] + 1]) = a7;
  LODWORD(v34[2 * a3[11]]) = 1;
  v49 = v142;
  LOBYTE(v34[2 * a3[11] + 1]) = a7;
  LODWORD(v34[2 * a3[12]]) = 4;
  v34[2 * a3[12] + 1] = &a8;
  LODWORD(v34[2 * a3[13]]) = 3;
  LODWORD(v34[2 * a3[13] + 1]) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v49 + 8) + 48LL) + 12LL);
  LODWORD(v34[2 * a3[14]]) = 3;
  LODWORD(v34[2 * a3[14] + 1]) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v49 + 8) + 48LL) + 16LL);
  LODWORD(v34[2 * a3[19]]) = 3;
  LODWORD(v34[2 * a3[19] + 1]) = *(_DWORD *)(*(_QWORD *)(v49 + 8) + 8LL);
  if ( v48 )
  {
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v48, v49, v49, v146, 0LL);
    v49 = v142;
  }
  else
  {
    ProfileIdFromInterface = 0;
  }
  v51 = (__int64)v163;
  *v163 = ProfileIdFromInterface;
  AlepFillEdgeInterfaceRelatedFields(
    v51,
    a3,
    0LL,
    0LL,
    (__int64)v48,
    v49,
    (__int64)v146,
    0,
    0,
    ProfileIdFromInterface,
    0,
    (__int64)v34);
  v52 = 0;
  if ( LODWORD(v34[2 * a3[31]]) )
  {
    *v145 = v34[2 * a3[31] + 1];
  }
  LODWORD(v34[2 * a3[34]]) = 0;
  if ( v48 )
  {
    LODWORD(v34[2 * a3[35]]) = 4;
    v34[2 * a3[35] + 1] = v48 + 10;
  }
  else
  {
    LODWORD(v34[2 * a3[35]]) = 0;
  }
  if ( !*(_QWORD *)(a1 + 448) )
  {
    goto LABEL_28;
  }
  if ( (*(_DWORD *)(a1 + 52) & 0x10000) == 0 )
  {
    v34 = v125;
LABEL_28:
    v53 = 0LL;
    goto LABEL_29;
  }
  OriginalAppId = AleGetOriginalAppId(*(_QWORD *)(a1 + 448));
  v34 = v125;
  v53 = OriginalAppId;
  v135 = OriginalAppId;
LABEL_29:
  if ( v53 )
  {
    v151 = *(_QWORD *)(v53 + 8);
    LODWORD(v150) = *(unsigned __int16 *)(v53 + 2);
    LODWORD(v34[2 * a3[36]]) = 12;
    v34[2 * a3[36] + 1] = &v150;
  }
  else
  {
    LODWORD(v34[2 * a3[36]]) = v52;
  }
  PeerInformationForPeerName = WfpAleFindPeerInformationForPeerName(a1, v128, v137, v122, &v134);
  v30 = 0LL;
  v27 = PeerInformationForPeerName;
  if ( !PeerInformationForPeerName )
  {
    v55 = v134;
    if ( v134 )
    {
      LODWORD(v34[2 * a3[33]]) = 12;
      v34[2 * a3[33] + 1] = v55[8];
      v56 = *((unsigned __int8 *)v55 + 2);
    }
    else
    {
      v56 = 0;
    }
    v57 = 0;
    LODWORD(v34[2 * a3[16]]) = 3;
    if ( a1 != -168 )
    {
      v57 = 2 * (*(_DWORD *)(a1 + 200) & 1);
      if ( (*(_DWORD *)(a1 + 200) & 0x800) != 0 )
      {
        v57 |= 0x10000u;
      }
    }
    v58 = v57 | 1;
    if ( !a16 )
    {
      v58 = v57;
    }
    v59 = v58 | 0x4000;
    if ( !v56 )
    {
      v59 = v58;
    }
    if ( (*(_DWORD *)(a1 + 52) & 0x2000) != 0 )
    {
      v59 |= 0x100000u;
    }
    if ( v135 )
    {
      v59 |= 0x200000u;
    }
    v60 = v125;
    v125[4 * a3[16] + 2] = v59;
    if ( v124 )
    {
      v60[4 * a3[16] + 2] |= 0x2000000u;
    }
    v61 = v142;
    v60[4 * a3[40]] = 3;
    v60[4 * a3[40] + 2] = ***(_DWORD ***)(v61 + 8);
    v62 = v132;
    *((_QWORD *)&v160 + 1) = 1LL;
    v161 = 0LL;
    *(_QWORD *)&v160 = a1;
    v132[70] = a1;
    if ( *(_DWORD *)(a1 + 680) == 1 )
    {
      *((_DWORD *)v62 + 1) |= 0x80000u;
    }
    *(_DWORD *)v62 |= 0x80u;
    v63 = a14;
    v62[1] = &v160;
    *(_DWORD *)v62 |= 0x20u;
    v62[8] = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
    *(_DWORD *)v62 |= 0x800u;
    *((_DWORD *)v62 + 20) = ***(_DWORD ***)(v61 + 8);
    *(_DWORD *)v62 |= 0x4000u;
    v62[13] = v63;
    v64 = *(_QWORD *)(a1 + 480);
    v153 = *(_QWORD *)(v64 + 16);
    LODWORD(v152) = *(unsigned __int16 *)(v64 + 10);
    *(_DWORD *)v62 |= 8u;
    v62[6] = &v152;
    *(_DWORD *)v62 |= 0x10u;
    v62[7] = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
    *(_DWORD *)v62 |= 0x40000u;
    *((_DWORD *)v62 + 35) = 0;
    v65 = (char *)v132;
    if ( (*(_DWORD *)(a1 + 52) & 0x2000) != 0 )
    {
      *(_DWORD *)v132 |= 0x20000000u;
      *((_QWORD *)v65 + 26) = v26 + 72;
      if ( *(_DWORD *)(v26 + 464) )
      {
        *(_DWORD *)v65 |= 0x10000000u;
        *((_DWORD *)v65 + 51) = *(_DWORD *)(v26 + 464);
      }
      *(_DWORD *)v65 |= 0x40000000u;
      *((_QWORD *)v65 + 27) = v26;
    }
    v66 = v125;
    if ( *(_QWORD *)(a1 + 248) )
    {
      WfpAleQueryPeerTokenInformation((KSPIN_LOCK *)a1, &v148, &v147);
      if ( v147 )
      {
        v155 = v147 + 224;
        LODWORD(v154) = *(_DWORD *)(v147 + 72);
        v66[4 * a3[9]] = 16;
        *(_QWORD *)&v66[4 * a3[9] + 2] = &v154;
      }
      if ( v148 )
      {
        v157 = v148 + 224;
        LODWORD(v156) = *(_DWORD *)(v148 + 72);
        v66[4 * a3[10]] = 16;
        *(_QWORD *)&v66[4 * a3[10] + 2] = &v156;
      }
    }
    v67 = *(_QWORD *)(a1 + 544);
    if ( v67 )
    {
      inserted = WfpAleQueryOrInsertEndpointHandle(v67);
    }
    else
    {
      inserted = 0LL;
    }
    *(_DWORD *)v65 |= 0x8000u;
    *((_QWORD *)v65 + 14) = a17;
    if ( inserted )
    {
      *(_DWORD *)v65 |= 0x4000000u;
      *((_QWORD *)v65 + 24) = inserted;
    }
    v69 = DWORD2(v164);
    if ( DWORD2(v164) )
    {
      *(_DWORD *)v65 |= 0x20000u;
      *((_DWORD *)v65 + 30) = v69;
    }
    v70 = v165;
    if ( (_QWORD)v165 )
    {
      *(_DWORD *)v65 |= 0x10000u;
      *((_QWORD *)v65 + 16) = v70;
      *((_DWORD *)v65 + 34) = DWORD2(v165);
    }
    v71 = v166;
    if ( (_QWORD)v166 )
    {
      *(_DWORD *)v65 |= 0x800000u;
      *((_QWORD *)v65 + 18) = v71;
      *((_DWORD *)v65 + 38) = DWORD2(v166);
    }
    *((_QWORD *)v65 + 34) = a19;
    *((_QWORD *)v65 + 63) = *(_QWORD *)(a1 + 352);
    if ( !KfdAleAcquireFlowHandleForFlow(a1, 0LL, (__int64)&v143) )
    {
      *(_DWORD *)v65 |= 2u;
      *((_QWORD *)v65 + 4) = v143;
      if ( (*(_DWORD *)(a1 + 52) & 0x2000) != 0 )
      {
        v81 = *(_QWORD *)(a1 + 448);
        if ( v81 )
        {
          *(_QWORD *)(v81 + 504) = v143;
        }
      }
      KfdAleReleaseFlowHandleForFlow(a1);
      v66 = v125;
      v65 = (char *)v132;
    }
    v72 = v158;
    v65[592] = v119;
    v73 = v159;
    *(_OWORD *)(v65 + 600) = v72;
    *((_QWORD *)v65 + 77) = v73;
    v118 = v136;
    v74 = (_BYTE *)v138;
    *(_OWORD *)(v65 + 648) = v44;
    *(_OWORD *)(v65 + 664) = v45;
    v75 = WfpAleClassify((unsigned __int16 *)&v141, (__int64)v65, 0LL, 0, v74, v118);
    v30 = 0LL;
    v27 = v75;
    if ( v75 )
    {
      goto LABEL_63;
    }
    v82 = v136;
    if ( *v136 != 4097 && v124 )
    {
      if ( v131 )
      {
        v66[4 * a3[16] + 2] |= 1u;
      }
      v66[4 * a3[16] + 2] &= ~0x2000000u;
      WfpAleFreeMarshaledFqbnValue((__int64)&v133);
      v91 = *(_QWORD *)(a1 + 488);
      v130 = v91 + 224;
      LODWORD(v129) = *(_DWORD *)(v91 + 72);
      v92 = *(_QWORD *)(v91 + 144);
      v93 = *(_DWORD **)(v91 + 280);
      v145 = v93;
      if ( v92 )
      {
        v94 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v92 + 8) + 32LL), (unsigned int *)&v133, v90, 0LL);
        v30 = 0LL;
        v27 = v94;
        if ( v94 )
        {
          goto LABEL_63;
        }
        v93 = v145;
        v82 = v136;
      }
      v95 = *(_QWORD *)(a1 + 728);
      if ( v95 )
      {
        v96 = v95 + 104;
        v127 = v96;
        v97 = -1LL;
        do
        {
          ++v97;
        }
        while ( *(_WORD *)(v96 + 2 * v97) );
        LODWORD(v126) = 2 * v97 + 2;
      }
      else
      {
        v127 = 0LL;
        LODWORD(v126) = 0;
      }
      v98 = *(_QWORD *)(a1 + 488);
      v99 = *(_BYTE *)(v98 + 152);
      v100 = *(_OWORD *)(v98 + 160);
      v101 = *(_OWORD *)(v98 + 192);
      v159 = *(_QWORD *)(v98 + 176);
      v102 = *(_OWORD *)(v98 + 208);
      v66[4 * a3[2]] = 16;
      *(_QWORD *)&v66[4 * a3[2] + 2] = &v129;
      v103 = v159;
      v65[592] = v99;
      v104 = &gAleNullSid;
      *(_OWORD *)(v65 + 600) = v100;
      *((_QWORD *)v65 + 77) = v103;
      if ( v93 )
      {
        v104 = v93;
      }
      *(_OWORD *)(v65 + 648) = v101;
      *(_OWORD *)(v65 + 664) = v102;
      v66[4 * a3[37]] = 13;
      *(_QWORD *)&v66[4 * a3[37] + 2] = v104;
      v66[4 * a3[39]] = 12;
      *(_QWORD *)&v66[4 * a3[39] + 2] = &v126;
      WfpAleLogEndpointNrtRecordInfo(
        (__int64)v137,
        *(unsigned __int16 *)(a1 + 60),
        v140,
        *(_QWORD *)(a1 + 728),
        (__int64)&v141);
      v66[4 * a3[38]] = 12;
      *(_QWORD *)&v66[4 * a3[38] + 2] = &v133;
      v105 = __ROR2__(v122, 8);
      *(_OWORD *)&v66[4 * a3[7]] = *(_OWORD *)v144;
      v66[4 * a3[8]] = 2;
      v106 = a3[8];
      v107 = (_BYTE *)v138;
      v117 = (_BYTE *)v138;
      LOWORD(v66[4 * v106 + 2]) = v105;
      v108 = WfpAleClassify((unsigned __int16 *)&v141, (__int64)v65, 0LL, 0, v117, v82);
      v30 = 0LL;
      v27 = v108;
      if ( v108 )
      {
        goto LABEL_63;
      }
    }
    else
    {
      v107 = (_BYTE *)v138;
    }
    v109 = WfpAleProcessPostClassifySocketOptions(a1, (__int64)v65);
    v30 = 0LL;
    v27 = v109;
    if ( v109 )
    {
      goto LABEL_63;
    }
    v110 = WfpAleOptionalSetPeerInformation(a1, (__int64)v134);
    v30 = 0LL;
    v27 = v110;
    if ( v110 )
    {
      goto LABEL_63;
    }
    if ( (*(_DWORD *)(a1 + 48) & 0x4000) != 0 )
    {
      v111 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v149);
      v30 = 0LL;
      v27 = v111;
      if ( v111 )
      {
        goto LABEL_63;
      }
      v112 = (__int64)v149;
      v113 = 2LL;
      v114 = v149;
      do
      {
        *v114 = *v63;
        v114[1] = v63[1];
        v114[2] = v63[2];
        v114[3] = v63[3];
        v114[4] = v63[4];
        v114[5] = v63[5];
        v114[6] = v63[6];
        v114 += 8;
        v115 = v63[7];
        v63 += 8;
        *(v114 - 1) = v115;
        --v113;
      }
      while ( v113 );
      *v114 = *v63;
      v114[1] = v63[1];
      v114[2] = v63[2];
      v114[3] = v63[3];
      v114[4] = v63[4];
      v116 = WfpAleSecureSocketAdd(a1, *(_WORD *)(a1 + 60), (__int64)WfpAlepAuthorizeConnectSecureCompletion, v112, 0LL);
      v30 = 0LL;
      v27 = v116;
      if ( v116 )
      {
        goto LABEL_63;
      }
      *v107 = 1;
    }
    SetEndpointStateful(a1, 1);
LABEL_63:
    OriginalRedirectRecordInList = v123;
  }
LABEL_64:
  if ( *((_QWORD *)&v133 + 1) != v30 )
  {
    WfpPoolFree((void **)&v133 + 1);
    *((_QWORD *)&v133 + 1) = 0LL;
    LODWORD(v133) = 0;
  }
  if ( (unsigned int)dword_140229510 > 3 && (qword_140229520 & 4) != 0 && (qword_140229528 & 4) == qword_140229528 )
  {
    WfpCalloutDiagTraceRedirectedAuthConnect(a1, v29, a17, OriginalRedirectRecordInList, v27);
  }
  if ( v29 )
  {
    KfdAleReleaseFlowHandleForFlow(v29);
  }
  if ( v134 )
  {
    WfpAleDerefPeerInformationFromEndpoint(a1, (__int64)v134);
  }
  if ( (_BYTE)v120 )
  {
    WfpShimReturnStorageForClassifyValues((void **)&v125, (void **)&v132, &v121, (KIRQL *)&v120 + 1);
  }
  if ( v27 )
  {
    WfpReportError(v27, "WfpAlepAuthorizeConnect");
  }
  return v27;
}
