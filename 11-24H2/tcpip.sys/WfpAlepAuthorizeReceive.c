/*
 * XREFs of WfpAlepAuthorizeReceive
 * Callers:
 *     WfpAleAuthorizeReceive
 * Callees:
 *     __security_check_cookie
 *     AlepFillEdgeInterfaceRelatedFields
 *     FwppGetPacketInfo
 *     IppDereferenceLocalAddress
 *     memset
 *     SetEndpointLocalOnlyFiltering
 *     SetEndpointLooseFiltering
 *     WfpAleClassify
 *     WfpAleDereferenceEndpoint
 *     WfpAleDereferencePeerInformation
 *     WfpAleInitializeAleEpoch
 *     WfpAleInitializeWaitRef
 *     WfpAleInsertRemoteEndpoint
 *     WfpAleMarshalFqbnValue
 *     WfpAlepFreePeerTokenInformation
 *     WfpAleQueryPeerTokenInformation
 *     WfpAleReferenceEndpointNoLock
 *     WfpAleReleasePeerInformation
 *     WfpAleTransferAleIpsecContext
 *     WfpGetProfileIdFromInterface
 *     WfpPoolFree
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpShimGetStorageForClassifyValues
 *     WfpShimReturnStorageForClassifyValues
 *     WPP_SF__IPV4_d_IPV4_dd
 *     WPP_SF__IPV6_d_IPV6_dd
 */

__int64 __fastcall WfpAlepAuthorizeReceive(
        PKSPIN_LOCK SpinLock,
        __int16 a2,
        unsigned __int16 *a3,
        __int16 a4,
        int a5,
        int **a6,
        __int64 a7,
        _OWORD *a8,
        __int16 a9,
        char a10,
        char a11,
        __int64 a12,
        _OWORD *a13,
        __int16 a14,
        __int64 a15,
        __int64 a16,
        char a17,
        char a18,
        int a19,
        int a20,
        int a21,
        int a22,
        __int64 a23,
        int a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        char a28,
        char a29,
        char a30,
        __int64 a31,
        __int64 a32,
        _QWORD *a33,
        __int64 a34,
        int *a35,
        _DWORD *a36)
{
  __int64 v36; // r15
  __int64 v39; // r13
  __int64 v40; // r14
  char *PacketInfo; // rax
  char *v42; // rdi
  char v43; // r12
  __int64 v44; // rcx
  char v45; // r15
  KSPIN_LOCK v46; // rcx
  void *v47; // rdx
  _DWORD *v48; // r15
  KSPIN_LOCK v49; // rcx
  __int64 v50; // rax
  int v51; // r8d
  int v52; // edx
  _OWORD *v53; // rax
  int v54; // ecx
  _DWORD *v55; // rdi
  int v56; // eax
  int v57; // edx
  int v58; // ecx
  __int16 v59; // dx
  __int16 v60; // r15
  __int16 v61; // cx
  int ProfileIdFromInterface; // eax
  __int64 v63; // rcx
  __int64 v64; // r9
  int **v65; // r8
  int **v66; // r8
  int v67; // ecx
  _DWORD *v68; // rdx
  _DWORD *v69; // rdx
  unsigned __int16 v70; // bx
  int v71; // eax
  __int64 v72; // rax
  KSPIN_LOCK v73; // rcx
  char *v74; // rbx
  __int64 v75; // rcx
  _DWORD *v76; // roff
  char v77; // r9
  __int64 v78; // r8
  __int64 v79; // rax
  __int64 v80; // r10
  __int64 v81; // rdi
  __int64 v82; // rcx
  __int64 v84; // rax
  __int64 v85; // rcx
  int v86; // eax
  __int64 *v87; // rcx
  __int64 v88; // rax
  const void *v89; // rdx
  const void *v90; // rcx
  __int16 v91; // r15
  __int64 v92; // rax
  KSPIN_LOCK *v93; // rax
  __int64 v94; // r8
  unsigned int v95; // eax
  int v96; // ecx
  _DWORD *v97; // roff
  __int16 v98; // dx
  __int64 v99; // rdx
  __int64 v100; // rdx
  char v101; // r15
  int v102; // eax
  __int64 v103; // rbx
  __int64 v104; // rax
  volatile signed __int32 *v105; // rcx
  int v106; // eax
  char v107; // r8
  __int64 *v108; // rcx
  int v109; // eax
  __int64 inserted; // rax
  char v111; // dl
  __int64 v112; // rcx
  __int64 v113; // [rsp+20h] [rbp-120h]
  _DWORD *v114; // [rsp+28h] [rbp-118h]
  __int64 v115; // [rsp+30h] [rbp-110h]
  __int64 v116; // [rsp+38h] [rbp-108h]
  char StorageForClassifyValues; // [rsp+C0h] [rbp-80h]
  char v118; // [rsp+C1h] [rbp-7Fh]
  __int16 v119; // [rsp+C2h] [rbp-7Eh]
  KIRQL v120; // [rsp+C4h] [rbp-7Ch] BYREF
  char v121; // [rsp+C5h] [rbp-7Bh] BYREF
  __int16 v122; // [rsp+C6h] [rbp-7Ah]
  __int16 v123; // [rsp+C8h] [rbp-78h]
  __int16 v124; // [rsp+CAh] [rbp-76h]
  int v125; // [rsp+CCh] [rbp-74h]
  int v126; // [rsp+D0h] [rbp-70h] BYREF
  _DWORD *v127; // [rsp+D8h] [rbp-68h] BYREF
  char v128[4]; // [rsp+E0h] [rbp-60h] BYREF
  int v129; // [rsp+E4h] [rbp-5Ch]
  int v130; // [rsp+E8h] [rbp-58h]
  int v131; // [rsp+ECh] [rbp-54h] BYREF
  int **v132; // [rsp+F0h] [rbp-50h]
  __int64 v133; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v134; // [rsp+100h] [rbp-40h]
  _DWORD *v135; // [rsp+108h] [rbp-38h] BYREF
  __int64 v136; // [rsp+110h] [rbp-30h] BYREF
  __int64 v137; // [rsp+118h] [rbp-28h]
  __int64 v138; // [rsp+120h] [rbp-20h]
  KSPIN_LOCK *v139; // [rsp+128h] [rbp-18h]
  __int64 v140; // [rsp+130h] [rbp-10h] BYREF
  KSPIN_LOCK v141; // [rsp+138h] [rbp-8h]
  __int128 v142; // [rsp+140h] [rbp+0h] BYREF
  __int64 v143; // [rsp+150h] [rbp+10h] BYREF
  __int64 v144; // [rsp+158h] [rbp+18h] BYREF
  __int64 v145; // [rsp+160h] [rbp+20h] BYREF
  __int64 v146; // [rsp+168h] [rbp+28h]
  __int64 v147; // [rsp+170h] [rbp+30h]
  __int64 v148; // [rsp+178h] [rbp+38h]
  __int64 v149; // [rsp+180h] [rbp+40h] BYREF
  __int64 v150; // [rsp+188h] [rbp+48h]
  __int64 v151; // [rsp+190h] [rbp+50h] BYREF
  __int64 v152; // [rsp+198h] [rbp+58h]
  __int64 v153; // [rsp+1A0h] [rbp+60h] BYREF
  __int64 v154; // [rsp+1A8h] [rbp+68h]
  __int128 v155; // [rsp+1B0h] [rbp+70h] BYREF
  int *v156; // [rsp+1C0h] [rbp+80h]
  _DWORD *v157; // [rsp+1C8h] [rbp+88h]
  __int128 v158; // [rsp+1D0h] [rbp+90h] BYREF
  __int64 v159; // [rsp+1E0h] [rbp+A0h]
  _BYTE Source2[80]; // [rsp+1F0h] [rbp+B0h] BYREF
  __int64 v161[2]; // [rsp+240h] [rbp+100h] BYREF

  v36 = a23;
  v39 = a7;
  v40 = a25;
  v125 = a5;
  v132 = a6;
  v119 = a9;
  v138 = a12;
  v123 = a14;
  v133 = a15;
  v118 = a17;
  v130 = a24;
  v161[0] = a32;
  v146 = a34;
  v156 = a35;
  v124 = a2;
  v157 = a36;
  v147 = (__int64)a33;
  *a33 = 0LL;
  LODWORD(v150) = 0;
  LODWORD(v141) = 0;
  LODWORD(v137) = 0;
  LODWORD(v152) = 0;
  LODWORD(v154) = 0;
  v149 = 0LL;
  v140 = 0LL;
  v136 = 0LL;
  v151 = 0LL;
  v153 = 0LL;
  v122 = a4;
  v134 = v36;
  v139 = 0LL;
  v148 = 0LL;
  v143 = 0LL;
  v144 = 0LL;
  v131 = 0;
  v135 = 0LL;
  v142 = 0LL;
  v127 = 0LL;
  v155 = 0LL;
  v121 = 0;
  v120 = 0;
  v158 = 0LL;
  v159 = 0LL;
  v129 = 0;
  v145 = 0LL;
  LOBYTE(v126) = 0;
  PacketInfo = (char *)FwppGetPacketInfo(v36);
  v42 = PacketInfo;
  v43 = 2;
  if ( v36 && PacketInfo && PacketInfo != MmBadPointer )
  {
    memset(Source2, 0, sizeof(Source2));
    if ( RtlCompareMemory(v42 + 184, Source2, 0x50uLL) != 80 )
    {
      WfpAleTransferAleIpsecContext((__int64)(v42 + 184), v40 + 168);
      _InterlockedDecrement(&gAleASyncCount);
    }
    if ( *((_QWORD *)v42 + 40) )
    {
      v89 = **(const void ***)(a7 + 16);
      v90 = **(const void ***)(*((_QWORD *)v42 + 38) + 16LL);
      if ( v122 == 2 )
      {
        if ( RtlCompareMemory(v90, v89, 4uLL) != 4 )
        {
          goto LABEL_87;
        }
      }
      else if ( RtlCompareMemory(v90, v89, 0x10uLL) != 16 )
      {
LABEL_87:
        v39 = *((_QWORD *)v42 + 38);
      }
      v91 = a9;
      if ( a9 != *((_WORD *)v42 + 156) )
      {
        v91 = *((_WORD *)v42 + 156);
      }
      v92 = *((_QWORD *)v42 + 38);
      *((_QWORD *)v42 + 38) = 0LL;
      v148 = v92;
      v93 = (KSPIN_LOCK *)*((_QWORD *)v42 + 40);
      *((_QWORD *)v42 + 40) = 0LL;
      _InterlockedDecrement(&gAleASyncCount);
      v119 = v91;
      v139 = v93;
    }
  }
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues((void **)&v135, (void **)&v127, &v121, &v120);
  v45 = StorageForClassifyValues;
  if ( !StorageForClassifyValues )
  {
    v81 = WfpReportSysErrorAsNtStatus(v44, "WfpAlepAuthorizeReceive", -1073741670);
    v80 = 0LL;
    goto LABEL_47;
  }
  v46 = SpinLock[60];
  v47 = &gAleNullSid;
  v48 = v135;
  LOWORD(v155) = v124;
  DWORD1(v155) = *a3;
  *((_QWORD *)&v155 + 1) = v135;
  v150 = *(_QWORD *)(v46 + 16);
  LODWORD(v149) = *(unsigned __int16 *)(v46 + 10);
  v135[4 * a3[1]] = 12;
  *(_QWORD *)&v48[4 * a3[1] + 2] = &v149;
  v49 = SpinLock[61];
  v141 = v49 + 224;
  LODWORD(v140) = *(_DWORD *)(v49 + 72);
  v48[4 * a3[2]] = 16;
  *(_QWORD *)&v48[4 * a3[2] + 2] = &v140;
  if ( *(_QWORD *)(SpinLock[61] + 280) )
  {
    v47 = *(void **)(SpinLock[61] + 280);
  }
  v48[4 * a3[37]] = 13;
  *(_QWORD *)&v48[4 * a3[37] + 2] = v47;
  v48[4 * a3[41]] = 16;
  *(_QWORD *)&v48[4 * a3[41] + 2] = &v140;
  v50 = *(_QWORD *)(SpinLock[61] + 144);
  if ( v50 )
  {
    v84 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v50 + 8) + 32LL), (unsigned int *)&v142);
    v80 = 0LL;
    v81 = v84;
    if ( v84 )
    {
      goto LABEL_46;
    }
  }
  v51 = v125;
  v52 = 0;
  v48[4 * a3[38]] = 12;
  *(_QWORD *)&v48[4 * a3[38] + 2] = &v142;
  v53 = a13;
  *(_OWORD *)&v48[4 * a3[3]] = *a8;
  *(_OWORD *)&v48[4 * a3[7]] = *v53;
  v48[4 * a3[6]] = 1;
  LOBYTE(v48[4 * a3[6] + 2]) = v51;
  v48[4 * a3[16]] = 3;
  if ( v40 )
  {
    if ( v40 != -168 )
    {
      v52 = 2 * (*(_DWORD *)(v40 + 200) & 1);
      if ( (*(_DWORD *)(v40 + 200) & 0x800) != 0 )
      {
        v52 |= 0x10000u;
      }
    }
  }
  v54 = v52 | 1;
  if ( !v118 )
  {
    v54 = v52;
  }
  if ( (SpinLock[6] & 0x10) != 0 )
  {
    v54 |= 0x10u;
  }
  v55 = v135;
  v56 = v54 | 0x400000;
  if ( !a28 )
  {
    v56 = v54;
  }
  v57 = v56 | 0x800000;
  if ( !a29 )
  {
    v57 = v56;
  }
  v58 = v57 | 0x1000000;
  if ( !a30 )
  {
    v58 = v57;
  }
  v59 = v122;
  v135[4 * a3[16] + 2] = v58;
  if ( (v51 != 1 || v59 != 2) && (v59 != 23 || v51 != 58) )
  {
    v60 = v119;
    v55[4 * a3[5]] = 2;
    LOWORD(v55[4 * a3[5] + 2]) = __ROR2__(v119, 8);
    v61 = __ROR2__(v123, 8);
    v55[4 * a3[8]] = 2;
    LOWORD(v55[4 * a3[8] + 2]) = v61;
    goto LABEL_23;
  }
  v94 = v133;
  v55[4 * a3[5]] = 2;
  LOWORD(v55[4 * a3[5] + 2]) = *(unsigned __int8 *)(v94 + 4);
  v55[4 * a3[8]] = 2;
  LOWORD(v55[4 * a3[8] + 2]) = *(unsigned __int8 *)(v94 + 5);
  v55[4 * a3[34]] = 2;
  LOWORD(v55[4 * a3[34] + 2]) = *(unsigned __int8 *)(v94 + 4);
  v95 = *(unsigned __int8 *)(v94 + 4);
  if ( v59 == 2 )
  {
    if ( (_BYTE)v95 != 8 )
    {
      if ( (unsigned __int8)v95 > 0x12u )
      {
        goto LABEL_99;
      }
      v96 = 417793;
      if ( !_bittest(&v96, v95) )
      {
        goto LABEL_99;
      }
    }
  }
  else if ( (_BYTE)v95 != 0x80 && (_BYTE)v95 != 0x81 )
  {
    goto LABEL_99;
  }
  v97 = v127;
  *v127 |= 0x8000000u;
  v97[50] = *(_DWORD *)v94;
LABEL_99:
  v60 = v119;
LABEL_23:
  v55[4 * a3[4]] = 1;
  LOBYTE(v55[4 * a3[4] + 2]) = a10;
  v55[4 * a3[12]] = 4;
  *(_QWORD *)&v55[4 * a3[12] + 2] = &a11;
  v55[4 * a3[19]] = 3;
  v55[4 * a3[19] + 2] = *(_DWORD *)(*(_QWORD *)(v39 + 8) + 8LL);
  v55[4 * a3[13]] = 3;
  v55[4 * a3[13] + 2] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v39 + 8) + 48LL) + 12LL);
  v55[4 * a3[14]] = 3;
  v55[4 * a3[14] + 2] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v39 + 8) + 48LL) + 16LL);
  if ( v132 )
  {
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v132, v59, 0LL, 0LL, (NET_BUFFER_LIST *)v134);
  }
  else
  {
    ProfileIdFromInterface = 0;
  }
  v63 = (__int64)v156;
  v64 = v134;
  v65 = v132;
  *v156 = ProfileIdFromInterface;
  AlepFillEdgeInterfaceRelatedFields(
    v63,
    a3,
    (__int64)v65,
    v64,
    0LL,
    0LL,
    0LL,
    a21,
    0,
    ProfileIdFromInterface,
    0,
    (__int64)v55);
  if ( v55[4 * a3[31]] )
  {
    *v157 = v55[4 * a3[31] + 2];
  }
  v66 = v132;
  v55[4 * a3[35]] = 4;
  *(_QWORD *)&v55[4 * a3[35] + 2] = v66 + 10;
  if ( *(_QWORD *)(v40 + 248) )
  {
    WfpAleQueryPeerTokenInformation((KSPIN_LOCK *)v40, &v144, &v143);
    if ( v143 )
    {
      v137 = v143 + 224;
      LODWORD(v136) = *(_DWORD *)(v143 + 72);
      v55[4 * a3[9]] = 16;
      *(_QWORD *)&v55[4 * a3[9] + 2] = &v136;
    }
    v66 = v132;
    if ( v144 )
    {
      v152 = v144 + 224;
      v87 = &v151;
      LODWORD(v151) = *(_DWORD *)(v144 + 72);
      v55[4 * a3[10]] = 16;
      v88 = a3[10];
      goto LABEL_104;
    }
  }
  else if ( v118 && a31 )
  {
    v85 = *(_QWORD *)(a31 + 488);
    v137 = v85 + 224;
    v86 = *(_DWORD *)(v85 + 72);
    v87 = &v136;
    LODWORD(v136) = v86;
    v55[4 * a3[9]] = 16;
    v88 = a3[9];
LABEL_104:
    *(_QWORD *)&v55[4 * v88 + 2] = v87;
  }
  v67 = v130;
  v55[4 * a3[18]] = 3;
  v55[4 * a3[18] + 2] = v67;
  v68 = v135;
  if ( (SpinLock[6] & 0x2000) != 0 )
  {
    v135[4 * a3[17]] = 3;
    v68[4 * a3[17] + 2] = *((_DWORD *)SpinLock + 127);
  }
  v68[4 * a3[40]] = 3;
  v68[4 * a3[40] + 2] = **v66;
  v69 = v127;
  *(_QWORD *)&v158 = v40;
  BYTE8(v158) = 0;
  if ( *((_DWORD *)SpinLock + 170) == 1 )
  {
    v127[1] |= 0x80000u;
  }
  *v69 |= 0x80u;
  *((_QWORD *)v69 + 1) = &v158;
  *v69 |= 0x20u;
  v70 = v124;
  v71 = a19;
  *((_QWORD *)v69 + 8) = *(_QWORD *)(SpinLock[60] + 32);
  *v69 |= 4u;
  v69[10] = v71;
  *v69 |= 0x400u;
  v69[11] = a20;
  *v69 |= 0x800u;
  v72 = a16;
  v69[20] = **v66;
  *v69 |= 0x4000u;
  *((_QWORD *)v69 + 13) = v72;
  v73 = SpinLock[60];
  v154 = *(_QWORD *)(v73 + 16);
  LODWORD(v153) = *(unsigned __int16 *)(v73 + 10);
  *v69 |= 8u;
  *((_QWORD *)v69 + 6) = &v153;
  *v69 |= 0x10u;
  LODWORD(v72) = a22;
  *((_QWORD *)v69 + 7) = *(_QWORD *)(SpinLock[61] + 64);
  v69[70] = v72;
  *v69 |= 0x40000u;
  v69[35] = 1;
  WfpAleInitializeAleEpoch(v70, (__int64)(SpinLock + 45));
  if ( (SpinLock[6] & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x40u);
  }
  KfdGetLayerCacheEpoch(v70, (__int64)&v131);
  v74 = (char *)v127;
  v75 = a27;
  v76 = v127;
  *v127 |= 0x8000u;
  *((_QWORD *)v76 + 14) = *(_QWORD *)v75;
  if ( *(_QWORD *)(v75 + 48) )
  {
    *(_DWORD *)v74 |= 0x4000000u;
    *((_QWORD *)v74 + 24) = *(_QWORD *)(v75 + 48);
  }
  if ( *(_DWORD *)(v75 + 8) )
  {
    *(_DWORD *)v74 |= 0x20000u;
    *((_DWORD *)v74 + 30) = *(_DWORD *)(v75 + 8);
  }
  if ( *(_QWORD *)(v75 + 16) )
  {
    *(_DWORD *)v74 |= 0x10000u;
    *((_QWORD *)v74 + 16) = *(_QWORD *)(v75 + 16);
    *((_DWORD *)v74 + 34) = *(_DWORD *)(v75 + 24);
  }
  if ( *(_QWORD *)(v75 + 32) )
  {
    *(_DWORD *)v74 |= 0x800000u;
    *((_QWORD *)v74 + 18) = *(_QWORD *)(v75 + 32);
    *((_DWORD *)v74 + 38) = *(_DWORD *)(v75 + 40);
  }
  WfpAleInitializeWaitRef(v40 + 128, 0, 1, 0LL, 0LL);
  WfpAleReferenceEndpointNoLock(v40, 1);
  KfdAleInitializeFlowTable(v40 + 72, 0LL);
  if ( !KfdAleAcquireFlowHandleForFlow((__int64)SpinLock, v40, (__int64)&v145) )
  {
    *(_DWORD *)v74 |= 2u;
    *((_QWORD *)v74 + 4) = v145;
    KfdAleReleaseFlowHandleForFlow((__int64)SpinLock);
  }
  v77 = a18;
  v78 = v134;
  v74[592] = *(_BYTE *)(SpinLock[61] + 152);
  *(_OWORD *)(v74 + 600) = *(_OWORD *)(SpinLock[61] + 160);
  *((_QWORD *)v74 + 77) = *(_QWORD *)(SpinLock[61] + 176);
  *(_OWORD *)(v74 + 648) = *(_OWORD *)(SpinLock[61] + 192);
  v114 = (_DWORD *)v161[0];
  *(_OWORD *)(v74 + 664) = *(_OWORD *)(SpinLock[61] + 208);
  v79 = WfpAleClassify((unsigned __int16 *)&v155, (__int64)v74, v78, v77, v128, v114);
  v80 = 0LL;
  v81 = v79;
  if ( v79 )
  {
    goto LABEL_46;
  }
  if ( a28 )
  {
    _InterlockedOr((volatile signed __int32 *)(v40 + 48), 0x4000000u);
  }
  else
  {
    if ( !a29 )
    {
      goto LABEL_108;
    }
    _InterlockedOr((volatile signed __int32 *)(v40 + 48), 0x8000000u);
  }
  v74 = (char *)v127;
LABEL_108:
  v98 = v122;
  if ( v122 == 2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 5u
      || (WPP_GLOBAL_Control->Flags[0] & 0x10000) == 0 )
    {
      goto LABEL_118;
    }
    v99 = (unsigned __int16)__ROR2__(v123, 8);
    LODWORD(v116) = v125;
    LODWORD(v115) = v99;
    LODWORD(v113) = (unsigned __int16)__ROR2__(v60, 8);
    WPP_SF__IPV4_d_IPV4_dd(
      WPP_GLOBAL_Control->Logger,
      v99,
      (__int64)WPP_GLOBAL_Control,
      **(_QWORD **)(v39 + 16),
      v113,
      v138,
      v115,
      v116);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 5u
      || (WPP_GLOBAL_Control->Flags[0] & 0x10000) == 0 )
    {
      goto LABEL_118;
    }
    v100 = (unsigned __int16)__ROR2__(v123, 8);
    LODWORD(v116) = v125;
    LODWORD(v115) = v100;
    LODWORD(v113) = (unsigned __int16)__ROR2__(v60, 8);
    WPP_SF__IPV6_d_IPV6_dd(
      WPP_GLOBAL_Control->Logger,
      v100,
      (__int64)WPP_GLOBAL_Control,
      **(_QWORD **)(v39 + 16),
      v113,
      v138,
      v115,
      v116);
  }
  v98 = v122;
  v80 = 0LL;
LABEL_118:
  if ( v139 && v139 != SpinLock )
  {
    SpinLock = v139;
  }
  if ( *(_DWORD *)(v39 + 24) == 1 )
  {
    if ( *((_DWORD *)v74 + 84) )
    {
      v129 = *((_DWORD *)v74 + 86);
    }
    v101 = v126;
    if ( *((_DWORD *)v74 + 80) && *((_DWORD *)v74 + 82) == 1 )
    {
      v101 = 1;
    }
  }
  else
  {
    v101 = v126;
  }
  if ( (SpinLock[6] & 0x40) == 0 || *(_DWORD *)(v39 + 24) != 1 || v101 )
  {
    v106 = *(_DWORD *)(v39 + 24);
    v107 = 4;
    if ( v106 == 3 || v106 == 4 || v101 )
    {
      v108 = (__int64 *)&v126;
      v126 = 0;
      *(_OWORD *)v161 = 0LL;
      v133 = *(_QWORD *)v133;
      if ( v98 != 2 )
      {
        v108 = v161;
      }
      if ( v127[88] )
      {
        v109 = v127[90];
      }
      else
      {
        v109 = v129;
      }
      LODWORD(v133) = 0;
      if ( v101 )
      {
        v107 = 1;
      }
      else
      {
        v43 = 0;
      }
      inserted = WfpAleInsertRemoteEndpoint(
                   SpinLock,
                   v98,
                   v125,
                   v132,
                   v39,
                   v119,
                   v108,
                   0,
                   v118,
                   (__int64)&v133,
                   v124,
                   v131,
                   0,
                   0LL,
                   v134,
                   v40,
                   v109,
                   v130,
                   v107,
                   v43,
                   0LL,
                   (PKSPIN_LOCK *)v147,
                   (_BYTE *)v146);
      v80 = 0LL;
      v81 = inserted;
      if ( !inserted )
      {
        SetEndpointLooseFiltering((__int64)SpinLock, 1);
        if ( v101 )
        {
          SetEndpointLocalOnlyFiltering(v112, v111);
        }
      }
    }
LABEL_46:
    v45 = StorageForClassifyValues;
    goto LABEL_47;
  }
  if ( v127[84] )
  {
    v102 = v127[86];
  }
  else
  {
    v102 = v129;
  }
  v103 = v147;
  v104 = WfpAleInsertRemoteEndpoint(
           SpinLock,
           v98,
           v125,
           v132,
           v39,
           v119,
           (_DWORD *)v138,
           v123,
           v118,
           v133,
           v124,
           v131,
           0,
           0LL,
           v134,
           v40,
           v102,
           v130,
           1,
           0,
           0LL,
           (PKSPIN_LOCK *)v147,
           (_BYTE *)v146);
  v45 = StorageForClassifyValues;
  v80 = 0LL;
  v81 = v104;
  if ( !v104 )
  {
    v105 = *(volatile signed __int32 **)(a26 + 16);
    *(_QWORD *)(*(_QWORD *)v103 + 288LL) = v105;
    _InterlockedAdd(v105, 1u);
  }
LABEL_47:
  if ( *((_QWORD *)&v142 + 1) != v80 )
  {
    WfpPoolFree((void **)&v142 + 1);
    v80 = 0LL;
    *((_QWORD *)&v142 + 1) = 0LL;
    LODWORD(v142) = 0;
  }
  if ( *(_QWORD *)(v40 + 248) != v80 )
  {
    WfpAlepFreePeerTokenInformation((void **)(v40 + 248));
    v80 = 0LL;
  }
  v82 = *(_QWORD *)(v40 + 256);
  if ( v82 )
  {
    if ( *(_BYTE *)(v82 + 72) == (_BYTE)v80 )
    {
      WfpAleDereferencePeerInformation(v82);
    }
    else
    {
      WfpAleReleasePeerInformation(v82);
    }
    v80 = 0LL;
    *(_QWORD *)(v40 + 256) = 0LL;
  }
  if ( *(_QWORD *)(v40 + 96) != v80 )
  {
    KfdAleNotifyFlowDeletion(v40 + 72);
  }
  if ( v139 )
  {
    WfpAleDereferenceEndpoint((__int64)v139, 12);
  }
  if ( v148 )
  {
    IppDereferenceLocalAddress(v148);
  }
  if ( v45 )
  {
    WfpShimReturnStorageForClassifyValues((void **)&v135, (void **)&v127, &v121, &v120);
  }
  if ( v81 )
  {
    WfpReportError(v81, "WfpAlepAuthorizeReceive");
  }
  return v81;
}
