/*
 * XREFs of WfpAlepAuthorizeAccept
 * Callers:
 *     WfpAleAuthorizeAccept
 * Callees:
 *     __security_check_cookie
 *     AlepFillEdgeInterfaceRelatedFields
 *     FwppGetPacketInfo
 *     memset
 *     SetEndpointStateful
 *     WfpAleClassify
 *     WfpAleDereferenceEndpoint
 *     WfpAleInitializeAleEpoch
 *     WfpAleMarshalFqbnValue
 *     WfpAlepAuthInboundFlowSetOriginalAppInfo
 *     WfpAlepAuthInboundFlowSwizzleDestinationInformation
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpAleQueryPeerTokenInformation
 *     WfpAleTransferAleIpsecContext
 *     WfpGetProfileIdFromInterface
 *     WfpPoolFree
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpShimGetStorageForClassifyValues
 *     WfpShimReturnStorageForClassifyValues
 *     WPP_SF_S_IPV4_d_IPV4_dd
 *     WPP_SF_S_IPV6_d_IPV6_dd
 */

__int64 __fastcall WfpAlepAuthorizeAccept(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _DWORD *a5,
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
  __int64 v36; // r8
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
  _DWORD *v76; // r12
  __int64 v77; // rdx
  _DWORD *v79; // [rsp+28h] [rbp-D8h]
  __int64 v80; // [rsp+28h] [rbp-D8h]
  __int64 v81; // [rsp+38h] [rbp-C8h]
  __int64 v82; // [rsp+40h] [rbp-C0h]
  char StorageForClassifyValues; // [rsp+60h] [rbp-A0h]
  KIRQL v84; // [rsp+61h] [rbp-9Fh] BYREF
  _BYTE v85[2]; // [rsp+62h] [rbp-9Eh] BYREF
  unsigned __int16 v86; // [rsp+64h] [rbp-9Ch]
  _DWORD *v87; // [rsp+68h] [rbp-98h] BYREF
  __int64 v88; // [rsp+70h] [rbp-90h] BYREF
  __int64 v89; // [rsp+78h] [rbp-88h] BYREF
  __int64 v90; // [rsp+80h] [rbp-80h]
  __int64 v91; // [rsp+88h] [rbp-78h]
  __int64 v92; // [rsp+90h] [rbp-70h] BYREF
  __int64 v93; // [rsp+98h] [rbp-68h]
  __int128 v94; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v95; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v96; // [rsp+B8h] [rbp-48h]
  __int64 v97; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v98; // [rsp+C8h] [rbp-38h]
  __int64 v99; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v100; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v101; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD *v102; // [rsp+E8h] [rbp-18h]
  __int64 v103; // [rsp+F0h] [rbp-10h]
  __int64 v104; // [rsp+F8h] [rbp-8h]
  __int64 v105; // [rsp+100h] [rbp+0h] BYREF
  __int64 v106; // [rsp+108h] [rbp+8h]
  __int128 v107; // [rsp+110h] [rbp+10h] BYREF
  int *v108; // [rsp+120h] [rbp+20h]
  _DWORD *v109; // [rsp+128h] [rbp+28h]
  void *v110; // [rsp+130h] [rbp+30h] BYREF
  __int128 v111; // [rsp+138h] [rbp+38h] BYREF
  __int64 v112; // [rsp+148h] [rbp+48h]
  __int128 v113; // [rsp+150h] [rbp+50h] BYREF
  __int128 v114; // [rsp+160h] [rbp+60h]
  __int128 v115; // [rsp+170h] [rbp+70h]
  signed __int64 v116; // [rsp+180h] [rbp+80h]
  _BYTE Source2[80]; // [rsp+190h] [rbp+90h] BYREF
  unsigned __int16 v118; // [rsp+290h] [rbp+190h]

  v104 = a9;
  v29 = 0LL;
  v102 = a25;
  v108 = a26;
  v109 = a27;
  LODWORD(v98) = 0;
  LODWORD(v93) = 0;
  LODWORD(v90) = 0;
  LODWORD(v106) = 0;
  LODWORD(v96) = 0;
  v97 = 0LL;
  v92 = 0LL;
  v89 = 0LL;
  v105 = 0LL;
  v95 = 0LL;
  v112 = 0LL;
  v116 = 0LL;
  v30 = *(_DWORD *)(a1 + 56);
  v103 = a4;
  v86 = a2;
  v87 = 0LL;
  v88 = 0LL;
  v85[0] = 0;
  v84 = 0;
  v101 = 0LL;
  v91 = 0LL;
  v111 = 0LL;
  v94 = 0LL;
  v107 = 0LL;
  v113 = 0LL;
  v114 = 0LL;
  v115 = 0LL;
  if ( (v30 & 1) != 0 )
  {
    v91 = *(_QWORD *)(a1 + 456);
  }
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
      {
        v34 = a1;
      }
      WfpAleTransferAleIpsecContext((__int64)(v32 + 23), v34 + 168);
      _InterlockedDecrement(&gAleASyncCount);
    }
  }
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues((void **)&v87, (void **)&v88, v85, &v84);
  v37 = StorageForClassifyValues;
  if ( !StorageForClassifyValues )
  {
    v38 = WfpReportSysErrorAsNtStatus(v35, "WfpAlepAuthorizeAccept", -1073741670);
    goto LABEL_90;
  }
  v39 = *(_QWORD *)(a1 + 480);
  v40 = v87;
  LOWORD(v107) = v86;
  DWORD1(v107) = *a3;
  *((_QWORD *)&v107 + 1) = v87;
  v98 = *(_QWORD *)(v39 + 16);
  LODWORD(v97) = *(unsigned __int16 *)(v39 + 10);
  v87[4 * a3[1]] = 12;
  *(_QWORD *)&v40[4 * a3[1] + 2] = &v97;
  v41 = *(_QWORD *)(a1 + 488);
  v93 = v41 + 224;
  LODWORD(v92) = *(_DWORD *)(v41 + 72);
  v40[4 * a3[2]] = 16;
  *(_QWORD *)&v40[4 * a3[2] + 2] = &v92;
  v40[4 * a3[41]] = 16;
  v42 = &gAleNullSid;
  *(_QWORD *)&v40[4 * a3[41] + 2] = &v92;
  v43 = a3[37];
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 488) + 280LL) )
  {
    v42 = *(void **)(*(_QWORD *)(a1 + 488) + 280LL);
  }
  v110 = v42;
  v40[4 * v43] = 13;
  *(_QWORD *)&v40[4 * a3[37] + 2] = v42;
  v44 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 144LL);
  if ( !v44 || (v38 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v44 + 8) + 32LL), (unsigned int *)&v94)) == 0 )
  {
    v40[4 * a3[38]] = 12;
    *(_QWORD *)&v40[4 * a3[38] + 2] = &v94;
    v45 = v87;
    if ( (*(_DWORD *)(a1 + 56) & 1) != 0 )
    {
      WfpAlepAuthInboundFlowSwizzleDestinationInformation((__int64)a3, v91, v36, a5, (__int64)v87);
    }
    else
    {
      *(_OWORD *)&v87[4 * a3[3]] = *(_OWORD *)a5;
      v45[4 * a3[5]] = 2;
      LOWORD(v45[4 * a3[5] + 2]) = __ROR2__(a6, 8);
    }
    v46 = v29;
    if ( !v29 )
    {
      v46 = a1;
    }
    *(_OWORD *)&v45[4 * a3[7]] = *a10;
    *(_QWORD *)&v111 = v46;
    v47 = 2LL * a3[6];
    BYTE8(v111) = 0;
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
      {
        v52 = v51;
      }
      v48 = 2 * (*(_DWORD *)(v52 + 32) & 1);
      if ( v29 )
      {
        v51 = v50;
      }
      if ( (*(_DWORD *)(v51 + 32) & 0x800) != 0 )
      {
        v48 |= 0x10000u;
      }
    }
    v53 = v48 | 1;
    if ( !a16 )
    {
      v53 = v48;
    }
    v54 = v53 | 0x400000;
    if ( !a21 )
    {
      v54 = v53;
    }
    v55 = v54 | 0x800000;
    if ( !a22 )
    {
      v55 = v54;
    }
    v56 = v55 | 0x1000000;
    if ( !a23 )
    {
      v56 = v55;
    }
    v45[4 * a3[16] + 2] = v56;
    v118 = __ROR2__(a11, 8);
    v45[4 * a3[8]] = 2;
    LOWORD(v45[4 * a3[8] + 2]) = v118;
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
    {
      ProfileIdFromInterface = WfpGetProfileIdFromInterface(a14, (__int16)a8, 0LL, 0LL, a19);
    }
    else
    {
      ProfileIdFromInterface = 0;
    }
    v58 = (__int64)v108;
    *v108 = ProfileIdFromInterface;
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
    {
      *v109 = v45[4 * a3[31] + 2];
    }
    v59 = 2LL * a3[34];
    v99 = 0LL;
    v100 = 0LL;
    v45[2 * v59] = 0;
    v45[4 * a3[35]] = 4;
    *(_QWORD *)&v45[4 * a3[35] + 2] = a14 + 10;
    if ( *(_QWORD *)(a1 + 248) )
    {
      WfpAleQueryPeerTokenInformation((KSPIN_LOCK *)a1, &v100, &v99);
      if ( v99 )
      {
        v90 = v99 + 224;
        LODWORD(v89) = *(_DWORD *)(v99 + 72);
        v45[4 * a3[9]] = 16;
        *(_QWORD *)&v45[4 * a3[9] + 2] = &v89;
      }
      if ( !v100 )
      {
        goto LABEL_55;
      }
      v106 = v100 + 224;
      v60 = &v105;
      LODWORD(v105) = *(_DWORD *)(v100 + 72);
      v45[4 * a3[10]] = 16;
      v61 = a3[10];
    }
    else
    {
      if ( !a16 || !a24 )
      {
        goto LABEL_55;
      }
      v62 = *(_QWORD *)(a24 + 488);
      v90 = v62 + 224;
      v63 = *(_DWORD *)(v62 + 72);
      v60 = &v89;
      LODWORD(v89) = v63;
      v45[4 * a3[9]] = 16;
      v61 = a3[9];
    }
    *(_QWORD *)&v45[4 * v61 + 2] = v60;
LABEL_55:
    v64 = v87;
    if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
    {
      v87[4 * a3[17]] = 3;
      v64[4 * a3[17] + 2] = *(_DWORD *)(a1 + 508);
    }
    v65 = (char *)v88;
    v64[4 * a3[18]] = 3;
    v64[4 * a3[18] + 2] = *(_DWORD *)(a1 + 296);
    v64[4 * a3[40]] = 3;
    v64[4 * a3[40] + 2] = **a8;
    if ( *(_DWORD *)(a1 + 680) == 1 )
    {
      *((_DWORD *)v65 + 1) |= 0x80000u;
    }
    *(_DWORD *)v65 |= 0x80u;
    *((_QWORD *)v65 + 1) = &v111;
    *(_DWORD *)v65 |= 0x20u;
    *((_QWORD *)v65 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
    *(_DWORD *)v65 |= 4u;
    *((_DWORD *)v65 + 10) = a12;
    *(_DWORD *)v65 |= 0x400u;
    *((_DWORD *)v65 + 11) = a13;
    *(_DWORD *)v65 |= 0x800u;
    *((_DWORD *)v65 + 20) = **a8;
    v66 = *(_QWORD *)(a1 + 480);
    v96 = *(_QWORD *)(v66 + 16);
    LODWORD(v95) = *(unsigned __int16 *)(v66 + 10);
    *(_DWORD *)v65 |= 8u;
    *((_QWORD *)v65 + 6) = &v95;
    *(_DWORD *)v65 |= 0x10u;
    *((_QWORD *)v65 + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
    *(_DWORD *)v65 |= 0x4000u;
    v67 = v86;
    *((_QWORD *)v65 + 13) = a18;
    *(_DWORD *)v65 |= 0x40000u;
    *((_DWORD *)v65 + 35) = 1;
    WfpAleInitializeAleEpoch(v67, a1 + 360);
    inserted = WfpAleQueryOrInsertEndpointHandle(a1);
    v69 = *(_QWORD *)(a1 + 544);
    v70 = inserted;
    *(_QWORD *)&v113 = inserted;
    if ( v69 )
    {
      v71 = WfpAleQueryOrInsertEndpointHandle(v69);
    }
    else
    {
      v71 = 0LL;
    }
    *(_DWORD *)v65 |= 0x8000u;
    v116 = v71;
    *((_QWORD *)v65 + 14) = v70;
    if ( v71 )
    {
      *(_DWORD *)v65 |= 0x4000000u;
      *((_QWORD *)v65 + 24) = v71;
    }
    v72 = DWORD2(v113);
    if ( DWORD2(v113) )
    {
      *(_DWORD *)v65 |= 0x20000u;
      *((_DWORD *)v65 + 30) = v72;
    }
    v73 = v114;
    if ( (_QWORD)v114 )
    {
      *(_DWORD *)v65 |= 0x10000u;
      *((_QWORD *)v65 + 16) = v73;
      *((_DWORD *)v65 + 34) = DWORD2(v114);
    }
    v74 = v115;
    if ( (_QWORD)v115 )
    {
      *(_DWORD *)v65 |= 0x800000u;
      *((_QWORD *)v65 + 18) = v74;
      *((_DWORD *)v65 + 38) = DWORD2(v115);
    }
    *((_QWORD *)v65 + 34) = a20;
    if ( !KfdAleAcquireFlowHandleForFlow(a1, 0LL, (__int64)&v101) )
    {
      *(_DWORD *)v65 |= 2u;
      *((_QWORD *)v65 + 4) = v101;
      KfdAleReleaseFlowHandleForFlow(a1);
    }
    v75 = v102;
    v79 = v102;
    v65[592] = *(_BYTE *)(*(_QWORD *)(a1 + 488) + 152LL);
    *(_OWORD *)(v65 + 600) = *(_OWORD *)(*(_QWORD *)(a1 + 488) + 160LL);
    *((_QWORD *)v65 + 77) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 176LL);
    *(_OWORD *)(v65 + 648) = *(_OWORD *)(*(_QWORD *)(a1 + 488) + 192LL);
    *(_OWORD *)(v65 + 664) = *(_OWORD *)(*(_QWORD *)(a1 + 488) + 208LL);
    v38 = WfpAleClassify((unsigned __int16 *)&v107, (__int64)v65, a19, a17, 0LL, v79);
    if ( !v38 )
    {
      if ( (*(_DWORD *)(a1 + 56) & 1) == 0
        || *v75 == 4097
        || (v76 = v87,
            (v38 = WfpAlepAuthInboundFlowSetOriginalAppInfo(
                     a3,
                     (__int64)v87,
                     v88,
                     (__int64)&v113,
                     &v111,
                     v91,
                     (__int64)&v97,
                     (__int64)&v92,
                     (unsigned int *)&v94,
                     (__int64)&v95,
                     &v110)) == 0)
        && (v77 = v88,
            *(_OWORD *)&v76[4 * a3[3]] = *(_OWORD *)a5,
            v76[4 * a3[5]] = 2,
            LOWORD(v76[4 * a3[5] + 2]) = __ROR2__(a6, 8),
            (v38 = WfpAleClassify((unsigned __int16 *)&v107, v77, a19, 0, 0LL, v102)) == 0) )
      {
        if ( (*(_DWORD *)(a1 + 200) & 0x2000) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(a1 + 200), 0xFFFFEFFF);
        }
        if ( *(_WORD *)(a1 + 60) == 2 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 6u
            && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
          {
            LODWORD(v82) = *(_DWORD *)(a1 + 40);
            LODWORD(v81) = v118;
            LODWORD(v80) = (unsigned __int16)__ROR2__(a6, 8);
            WPP_SF_S_IPV4_d_IPV4_dd(
              WPP_GLOBAL_Control->Logger,
              0xEu,
              (__int64)&WPP_30d6827cf76f3fcf3adf95cf3ef508d3_Traceguids,
              *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
              **(_QWORD **)(v103 + 16),
              v80,
              v104,
              v81,
              v82);
          }
        }
        else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && WPP_GLOBAL_Control->Level >= 6u
               && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
        {
          LODWORD(v82) = *(_DWORD *)(a1 + 40);
          LODWORD(v81) = v118;
          LODWORD(v80) = (unsigned __int16)__ROR2__(a6, 8);
          WPP_SF_S_IPV6_d_IPV6_dd(
            WPP_GLOBAL_Control->Logger,
            0xFu,
            (__int64)&WPP_30d6827cf76f3fcf3adf95cf3ef508d3_Traceguids,
            *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
            **(_QWORD **)(v103 + 16),
            v80,
            v104,
            v81,
            v82);
        }
        SetEndpointStateful(a1, 1);
      }
    }
  }
  v37 = StorageForClassifyValues;
LABEL_90:
  if ( *((_QWORD *)&v94 + 1) )
  {
    WfpPoolFree((void **)&v94 + 1);
    *((_QWORD *)&v94 + 1) = 0LL;
    LODWORD(v94) = 0;
  }
  if ( v29 )
  {
    WfpAleDereferenceEndpoint(v29, 12);
  }
  if ( v37 )
  {
    WfpShimReturnStorageForClassifyValues((void **)&v87, (void **)&v88, v85, &v84);
  }
  if ( v38 )
  {
    WfpReportError(v38, "WfpAlepAuthorizeAccept");
  }
  return v38;
}
