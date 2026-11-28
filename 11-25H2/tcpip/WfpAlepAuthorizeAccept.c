/*
 * XREFs of WfpAlepAuthorizeAccept @ 0x1400F9478
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1400877FC (WfpAleAuthorizeAccept.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x140059990 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x140059DC0 (WfpShimGetStorageForClassifyValues.c)
 *     WfpGetProfileIdFromInterface @ 0x14006AF30 (WfpGetProfileIdFromInterface.c)
 *     WfpAleClassify @ 0x140071A94 (WfpAleClassify.c)
 *     FwppGetPacketInfo @ 0x140073080 (FwppGetPacketInfo.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1400732B0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     WfpAleMarshalFqbnValue @ 0x14008ABF4 (WfpAleMarshalFqbnValue.c)
 *     WfpAlepAuthInboundFlowSetOriginalAppInfo @ 0x1400EB1BC (WfpAlepAuthInboundFlowSetOriginalAppInfo.c)
 *     WfpAleInitializeAleEpoch @ 0x1400FADB4 (WfpAleInitializeAleEpoch.c)
 *     WfpAlepAuthInboundFlowSwizzleDestinationInformation @ 0x1400FB044 (WfpAlepAuthInboundFlowSwizzleDestinationInformation.c)
 *     SetEndpointStateful @ 0x14011DBDC (SetEndpointStateful.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x14013264C (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WfpAleTransferAleIpsecContext @ 0x140136F50 (WfpAleTransferAleIpsecContext.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x140160B54 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x14016952C (WfpAleQueryPeerTokenInformation.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall WfpAlepAuthorizeAccept(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _OWORD *a5,
        __int16 a6,
        char a7,
        _DWORD **a8,
        __int64 a9,
        _OWORD *a10,
        __int16 a11,
        int a12,
        int a13,
        int **a14,
        int a15,
        char a16,
        char a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        char a21,
        char a22,
        char a23,
        __int64 a24,
        _DWORD *a25,
        int *a26,
        _DWORD *a27)
{
  __int64 v29; // r14
  int v30; // eax
  _QWORD *PacketInfo; // rax
  _QWORD *v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  int v36; // r8d
  char v37; // r15
  __int64 v38; // rbx
  __int64 v39; // rcx
  _DWORD *v40; // r15
  __int64 v41; // rcx
  void *v42; // rdx
  __int64 v43; // rax
  __int64 v44; // rax
  _DWORD *v45; // rbx
  __int64 v46; // rax
  __int64 v47; // rax
  int v48; // ecx
  __int64 v49; // rax
  __int64 v50; // r8
  __int64 v51; // rdx
  __int64 v52; // rax
  int v53; // eax
  int v54; // ecx
  int v55; // eax
  int v56; // ecx
  int ProfileIdFromInterface; // eax
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 *v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rcx
  int v63; // eax
  _DWORD *v64; // rdx
  char *v65; // rbx
  __int64 v66; // rcx
  __int64 v67; // rcx
  signed __int64 inserted; // rax
  __int64 v69; // rcx
  signed __int64 v70; // r12
  signed __int64 v71; // rax
  int v72; // eax
  __int64 v73; // rax
  __int64 v74; // rax
  _DWORD *v75; // r12
  __int64 v76; // rdx
  _DWORD *v77; // r12
  __int64 v78; // rdx
  _DWORD *v80; // [rsp+28h] [rbp-D8h]
  char StorageForClassifyValues; // [rsp+60h] [rbp-A0h]
  KIRQL v82; // [rsp+61h] [rbp-9Fh] BYREF
  _BYTE v83[2]; // [rsp+62h] [rbp-9Eh] BYREF
  unsigned __int16 v84; // [rsp+64h] [rbp-9Ch]
  _DWORD *v85; // [rsp+68h] [rbp-98h] BYREF
  __int64 v86; // [rsp+70h] [rbp-90h] BYREF
  __int64 v87; // [rsp+78h] [rbp-88h] BYREF
  __int64 v88; // [rsp+80h] [rbp-80h]
  __int64 v89; // [rsp+88h] [rbp-78h]
  __int64 v90; // [rsp+90h] [rbp-70h] BYREF
  __int64 v91; // [rsp+98h] [rbp-68h]
  __int128 v92; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v93; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v94; // [rsp+B8h] [rbp-48h]
  __int64 v95; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v96; // [rsp+C8h] [rbp-38h]
  __int64 v97; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v98; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v99; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD *v100; // [rsp+E8h] [rbp-18h]
  __int64 v101; // [rsp+F0h] [rbp-10h]
  __int64 v102; // [rsp+F8h] [rbp-8h]
  __int64 v103; // [rsp+100h] [rbp+0h] BYREF
  __int64 v104; // [rsp+108h] [rbp+8h]
  __int128 v105; // [rsp+110h] [rbp+10h] BYREF
  int *v106; // [rsp+120h] [rbp+20h]
  _DWORD *v107; // [rsp+128h] [rbp+28h]
  void *v108; // [rsp+130h] [rbp+30h] BYREF
  __int128 v109; // [rsp+138h] [rbp+38h] BYREF
  __int64 v110; // [rsp+148h] [rbp+48h]
  __int128 v111; // [rsp+150h] [rbp+50h] BYREF
  __int128 v112; // [rsp+160h] [rbp+60h]
  __int128 v113; // [rsp+170h] [rbp+70h]
  signed __int64 v114; // [rsp+180h] [rbp+80h]
  _BYTE Source2[80]; // [rsp+190h] [rbp+90h] BYREF
  __int16 v116; // [rsp+290h] [rbp+190h]

  v102 = a9;
  v29 = 0LL;
  v100 = a25;
  v106 = a26;
  v107 = a27;
  LODWORD(v96) = 0;
  LODWORD(v91) = 0;
  LODWORD(v88) = 0;
  LODWORD(v104) = 0;
  LODWORD(v94) = 0;
  v95 = 0LL;
  v90 = 0LL;
  v87 = 0LL;
  v103 = 0LL;
  v93 = 0LL;
  v110 = 0LL;
  v114 = 0LL;
  v30 = *(_DWORD *)(a1 + 56);
  v101 = a4;
  v84 = a2;
  v85 = 0LL;
  v86 = 0LL;
  v83[0] = 0;
  v82 = 0;
  v99 = 0LL;
  v89 = 0LL;
  v109 = 0LL;
  v92 = 0LL;
  v105 = 0LL;
  v111 = 0LL;
  v112 = 0LL;
  v113 = 0LL;
  if ( (v30 & 1) != 0 )
    v89 = *(_QWORD *)(a1 + 456);
  PacketInfo = FwppGetPacketInfo(a19);
  v32 = PacketInfo;
  if ( a19 && PacketInfo && PacketInfo != MmBadPointer )
  {
    memset(Source2, 0, sizeof(Source2));
    v33 = v32[40];
    if ( v33 )
    {
      v32[40] = 0LL;
      v29 = v33;
      _InterlockedDecrement(&gAleASyncCount);
    }
    if ( RtlCompareMemory(v32 + 23, Source2, 0x50uLL) != 80 )
    {
      v34 = v29;
      if ( !v29 )
        v34 = a1;
      WfpAleTransferAleIpsecContext(v32 + 23, v34 + 168);
      _InterlockedDecrement(&gAleASyncCount);
    }
  }
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues((void **)&v85, (void **)&v86, v83, &v82);
  v37 = StorageForClassifyValues;
  if ( !StorageForClassifyValues )
  {
    v38 = WfpReportSysErrorAsNtStatus(v35, (int)"WfpAlepAuthorizeAccept", -1073741670);
    goto LABEL_90;
  }
  v39 = *(_QWORD *)(a1 + 480);
  v40 = v85;
  LOWORD(v105) = v84;
  DWORD1(v105) = *a3;
  *((_QWORD *)&v105 + 1) = v85;
  v96 = *(_QWORD *)(v39 + 16);
  LODWORD(v95) = *(unsigned __int16 *)(v39 + 10);
  v85[4 * a3[1]] = 12;
  *(_QWORD *)&v40[4 * a3[1] + 2] = &v95;
  v41 = *(_QWORD *)(a1 + 488);
  v91 = v41 + 224;
  LODWORD(v90) = *(_DWORD *)(v41 + 72);
  v40[4 * a3[2]] = 16;
  *(_QWORD *)&v40[4 * a3[2] + 2] = &v90;
  v40[4 * a3[41]] = 16;
  v42 = &gAleNullSid;
  *(_QWORD *)&v40[4 * a3[41] + 2] = &v90;
  v43 = a3[37];
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 488) + 280LL) )
    v42 = *(void **)(*(_QWORD *)(a1 + 488) + 280LL);
  v108 = v42;
  v40[4 * v43] = 13;
  *(_QWORD *)&v40[4 * a3[37] + 2] = v42;
  v44 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 144LL);
  if ( !v44 || (v38 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v44 + 8) + 32LL), (unsigned int *)&v92)) == 0 )
  {
    v40[4 * a3[38]] = 12;
    *(_QWORD *)&v40[4 * a3[38] + 2] = &v92;
    v45 = v85;
    if ( (*(_DWORD *)(a1 + 56) & 1) != 0 )
    {
      WfpAlepAuthInboundFlowSwizzleDestinationInformation((_DWORD)a3, v89, v36, (_DWORD)a5, (__int64)v85);
    }
    else
    {
      *(_OWORD *)&v85[4 * a3[3]] = *a5;
      v45[4 * a3[5]] = 2;
      LOWORD(v45[4 * a3[5] + 2]) = __ROR2__(a6, 8);
    }
    v46 = v29;
    if ( !v29 )
      v46 = a1;
    *(_OWORD *)&v45[4 * a3[7]] = *a10;
    *(_QWORD *)&v109 = v46;
    v47 = 2LL * a3[6];
    BYTE8(v109) = 0;
    v45[2 * v47] = 1;
    LOBYTE(v45[4 * a3[6] + 2]) = *(_BYTE *)(a1 + 40);
    v48 = 0;
    v45[4 * a3[16]] = 3;
    if ( v29 )
    {
      v49 = v29 + 168;
      v50 = v29 + 168;
      v51 = a1 + 168;
    }
    else
    {
      v49 = a1 + 168;
      v51 = a1 + 168;
      v50 = 168LL;
    }
    if ( v49 )
    {
      v52 = v50;
      if ( !v29 )
        v52 = v51;
      v48 = 2 * (*(_DWORD *)(v52 + 32) & 1);
      if ( v29 )
        v51 = v50;
      if ( (*(_DWORD *)(v51 + 32) & 0x800) != 0 )
        v48 |= 0x10000u;
    }
    v53 = v48 | 1;
    if ( !a16 )
      v53 = v48;
    v54 = v53 | 0x400000;
    if ( !a21 )
      v54 = v53;
    v55 = v54 | 0x800000;
    if ( !a22 )
      v55 = v54;
    v56 = v55 | 0x1000000;
    if ( !a23 )
      v56 = v55;
    v45[4 * a3[16] + 2] = v56;
    v116 = __ROR2__(a11, 8);
    v45[4 * a3[8]] = 2;
    LOWORD(v45[4 * a3[8] + 2]) = v116;
    v45[4 * a3[4]] = 1;
    LOBYTE(v45[4 * a3[4] + 2]) = a7;
    v45[4 * a3[12]] = 4;
    *(_QWORD *)&v45[4 * a3[12] + 2] = a8 + 2;
    v45[4 * a3[13]] = 3;
    v45[4 * a3[13] + 2] = a8[6][3];
    v45[4 * a3[14]] = 3;
    v45[4 * a3[14] + 2] = a8[6][4];
    v45[4 * a3[19]] = 3;
    v45[4 * a3[19] + 2] = *((_DWORD *)a8 + 2);
    if ( a14 )
      ProfileIdFromInterface = WfpGetProfileIdFromInterface(a14, (__int16)a8, 0LL, 0LL, a19);
    else
      ProfileIdFromInterface = 0;
    v58 = (__int64)v106;
    *v106 = ProfileIdFromInterface;
    AlepFillEdgeInterfaceRelatedFields(
      v58,
      a3,
      (__int64)a14,
      a19,
      0LL,
      0LL,
      0LL,
      a15,
      0,
      ProfileIdFromInterface,
      0,
      (__int64)v45);
    if ( v45[4 * a3[31]] )
      *v107 = v45[4 * a3[31] + 2];
    v59 = 2LL * a3[34];
    v97 = 0LL;
    v98 = 0LL;
    v45[2 * v59] = 0;
    v45[4 * a3[35]] = 4;
    *(_QWORD *)&v45[4 * a3[35] + 2] = a14 + 10;
    if ( *(_QWORD *)(a1 + 248) )
    {
      WfpAleQueryPeerTokenInformation(a1, &v98, &v97);
      if ( v97 )
      {
        v88 = v97 + 224;
        LODWORD(v87) = *(_DWORD *)(v97 + 72);
        v45[4 * a3[9]] = 16;
        *(_QWORD *)&v45[4 * a3[9] + 2] = &v87;
      }
      if ( !v98 )
        goto LABEL_55;
      v104 = v98 + 224;
      v60 = &v103;
      LODWORD(v103) = *(_DWORD *)(v98 + 72);
      v45[4 * a3[10]] = 16;
      v61 = a3[10];
    }
    else
    {
      if ( !a16 || !a24 )
        goto LABEL_55;
      v62 = *(_QWORD *)(a24 + 488);
      v88 = v62 + 224;
      v63 = *(_DWORD *)(v62 + 72);
      v60 = &v87;
      LODWORD(v87) = v63;
      v45[4 * a3[9]] = 16;
      v61 = a3[9];
    }
    *(_QWORD *)&v45[4 * v61 + 2] = v60;
LABEL_55:
    v64 = v85;
    if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
    {
      v85[4 * a3[17]] = 3;
      v64[4 * a3[17] + 2] = *(_DWORD *)(a1 + 508);
    }
    v65 = (char *)v86;
    v64[4 * a3[18]] = 3;
    v64[4 * a3[18] + 2] = *(_DWORD *)(a1 + 296);
    v64[4 * a3[40]] = 3;
    v64[4 * a3[40] + 2] = **a8;
    if ( *(_DWORD *)(a1 + 680) == 1 )
      *((_DWORD *)v65 + 1) |= 0x80000u;
    *(_DWORD *)v65 |= 0x80u;
    *((_QWORD *)v65 + 1) = &v109;
    *(_DWORD *)v65 |= 0x20u;
    *((_QWORD *)v65 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
    *(_DWORD *)v65 |= 4u;
    *((_DWORD *)v65 + 10) = a12;
    *(_DWORD *)v65 |= 0x400u;
    *((_DWORD *)v65 + 11) = a13;
    *(_DWORD *)v65 |= 0x800u;
    *((_DWORD *)v65 + 20) = **a8;
    v66 = *(_QWORD *)(a1 + 480);
    v94 = *(_QWORD *)(v66 + 16);
    LODWORD(v93) = *(unsigned __int16 *)(v66 + 10);
    *(_DWORD *)v65 |= 8u;
    *((_QWORD *)v65 + 6) = &v93;
    *(_DWORD *)v65 |= 0x10u;
    *((_QWORD *)v65 + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
    *(_DWORD *)v65 |= 0x4000u;
    v67 = v84;
    *((_QWORD *)v65 + 13) = a18;
    *(_DWORD *)v65 |= 0x40000u;
    *((_DWORD *)v65 + 35) = 1;
    WfpAleInitializeAleEpoch(v67, a1 + 360);
    inserted = WfpAleQueryOrInsertEndpointHandle(a1);
    v69 = *(_QWORD *)(a1 + 544);
    v70 = inserted;
    *(_QWORD *)&v111 = inserted;
    if ( v69 )
      v71 = WfpAleQueryOrInsertEndpointHandle(v69);
    else
      v71 = 0LL;
    *(_DWORD *)v65 |= 0x8000u;
    v114 = v71;
    *((_QWORD *)v65 + 14) = v70;
    if ( v71 )
    {
      *(_DWORD *)v65 |= 0x4000000u;
      *((_QWORD *)v65 + 24) = v71;
    }
    v72 = DWORD2(v111);
    if ( DWORD2(v111) )
    {
      *(_DWORD *)v65 |= 0x20000u;
      *((_DWORD *)v65 + 30) = v72;
    }
    v73 = v112;
    if ( (_QWORD)v112 )
    {
      *(_DWORD *)v65 |= 0x10000u;
      *((_QWORD *)v65 + 16) = v73;
      *((_DWORD *)v65 + 34) = DWORD2(v112);
    }
    v74 = v113;
    if ( (_QWORD)v113 )
    {
      *(_DWORD *)v65 |= 0x800000u;
      *((_QWORD *)v65 + 18) = v74;
      *((_DWORD *)v65 + 38) = DWORD2(v113);
    }
    *((_QWORD *)v65 + 34) = a20;
    if ( !KfdAleAcquireFlowHandleForFlow(a1, 0LL, &v99) )
    {
      *(_DWORD *)v65 |= 2u;
      *((_QWORD *)v65 + 4) = v99;
      KfdAleReleaseFlowHandleForFlow(a1);
    }
    v75 = v100;
    v80 = v100;
    v65[592] = *(_BYTE *)(*(_QWORD *)(a1 + 488) + 152LL);
    *(_OWORD *)(v65 + 600) = *(_OWORD *)(*(_QWORD *)(a1 + 488) + 160LL);
    *((_QWORD *)v65 + 77) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 176LL);
    *(_OWORD *)(v65 + 648) = *(_OWORD *)(*(_QWORD *)(a1 + 488) + 192LL);
    *(_OWORD *)(v65 + 664) = *(_OWORD *)(*(_QWORD *)(a1 + 488) + 208LL);
    v38 = WfpAleClassify((unsigned __int16 *)&v105, (__int64)v65, a19, a17, 0LL, v80);
    if ( !v38 )
    {
      if ( (*(_DWORD *)(a1 + 56) & 1) == 0
        || *v75 == 4097
        || (v77 = v85,
            (v38 = WfpAlepAuthInboundFlowSetOriginalAppInfo(
                     a3,
                     (__int64)v85,
                     v86,
                     (__int64)&v111,
                     &v109,
                     v89,
                     (__int64)&v95,
                     (__int64)&v90,
                     (unsigned int *)&v92,
                     (__int64)&v93,
                     &v108)) == 0)
        && (v78 = v86,
            *(_OWORD *)&v77[4 * a3[3]] = *a5,
            v77[4 * a3[5]] = 2,
            LOWORD(v77[4 * a3[5] + 2]) = __ROR2__(a6, 8),
            (v38 = WfpAleClassify((unsigned __int16 *)&v105, v78, a19, 0, 0LL, v100)) == 0) )
      {
        if ( (*(_DWORD *)(a1 + 200) & 0x2000) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(a1 + 200), 0xFFFFEFFF);
        if ( *(_WORD *)(a1 + 60) == 2 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            WPP_SF_S_IPV4_d_IPV4_dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              14,
              (unsigned int)&WPP_30d6827cf76f3fcf3adf95cf3ef508d3_Traceguids,
              *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
              **(_QWORD **)(v101 + 16),
              __ROR2__(a6, 8),
              v102,
              v116,
              *(_DWORD *)(a1 + 40));
          }
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
               && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_S_IPV6_d_IPV6_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            15,
            (unsigned int)&WPP_30d6827cf76f3fcf3adf95cf3ef508d3_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
            **(_QWORD **)(v101 + 16),
            __ROR2__(a6, 8),
            v102,
            v116,
            *(_DWORD *)(a1 + 40));
        }
        LOBYTE(v76) = 1;
        SetEndpointStateful(a1, v76);
      }
    }
  }
  v37 = StorageForClassifyValues;
LABEL_90:
  if ( *((_QWORD *)&v92 + 1) )
  {
    WfpPoolFree((void **)&v92 + 1);
    *((_QWORD *)&v92 + 1) = 0LL;
    LODWORD(v92) = 0;
  }
  if ( v29 )
    WfpAleDereferenceEndpoint(v29, 12);
  if ( v37 )
    WfpShimReturnStorageForClassifyValues((void **)&v85, (void **)&v86, v83, &v82);
  if ( v38 )
    WfpReportError(v38, (int)"WfpAlepAuthorizeAccept");
  return v38;
}
