/*
 * XREFs of WfpAlepAuthorizeReceive @ 0x140071D34
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x14006F0E0 (WfpAleAuthorizeReceive.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x140059910 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x140059D40 (WfpShimGetStorageForClassifyValues.c)
 *     WfpGetProfileIdFromInterface @ 0x14006AEF0 (WfpGetProfileIdFromInterface.c)
 *     WfpAleInsertRemoteEndpoint @ 0x14006C710 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleInitializeWaitRef @ 0x14006EBF0 (WfpAleInitializeWaitRef.c)
 *     WfpAleClassify @ 0x140071A54 (WfpAleClassify.c)
 *     WfpAleReferenceEndpointNoLock @ 0x140072770 (WfpAleReferenceEndpointNoLock.c)
 *     FwppGetPacketInfo @ 0x140073040 (FwppGetPacketInfo.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x140073270 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     WfpAleMarshalFqbnValue @ 0x14008A834 (WfpAleMarshalFqbnValue.c)
 *     WfpAleDereferencePeerInformation @ 0x1400E6244 (WfpAleDereferencePeerInformation.c)
 *     WfpAleInitializeAleEpoch @ 0x1400FAB14 (WfpAleInitializeAleEpoch.c)
 *     WfpAlepFreePeerTokenInformation @ 0x140119D9C (WfpAlepFreePeerTokenInformation.c)
 *     SetEndpointLocalOnlyFiltering @ 0x140121068 (SetEndpointLocalOnlyFiltering.c)
 *     SetEndpointLooseFiltering @ 0x140121B38 (SetEndpointLooseFiltering.c)
 *     WfpAleTransferAleIpsecContext @ 0x140136DC0 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleReleasePeerInformation @ 0x14013D5AC (WfpAleReleasePeerInformation.c)
 *     WPP_SF__IPV4_d_IPV4_dd @ 0x14016432C (WPP_SF__IPV4_d_IPV4_dd.c)
 *     WPP_SF__IPV6_d_IPV6_dd @ 0x1401643AC (WPP_SF__IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x14016973C (WfpAleQueryPeerTokenInformation.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpAlepAuthorizeReceive(
        PKSPIN_LOCK SpinLock,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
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
        _DWORD *a35,
        _DWORD *a36)
{
  __int64 v36; // r15
  __int64 v39; // r13
  __int64 v40; // r14
  char *PacketInfo; // rax
  char *v42; // rdi
  char v43; // r12
  __int64 v44; // rcx
  __int64 v45; // r8
  char v46; // r15
  KSPIN_LOCK v47; // rcx
  void *v48; // rdx
  _DWORD *v49; // r15
  KSPIN_LOCK v50; // rcx
  __int64 v51; // rax
  int v52; // r8d
  int v53; // edx
  _OWORD *v54; // rax
  int v55; // ecx
  _DWORD *v56; // rdi
  int v57; // eax
  int v58; // edx
  int v59; // ecx
  __int16 v60; // dx
  __int16 v61; // r15
  __int16 v62; // cx
  int ProfileIdFromInterface; // eax
  int v64; // ecx
  int v65; // r9d
  int v66; // r8d
  int **v67; // r8
  int v68; // ecx
  _DWORD *v69; // rdx
  _DWORD *v70; // rdx
  unsigned __int16 v71; // bx
  int v72; // eax
  __int64 v73; // rax
  KSPIN_LOCK v74; // rcx
  char *v75; // rbx
  __int64 v76; // rcx
  _DWORD *v77; // roff
  char v78; // r9
  __int64 v79; // r8
  __int64 v80; // rax
  __int64 v81; // rdx
  __int64 v82; // r8
  __int64 v83; // r10
  __int64 v84; // rdi
  __int64 v85; // rcx
  __int64 v87; // rax
  __int64 v88; // rcx
  int v89; // eax
  __int64 *v90; // rcx
  __int64 v91; // rax
  const void *v92; // rdx
  const void *v93; // rcx
  __int16 v94; // r15
  __int64 v95; // rax
  KSPIN_LOCK *v96; // rax
  __int64 v97; // r8
  unsigned int v98; // eax
  int v99; // ecx
  _DWORD *v100; // roff
  int v101; // edx
  char v102; // r15
  unsigned int v103; // eax
  __int64 v104; // rbx
  __int64 v105; // rax
  volatile signed __int32 *v106; // rcx
  int v107; // eax
  __int64 *v108; // rcx
  unsigned int v109; // eax
  __int64 inserted; // rax
  _DWORD *v111; // [rsp+28h] [rbp-118h]
  char StorageForClassifyValues; // [rsp+C0h] [rbp-80h]
  char v113; // [rsp+C1h] [rbp-7Fh]
  __int16 v114; // [rsp+C2h] [rbp-7Eh]
  KIRQL v115; // [rsp+C4h] [rbp-7Ch] BYREF
  char v116; // [rsp+C5h] [rbp-7Bh] BYREF
  unsigned __int16 v117; // [rsp+C6h] [rbp-7Ah]
  __int16 v118; // [rsp+C8h] [rbp-78h]
  unsigned __int16 v119; // [rsp+CAh] [rbp-76h]
  int v120; // [rsp+CCh] [rbp-74h]
  int v121; // [rsp+D0h] [rbp-70h] BYREF
  _DWORD *v122; // [rsp+D8h] [rbp-68h] BYREF
  char v123[4]; // [rsp+E0h] [rbp-60h] BYREF
  unsigned int v124; // [rsp+E4h] [rbp-5Ch]
  int v125; // [rsp+E8h] [rbp-58h]
  int v126; // [rsp+ECh] [rbp-54h] BYREF
  int **v127; // [rsp+F0h] [rbp-50h]
  __int64 v128; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v129; // [rsp+100h] [rbp-40h]
  _DWORD *v130; // [rsp+108h] [rbp-38h] BYREF
  __int64 v131; // [rsp+110h] [rbp-30h] BYREF
  __int64 v132; // [rsp+118h] [rbp-28h]
  __int64 v133; // [rsp+120h] [rbp-20h]
  KSPIN_LOCK *v134; // [rsp+128h] [rbp-18h]
  __int64 v135; // [rsp+130h] [rbp-10h] BYREF
  KSPIN_LOCK v136; // [rsp+138h] [rbp-8h]
  __int128 v137; // [rsp+140h] [rbp+0h] BYREF
  __int64 v138; // [rsp+150h] [rbp+10h] BYREF
  __int64 v139; // [rsp+158h] [rbp+18h] BYREF
  __int64 v140; // [rsp+160h] [rbp+20h] BYREF
  __int64 v141; // [rsp+168h] [rbp+28h]
  __int64 v142; // [rsp+170h] [rbp+30h]
  __int64 v143; // [rsp+178h] [rbp+38h]
  __int64 v144; // [rsp+180h] [rbp+40h] BYREF
  __int64 v145; // [rsp+188h] [rbp+48h]
  __int64 v146; // [rsp+190h] [rbp+50h] BYREF
  __int64 v147; // [rsp+198h] [rbp+58h]
  __int64 v148; // [rsp+1A0h] [rbp+60h] BYREF
  __int64 v149; // [rsp+1A8h] [rbp+68h]
  __int128 v150; // [rsp+1B0h] [rbp+70h] BYREF
  _DWORD *v151; // [rsp+1C0h] [rbp+80h]
  _DWORD *v152; // [rsp+1C8h] [rbp+88h]
  __int128 v153; // [rsp+1D0h] [rbp+90h] BYREF
  __int64 v154; // [rsp+1E0h] [rbp+A0h]
  _BYTE Source2[80]; // [rsp+1F0h] [rbp+B0h] BYREF
  __int64 v156[2]; // [rsp+240h] [rbp+100h] BYREF

  v36 = a23;
  v39 = a7;
  v40 = a25;
  v120 = a5;
  v127 = a6;
  v114 = a9;
  v133 = a12;
  v118 = a14;
  v128 = a15;
  v113 = a17;
  v125 = a24;
  v156[0] = a32;
  v141 = a34;
  v151 = a35;
  v119 = a2;
  v152 = a36;
  v142 = (__int64)a33;
  *a33 = 0LL;
  LODWORD(v145) = 0;
  LODWORD(v136) = 0;
  LODWORD(v132) = 0;
  LODWORD(v147) = 0;
  LODWORD(v149) = 0;
  v144 = 0LL;
  v135 = 0LL;
  v131 = 0LL;
  v146 = 0LL;
  v148 = 0LL;
  v117 = a4;
  v129 = v36;
  v134 = 0LL;
  v143 = 0LL;
  v138 = 0LL;
  v139 = 0LL;
  v126 = 0;
  v130 = 0LL;
  v137 = 0LL;
  v122 = 0LL;
  v150 = 0LL;
  v116 = 0;
  v115 = 0;
  v153 = 0LL;
  v154 = 0LL;
  v124 = 0;
  v140 = 0LL;
  LOBYTE(v121) = 0;
  PacketInfo = (char *)FwppGetPacketInfo(v36);
  v42 = PacketInfo;
  v43 = 2;
  if ( v36 && PacketInfo && PacketInfo != MmBadPointer )
  {
    memset(Source2, 0, sizeof(Source2));
    if ( RtlCompareMemory(v42 + 184, Source2, 0x50uLL) != 80 )
    {
      WfpAleTransferAleIpsecContext(v42 + 184, v40 + 168);
      _InterlockedDecrement(&gAleASyncCount);
    }
    if ( *((_QWORD *)v42 + 40) )
    {
      v92 = **(const void ***)(a7 + 16);
      v93 = **(const void ***)(*((_QWORD *)v42 + 38) + 16LL);
      if ( v117 == 2 )
      {
        if ( RtlCompareMemory(v93, v92, 4uLL) != 4 )
          goto LABEL_87;
      }
      else if ( RtlCompareMemory(v93, v92, 0x10uLL) != 16 )
      {
LABEL_87:
        v39 = *((_QWORD *)v42 + 38);
      }
      v94 = a9;
      if ( a9 != *((_WORD *)v42 + 156) )
        v94 = *((_WORD *)v42 + 156);
      v95 = *((_QWORD *)v42 + 38);
      *((_QWORD *)v42 + 38) = 0LL;
      v143 = v95;
      v96 = (KSPIN_LOCK *)*((_QWORD *)v42 + 40);
      *((_QWORD *)v42 + 40) = 0LL;
      _InterlockedDecrement(&gAleASyncCount);
      v114 = v94;
      v134 = v96;
    }
  }
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues((void **)&v130, (void **)&v122, &v116, &v115);
  v46 = StorageForClassifyValues;
  if ( !StorageForClassifyValues )
  {
    v84 = WfpReportSysErrorAsNtStatus(v44, (int)"WfpAlepAuthorizeReceive", -1073741670);
    v83 = 0LL;
    goto LABEL_47;
  }
  v47 = SpinLock[60];
  v48 = &gAleNullSid;
  v49 = v130;
  LOWORD(v150) = v119;
  DWORD1(v150) = *a3;
  *((_QWORD *)&v150 + 1) = v130;
  v145 = *(_QWORD *)(v47 + 16);
  LODWORD(v144) = *(unsigned __int16 *)(v47 + 10);
  v130[4 * a3[1]] = 12;
  *(_QWORD *)&v49[4 * a3[1] + 2] = &v144;
  v50 = SpinLock[61];
  v136 = v50 + 224;
  LODWORD(v135) = *(_DWORD *)(v50 + 72);
  v49[4 * a3[2]] = 16;
  *(_QWORD *)&v49[4 * a3[2] + 2] = &v135;
  if ( *(_QWORD *)(SpinLock[61] + 280) )
    v48 = *(void **)(SpinLock[61] + 280);
  v49[4 * a3[37]] = 13;
  *(_QWORD *)&v49[4 * a3[37] + 2] = v48;
  v49[4 * a3[41]] = 16;
  *(_QWORD *)&v49[4 * a3[41] + 2] = &v135;
  v51 = *(_QWORD *)(SpinLock[61] + 144);
  if ( v51 )
  {
    v87 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v51 + 8) + 32LL), &v137, v45);
    v83 = 0LL;
    v84 = v87;
    if ( v87 )
      goto LABEL_46;
  }
  v52 = v120;
  v53 = 0;
  v49[4 * a3[38]] = 12;
  *(_QWORD *)&v49[4 * a3[38] + 2] = &v137;
  v54 = a13;
  *(_OWORD *)&v49[4 * a3[3]] = *a8;
  *(_OWORD *)&v49[4 * a3[7]] = *v54;
  v49[4 * a3[6]] = 1;
  LOBYTE(v49[4 * a3[6] + 2]) = v52;
  v49[4 * a3[16]] = 3;
  if ( v40 )
  {
    if ( v40 != -168 )
    {
      v53 = 2 * (*(_DWORD *)(v40 + 200) & 1);
      if ( (*(_DWORD *)(v40 + 200) & 0x800) != 0 )
        v53 |= 0x10000u;
    }
  }
  v55 = v53 | 1;
  if ( !v113 )
    v55 = v53;
  if ( (SpinLock[6] & 0x10) != 0 )
    v55 |= 0x10u;
  v56 = v130;
  v57 = v55 | 0x400000;
  if ( !a28 )
    v57 = v55;
  v58 = v57 | 0x800000;
  if ( !a29 )
    v58 = v57;
  v59 = v58 | 0x1000000;
  if ( !a30 )
    v59 = v58;
  v60 = v117;
  v130[4 * a3[16] + 2] = v59;
  if ( (v52 != 1 || v60 != 2) && (v60 != 23 || v52 != 58) )
  {
    v61 = v114;
    v56[4 * a3[5]] = 2;
    LOWORD(v56[4 * a3[5] + 2]) = __ROR2__(v114, 8);
    v62 = __ROR2__(v118, 8);
    v56[4 * a3[8]] = 2;
    LOWORD(v56[4 * a3[8] + 2]) = v62;
    goto LABEL_23;
  }
  v97 = v128;
  v56[4 * a3[5]] = 2;
  LOWORD(v56[4 * a3[5] + 2]) = *(unsigned __int8 *)(v97 + 4);
  v56[4 * a3[8]] = 2;
  LOWORD(v56[4 * a3[8] + 2]) = *(unsigned __int8 *)(v97 + 5);
  v56[4 * a3[34]] = 2;
  LOWORD(v56[4 * a3[34] + 2]) = *(unsigned __int8 *)(v97 + 4);
  v98 = *(unsigned __int8 *)(v97 + 4);
  if ( v60 == 2 )
  {
    if ( (_BYTE)v98 != 8 )
    {
      if ( (unsigned __int8)v98 > 0x12u )
        goto LABEL_99;
      v99 = 417793;
      if ( !_bittest(&v99, v98) )
        goto LABEL_99;
    }
  }
  else if ( (_BYTE)v98 != 0x80 && (_BYTE)v98 != 0x81 )
  {
    goto LABEL_99;
  }
  v100 = v122;
  *v122 |= 0x8000000u;
  v100[50] = *(_DWORD *)v97;
LABEL_99:
  v61 = v114;
LABEL_23:
  v56[4 * a3[4]] = 1;
  LOBYTE(v56[4 * a3[4] + 2]) = a10;
  v56[4 * a3[12]] = 4;
  *(_QWORD *)&v56[4 * a3[12] + 2] = &a11;
  v56[4 * a3[19]] = 3;
  v56[4 * a3[19] + 2] = *(_DWORD *)(*(_QWORD *)(v39 + 8) + 8LL);
  v56[4 * a3[13]] = 3;
  v56[4 * a3[13] + 2] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v39 + 8) + 48LL) + 12LL);
  v56[4 * a3[14]] = 3;
  v56[4 * a3[14] + 2] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v39 + 8) + 48LL) + 16LL);
  if ( v127 )
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v127, v60, 0LL, 0LL, v129);
  else
    ProfileIdFromInterface = 0;
  v64 = (int)v151;
  v65 = v129;
  v66 = (int)v127;
  *v151 = ProfileIdFromInterface;
  AlepFillEdgeInterfaceRelatedFields(
    v64,
    (_DWORD)a3,
    v66,
    v65,
    0LL,
    0LL,
    0LL,
    a21,
    0,
    ProfileIdFromInterface,
    0,
    (__int64)v56);
  if ( v56[4 * a3[31]] )
    *v152 = v56[4 * a3[31] + 2];
  v67 = v127;
  v56[4 * a3[35]] = 4;
  *(_QWORD *)&v56[4 * a3[35] + 2] = v67 + 10;
  if ( *(_QWORD *)(v40 + 248) )
  {
    WfpAleQueryPeerTokenInformation(v40, &v139, &v138);
    if ( v138 )
    {
      v132 = v138 + 224;
      LODWORD(v131) = *(_DWORD *)(v138 + 72);
      v56[4 * a3[9]] = 16;
      *(_QWORD *)&v56[4 * a3[9] + 2] = &v131;
    }
    v67 = v127;
    if ( v139 )
    {
      v147 = v139 + 224;
      v90 = &v146;
      LODWORD(v146) = *(_DWORD *)(v139 + 72);
      v56[4 * a3[10]] = 16;
      v91 = a3[10];
      goto LABEL_104;
    }
  }
  else if ( v113 && a31 )
  {
    v88 = *(_QWORD *)(a31 + 488);
    v132 = v88 + 224;
    v89 = *(_DWORD *)(v88 + 72);
    v90 = &v131;
    LODWORD(v131) = v89;
    v56[4 * a3[9]] = 16;
    v91 = a3[9];
LABEL_104:
    *(_QWORD *)&v56[4 * v91 + 2] = v90;
  }
  v68 = v125;
  v56[4 * a3[18]] = 3;
  v56[4 * a3[18] + 2] = v68;
  v69 = v130;
  if ( (SpinLock[6] & 0x2000) != 0 )
  {
    v130[4 * a3[17]] = 3;
    v69[4 * a3[17] + 2] = *((_DWORD *)SpinLock + 127);
  }
  v69[4 * a3[40]] = 3;
  v69[4 * a3[40] + 2] = **v67;
  v70 = v122;
  *(_QWORD *)&v153 = v40;
  BYTE8(v153) = 0;
  if ( *((_DWORD *)SpinLock + 170) == 1 )
    v122[1] |= 0x80000u;
  *v70 |= 0x80u;
  *((_QWORD *)v70 + 1) = &v153;
  *v70 |= 0x20u;
  v71 = v119;
  v72 = a19;
  *((_QWORD *)v70 + 8) = *(_QWORD *)(SpinLock[60] + 32);
  *v70 |= 4u;
  v70[10] = v72;
  *v70 |= 0x400u;
  v70[11] = a20;
  *v70 |= 0x800u;
  v73 = a16;
  v70[20] = **v67;
  *v70 |= 0x4000u;
  *((_QWORD *)v70 + 13) = v73;
  v74 = SpinLock[60];
  v149 = *(_QWORD *)(v74 + 16);
  LODWORD(v148) = *(unsigned __int16 *)(v74 + 10);
  *v70 |= 8u;
  *((_QWORD *)v70 + 6) = &v148;
  *v70 |= 0x10u;
  LODWORD(v73) = a22;
  *((_QWORD *)v70 + 7) = *(_QWORD *)(SpinLock[61] + 64);
  v70[70] = v73;
  *v70 |= 0x40000u;
  v70[35] = 1;
  WfpAleInitializeAleEpoch(v71, SpinLock + 45);
  if ( (SpinLock[6] & 0x40) == 0 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x40u);
  KfdGetLayerCacheEpoch(v71, &v126);
  v75 = (char *)v122;
  v76 = a27;
  v77 = v122;
  *v122 |= 0x8000u;
  *((_QWORD *)v77 + 14) = *(_QWORD *)v76;
  if ( *(_QWORD *)(v76 + 48) )
  {
    *(_DWORD *)v75 |= 0x4000000u;
    *((_QWORD *)v75 + 24) = *(_QWORD *)(v76 + 48);
  }
  if ( *(_DWORD *)(v76 + 8) )
  {
    *(_DWORD *)v75 |= 0x20000u;
    *((_DWORD *)v75 + 30) = *(_DWORD *)(v76 + 8);
  }
  if ( *(_QWORD *)(v76 + 16) )
  {
    *(_DWORD *)v75 |= 0x10000u;
    *((_QWORD *)v75 + 16) = *(_QWORD *)(v76 + 16);
    *((_DWORD *)v75 + 34) = *(_DWORD *)(v76 + 24);
  }
  if ( *(_QWORD *)(v76 + 32) )
  {
    *(_DWORD *)v75 |= 0x800000u;
    *((_QWORD *)v75 + 18) = *(_QWORD *)(v76 + 32);
    *((_DWORD *)v75 + 38) = *(_DWORD *)(v76 + 40);
  }
  WfpAleInitializeWaitRef(v40 + 128, 0, 1, 0LL, 0LL);
  WfpAleReferenceEndpointNoLock(v40, 1LL);
  KfdAleInitializeFlowTable(v40 + 72, 0LL);
  if ( !KfdAleAcquireFlowHandleForFlow(SpinLock, v40, &v140) )
  {
    *(_DWORD *)v75 |= 2u;
    *((_QWORD *)v75 + 4) = v140;
    KfdAleReleaseFlowHandleForFlow(SpinLock);
  }
  v78 = a18;
  v79 = v129;
  v75[592] = *(_BYTE *)(SpinLock[61] + 152);
  *(_OWORD *)(v75 + 600) = *(_OWORD *)(SpinLock[61] + 160);
  *((_QWORD *)v75 + 77) = *(_QWORD *)(SpinLock[61] + 176);
  *(_OWORD *)(v75 + 648) = *(_OWORD *)(SpinLock[61] + 192);
  v111 = (_DWORD *)v156[0];
  *(_OWORD *)(v75 + 664) = *(_OWORD *)(SpinLock[61] + 208);
  v80 = WfpAleClassify((unsigned __int16 *)&v150, (__int64)v75, v79, v78, v123, v111);
  v83 = 0LL;
  v84 = v80;
  if ( v80 )
    goto LABEL_46;
  if ( a28 )
  {
    _InterlockedOr((volatile signed __int32 *)(v40 + 48), 0x4000000u);
  }
  else
  {
    if ( !a29 )
      goto LABEL_108;
    _InterlockedOr((volatile signed __int32 *)(v40 + 48), 0x8000000u);
  }
  v75 = (char *)v122;
LABEL_108:
  v81 = v117;
  if ( v117 == 2 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
    {
      goto LABEL_118;
    }
    WPP_SF__IPV4_d_IPV4_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      (unsigned __int16)__ROR2__(v118, 8),
      (_DWORD)WPP_GLOBAL_Control,
      **(_QWORD **)(v39 + 16),
      (unsigned __int16)__ROR2__(v61, 8),
      v133);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
    {
      goto LABEL_118;
    }
    v101 = (unsigned __int16)__ROR2__(v118, 8);
    WPP_SF__IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      v101,
      (_DWORD)WPP_GLOBAL_Control,
      **(_QWORD **)(v39 + 16),
      __ROR2__(v61, 8),
      v133,
      v101,
      v120);
  }
  v81 = v117;
  v83 = 0LL;
LABEL_118:
  if ( v134 && v134 != SpinLock )
    SpinLock = v134;
  if ( *(_DWORD *)(v39 + 24) == 1 )
  {
    if ( *((_DWORD *)v75 + 84) )
      v124 = *((_DWORD *)v75 + 86);
    v102 = v121;
    if ( *((_DWORD *)v75 + 80) && *((_DWORD *)v75 + 82) == 1 )
      v102 = 1;
  }
  else
  {
    v102 = v121;
  }
  if ( (SpinLock[6] & 0x40) == 0 || *(_DWORD *)(v39 + 24) != 1 || v102 )
  {
    v107 = *(_DWORD *)(v39 + 24);
    v82 = 4LL;
    if ( v107 == 3 || v107 == 4 || v102 )
    {
      v108 = (__int64 *)&v121;
      v121 = 0;
      *(_OWORD *)v156 = 0LL;
      v128 = *(_QWORD *)v128;
      if ( (_WORD)v81 != 2 )
        v108 = v156;
      if ( v122[88] )
        v109 = v122[90];
      else
        v109 = v124;
      LODWORD(v128) = 0;
      if ( v102 )
        LOBYTE(v82) = 1;
      else
        v43 = 0;
      inserted = WfpAleInsertRemoteEndpoint(
                   SpinLock,
                   v81,
                   v120,
                   v127,
                   v39,
                   v114,
                   v108,
                   0,
                   v113,
                   (__int64)&v128,
                   v119,
                   v126,
                   0,
                   0LL,
                   v129,
                   v40,
                   v109,
                   v125,
                   v82,
                   v43,
                   0LL,
                   (PKSPIN_LOCK *)v142,
                   (_BYTE *)v141);
      v83 = 0LL;
      v84 = inserted;
      if ( !inserted )
      {
        LOBYTE(v81) = 1;
        SetEndpointLooseFiltering(SpinLock, v81);
        if ( v102 )
          SetEndpointLocalOnlyFiltering();
      }
    }
LABEL_46:
    v46 = StorageForClassifyValues;
    goto LABEL_47;
  }
  if ( v122[84] )
    v103 = v122[86];
  else
    v103 = v124;
  v104 = v142;
  v105 = WfpAleInsertRemoteEndpoint(
           SpinLock,
           v81,
           v120,
           v127,
           v39,
           v114,
           (_DWORD *)v133,
           v118,
           v113,
           v128,
           v119,
           v126,
           0,
           0LL,
           v129,
           v40,
           v103,
           v125,
           1,
           0,
           0LL,
           (PKSPIN_LOCK *)v142,
           (_BYTE *)v141);
  v46 = StorageForClassifyValues;
  v83 = 0LL;
  v84 = v105;
  if ( !v105 )
  {
    v106 = *(volatile signed __int32 **)(a26 + 16);
    *(_QWORD *)(*(_QWORD *)v104 + 288LL) = v106;
    _InterlockedAdd(v106, 1u);
  }
LABEL_47:
  if ( *((_QWORD *)&v137 + 1) != v83 )
  {
    WfpPoolFree((char *)&v137 + 8);
    v83 = 0LL;
    *((_QWORD *)&v137 + 1) = 0LL;
    LODWORD(v137) = 0;
  }
  if ( *(_QWORD *)(v40 + 248) != v83 )
  {
    WfpAlepFreePeerTokenInformation(v40 + 248);
    v83 = 0LL;
  }
  v85 = *(_QWORD *)(v40 + 256);
  if ( v85 )
  {
    if ( *(_BYTE *)(v85 + 72) == (_BYTE)v83 )
      WfpAleDereferencePeerInformation(v85, v81, v82);
    else
      WfpAleReleasePeerInformation();
    v83 = 0LL;
    *(_QWORD *)(v40 + 256) = 0LL;
  }
  if ( *(_QWORD *)(v40 + 96) != v83 )
    KfdAleNotifyFlowDeletion(v40 + 72);
  if ( v134 )
    WfpAleDereferenceEndpoint((__int64)v134, 12);
  if ( v143 )
    IppDereferenceLocalAddress(v143);
  if ( v46 )
    WfpShimReturnStorageForClassifyValues((void **)&v130, (void **)&v122, &v116, &v115);
  if ( v84 )
    WfpReportError(v84, (int)"WfpAlepAuthorizeReceive");
  return v84;
}
