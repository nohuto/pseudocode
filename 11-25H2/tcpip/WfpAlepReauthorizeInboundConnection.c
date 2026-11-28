/*
 * XREFs of WfpAlepReauthorizeInboundConnection @ 0x140074368
 * Callers:
 *     WfpAleReauthorizeInboundConnection @ 0x140075740 (WfpAleReauthorizeInboundConnection.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x140059990 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x140059DC0 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAleClassify @ 0x140071A94 (WfpAleClassify.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1400732B0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlepAuthTelemetry @ 0x140074E28 (WfpAlepAuthTelemetry.c)
 *     AleGetTickCount @ 0x140074F50 (AleGetTickCount.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     WfpAleMarshalFqbnValue @ 0x14008ABF4 (WfpAleMarshalFqbnValue.c)
 *     WfpAlepAuthInboundFlowSetOriginalAppInfo @ 0x1400EB1BC (WfpAlepAuthInboundFlowSetOriginalAppInfo.c)
 *     WfpAlepAuthInboundFlowSwizzleDestinationInformation @ 0x1400FB044 (WfpAlepAuthInboundFlowSwizzleDestinationInformation.c)
 *     WfpAleQueryPeerTokenInformation @ 0x14016952C (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepReauthorizeInboundConnection(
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
        char a14,
        __int64 a15,
        __int64 a16,
        char a17,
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
        _DWORD *a30)
{
  __int64 TickCount; // rax
  bool v35; // zf
  __int64 v36; // rcx
  __int64 v37; // r8
  char v38; // r12
  __int64 v39; // rcx
  void *v40; // rdx
  _DWORD *v41; // r12
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rax
  _DWORD *v45; // rbx
  int v46; // edx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rax
  int v50; // ecx
  int v51; // ecx
  unsigned int v52; // eax
  unsigned int v53; // eax
  int v54; // eax
  _DWORD *v55; // rbx
  __int64 v56; // rdx
  int v57; // edx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // r9
  _DWORD *v61; // rdx
  char *v62; // rbx
  __int64 v63; // rcx
  int v64; // eax
  _QWORD *v65; // rcx
  __int64 v66; // rbx
  __int64 v67; // r9
  unsigned int v69; // eax
  _QWORD *v70; // roff
  int v71; // ecx
  int v72; // ecx
  __int64 v73; // rcx
  int v74; // eax
  __int64 *v75; // rcx
  __int64 v76; // rax
  int v77; // eax
  __int64 v78; // rcx
  signed __int64 inserted; // rcx
  _DWORD *v80; // rsi
  __int64 v81; // rdx
  __int64 v82; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD *v83; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v84; // [rsp+78h] [rbp-90h] BYREF
  __int64 v85; // [rsp+80h] [rbp-88h]
  __int64 v86; // [rsp+88h] [rbp-80h] BYREF
  __int64 v87; // [rsp+90h] [rbp-78h]
  __int64 v88; // [rsp+98h] [rbp-70h]
  __int64 v89; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v90; // [rsp+A8h] [rbp-60h]
  __int128 v91; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v92; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v93; // [rsp+C8h] [rbp-40h]
  __int64 v94; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v95; // [rsp+D8h] [rbp-30h]
  __int64 v96; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v97; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v98; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v99; // [rsp+F8h] [rbp-10h]
  __int128 v100; // [rsp+100h] [rbp-8h] BYREF
  void *v101; // [rsp+110h] [rbp+8h] BYREF
  __int64 v102; // [rsp+118h] [rbp+10h]
  __int128 v103; // [rsp+120h] [rbp+18h] BYREF
  __int64 v104; // [rsp+130h] [rbp+28h]
  char StorageForClassifyValues; // [rsp+168h] [rbp+60h]

  LODWORD(v95) = 0;
  LODWORD(v90) = 0;
  LODWORD(v87) = 0;
  LODWORD(v99) = 0;
  LODWORD(v93) = 0;
  v83 = 0LL;
  v94 = 0LL;
  v91 = 0LL;
  v89 = 0LL;
  v86 = 0LL;
  v98 = 0LL;
  v92 = 0LL;
  v96 = 0LL;
  v97 = 0LL;
  v100 = 0LL;
  v84 = 0LL;
  LOWORD(v82) = 0;
  v103 = 0LL;
  v104 = 0LL;
  TickCount = AleGetTickCount(dword_140229548 != 0);
  v35 = *(_DWORD *)(a1 + 40) == 6;
  v102 = TickCount;
  v88 = 0LL;
  if ( !v35 || (v71 = *(_DWORD *)(a1 + 48), v85 = a1, (v71 & 0x10) != 0) )
    v85 = a16;
  if ( (*(_DWORD *)(a1 + 56) & 1) != 0 )
    v88 = *(_QWORD *)(a1 + 456);
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues(
                               (void **)&v83,
                               (void **)&v84,
                               (_BYTE *)&v82 + 1,
                               (KIRQL *)&v82);
  v38 = StorageForClassifyValues;
  if ( StorageForClassifyValues )
  {
    v39 = *(_QWORD *)(a1 + 480);
    v40 = &gAleNullSid;
    v41 = v83;
    DWORD1(v100) = *a3;
    LOWORD(v100) = a2;
    *((_QWORD *)&v100 + 1) = v83;
    v95 = *(_QWORD *)(v39 + 16);
    LODWORD(v94) = *(unsigned __int16 *)(v39 + 10);
    v83[4 * a3[1]] = 12;
    *(_QWORD *)&v41[4 * a3[1] + 2] = &v94;
    v42 = *(_QWORD *)(a1 + 488);
    v90 = v42 + 224;
    LODWORD(v89) = *(_DWORD *)(v42 + 72);
    v41[4 * a3[2]] = 16;
    *(_QWORD *)&v41[4 * a3[2] + 2] = &v89;
    v43 = a3[37];
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 488) + 280LL) )
      v40 = *(void **)(*(_QWORD *)(a1 + 488) + 280LL);
    v101 = v40;
    v41[4 * v43] = 13;
    *(_QWORD *)&v41[4 * a3[37] + 2] = v40;
    v41[4 * a3[41]] = 16;
    *(_QWORD *)&v41[4 * a3[41] + 2] = &v89;
    v44 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 144LL);
    if ( v44 )
    {
      v66 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v44 + 8) + 32LL), &v91, v37);
      if ( v66 )
        goto LABEL_66;
    }
    v41[4 * a3[38]] = 12;
    *(_QWORD *)&v41[4 * a3[38] + 2] = &v91;
    v45 = v83;
    if ( (*(_DWORD *)(a1 + 56) & 1) != 0 )
      WfpAlepAuthInboundFlowSwizzleDestinationInformation((_DWORD)a3, v88, v37, (_DWORD)a7, (__int64)v83);
    else
      *(_OWORD *)&v83[4 * a3[3]] = *a7;
    v46 = 0;
    *(_OWORD *)&v45[4 * a3[7]] = *a11;
    v47 = a1;
    v45[4 * a3[6]] = 1;
    LOBYTE(v45[4 * a3[6] + 2]) = a5;
    v45[4 * a3[16]] = 3;
    v48 = a16;
    if ( !a16 )
      v48 = a1;
    if ( v48 != -168 )
    {
      v49 = a16;
      if ( !a16 )
        v49 = a1;
      v46 = 2 * (*(_DWORD *)(v49 + 200) & 1);
      if ( a16 )
        v47 = a16;
      if ( (*(_DWORD *)(v47 + 200) & 0x800) != 0 )
        v46 |= 0x10000u;
    }
    v50 = v46 | 1;
    if ( !a14 )
      v50 = v46;
    v51 = v50 | 4;
    if ( (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
      v51 |= 0x10u;
    if ( a16 )
      v52 = *(_DWORD *)(a16 + 48);
    else
      v52 = *(_DWORD *)(a1 + 48);
    if ( ((v52 >> 26) & 1) != 0 )
      v51 |= 0x400000u;
    if ( a16 )
      v53 = *(_DWORD *)(a16 + 48);
    else
      v53 = *(_DWORD *)(a1 + 48);
    if ( ((v53 >> 27) & 1) != 0 )
      v51 |= 0x800000u;
    if ( a16 )
      v54 = *(_DWORD *)(a16 + 52);
    else
      v54 = *(_DWORD *)(a1 + 52);
    if ( v54 < 0 )
      v51 |= 0x1000000u;
    v55 = v83;
    v83[4 * a3[16] + 2] = v51;
    if ( a4 == 2 && a5 == 1 || a4 == 23 && a5 == 58 )
    {
      v55[4 * a3[5]] = 2;
      LOWORD(v55[4 * a3[5] + 2]) = *(unsigned __int8 *)(a13 + 4);
      v55[4 * a3[8]] = 2;
      LOWORD(v55[4 * a3[8] + 2]) = *(unsigned __int8 *)(a13 + 5);
      v55[4 * a3[34]] = 2;
      LOWORD(v55[4 * a3[34] + 2]) = *(unsigned __int8 *)(a16 + 570);
      v69 = *(unsigned __int8 *)(a13 + 4);
      if ( a4 == 2 )
      {
        if ( (_BYTE)v69 != 8 )
        {
          if ( (unsigned __int8)v69 > 0x12u )
            goto LABEL_41;
          v72 = 417793;
          if ( !_bittest(&v72, v69) )
            goto LABEL_41;
        }
LABEL_79:
        v70 = v84;
        *(_DWORD *)v84 |= 0x8000000u;
        *((_DWORD *)v70 + 50) = *(_DWORD *)a13;
        goto LABEL_41;
      }
      if ( (_BYTE)v69 == 0x80 || (_BYTE)v69 == 0x81 )
        goto LABEL_79;
    }
    else
    {
      v55 = v83;
      if ( (*(_DWORD *)(a1 + 56) & 1) == 0 )
      {
        v83[4 * a3[5]] = 2;
        LOWORD(v55[4 * a3[5] + 2]) = __ROR2__(a8, 8);
      }
      v55[4 * a3[8]] = 2;
      LOWORD(v55[4 * a3[8] + 2]) = __ROR2__(a12, 8);
      v55[4 * a3[34]] = 0;
    }
LABEL_41:
    v55[4 * a3[4]] = 1;
    LOBYTE(v55[4 * a3[4] + 2]) = a9;
    v55[4 * a3[12]] = 4;
    *(_QWORD *)&v55[4 * a3[12] + 2] = a10 + 2;
    v55[4 * a3[19]] = 3;
    v55[4 * a3[19] + 2] = *((_DWORD *)a10 + 2);
    v55[4 * a3[13]] = 3;
    v55[4 * a3[13] + 2] = a10[6][3];
    v55[4 * a3[14]] = 3;
    v56 = v85;
    v55[4 * a3[14] + 2] = a10[6][4];
    v57 = *(_DWORD *)(v56 + 332);
    *a29 = v57;
    if ( a23 && (v58 = 0LL, a23 == 1) )
    {
      v59 = a20;
    }
    else
    {
      v58 = a20;
      v59 = 0LL;
      if ( a23 )
        v58 = 0LL;
    }
    AlepFillEdgeInterfaceRelatedFields(v58, a3, v59, a25, v58, a6, a24, a21, a21, v57, a22, (__int64)v55);
    if ( v55[4 * a3[31]] )
      *a30 = v55[4 * a3[31] + 2];
    if ( a20 )
    {
      v55[4 * a3[35]] = 4;
      *(_QWORD *)&v55[4 * a3[35] + 2] = a20 + 80;
    }
    else
    {
      v55[4 * a3[35]] = 0;
    }
    v60 = v85;
    if ( *(_QWORD *)(v85 + 248) )
    {
      WfpAleQueryPeerTokenInformation(v85, &v97, &v96);
      if ( v96 )
      {
        v87 = v96 + 224;
        LODWORD(v86) = *(_DWORD *)(v96 + 72);
        v55[4 * a3[9]] = 16;
        *(_QWORD *)&v55[4 * a3[9] + 2] = &v86;
      }
      v60 = v85;
      if ( v97 )
      {
        v99 = v97 + 224;
        v75 = &v98;
        LODWORD(v98) = *(_DWORD *)(v97 + 72);
        v55[4 * a3[10]] = 16;
        v76 = a3[10];
        goto LABEL_112;
      }
    }
    else if ( a14 && a27 )
    {
      v73 = *(_QWORD *)(a27 + 488);
      v87 = v73 + 224;
      v74 = *(_DWORD *)(v73 + 72);
      v75 = &v86;
      LODWORD(v86) = v74;
      v55[4 * a3[9]] = 16;
      v76 = a3[9];
LABEL_112:
      *(_QWORD *)&v55[4 * v76 + 2] = v75;
    }
    v61 = v83;
    if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
    {
      v83[4 * a3[17]] = 3;
      v61[4 * a3[17] + 2] = *(_DWORD *)(a1 + 508);
    }
    v62 = (char *)v84;
    v61[4 * a3[18]] = 3;
    v61[4 * a3[18] + 2] = *(_DWORD *)(v60 + 296);
    v61[4 * a3[40]] = 3;
    v61[4 * a3[40] + 2] = **a10;
    if ( *(_DWORD *)(a1 + 680) == 1 )
      *((_DWORD *)v62 + 1) |= 0x80000u;
    *(_DWORD *)v62 |= 0x80u;
    *((_QWORD *)v62 + 1) = &v103;
    *(_DWORD *)v62 |= 0x20u;
    *((_QWORD *)v62 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
    *(_DWORD *)v62 |= 0x800u;
    *((_DWORD *)v62 + 20) = **a10;
    *(_DWORD *)v62 |= 4u;
    *((_DWORD *)v62 + 10) = a18;
    *(_DWORD *)v62 |= 0x400u;
    *((_DWORD *)v62 + 11) = a19;
    v63 = *(_QWORD *)(a1 + 480);
    v93 = *(_QWORD *)(v63 + 16);
    LODWORD(v92) = *(unsigned __int16 *)(v63 + 10);
    *(_DWORD *)v62 |= 8u;
    *((_QWORD *)v62 + 6) = &v92;
    *(_DWORD *)v62 |= 0x10u;
    *((_QWORD *)v62 + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
    *(_DWORD *)v62 |= 2u;
    *((_QWORD *)v62 + 4) = a15;
    *(_DWORD *)v62 |= 0x40000u;
    *((_DWORD *)v62 + 35) = a23;
    if ( a16 )
    {
      v64 = *(_DWORD *)(a16 + 44);
      v65 = (_QWORD *)(a26 + 48);
      *(_QWORD *)&v103 = a16;
      *((_DWORD *)v62 + 70) = v64;
      if ( a26 )
      {
LABEL_56:
        *(_DWORD *)v62 |= 0x8000u;
        *((_QWORD *)v62 + 14) = *(_QWORD *)a26;
        if ( *v65 )
        {
          *(_DWORD *)v62 |= 0x4000000u;
          *((_QWORD *)v62 + 24) = *v65;
        }
        if ( *(_DWORD *)(a26 + 8) )
        {
          *(_DWORD *)v62 |= 0x20000u;
          *((_DWORD *)v62 + 30) = *(_DWORD *)(a26 + 8);
        }
        if ( *(_QWORD *)(a26 + 16) )
        {
          *(_DWORD *)v62 |= 0x10000u;
          *((_QWORD *)v62 + 16) = *(_QWORD *)(a26 + 16);
          *((_DWORD *)v62 + 34) = *(_DWORD *)(a26 + 24);
        }
        if ( *(_QWORD *)(a26 + 32) )
        {
          *(_DWORD *)v62 |= 0x800000u;
          *((_QWORD *)v62 + 18) = *(_QWORD *)(a26 + 32);
          *((_DWORD *)v62 + 38) = *(_DWORD *)(a26 + 40);
        }
      }
    }
    else
    {
      v77 = *(_DWORD *)(a1 + 44);
      *(_QWORD *)&v103 = a1;
      *((_DWORD *)v62 + 70) = v77;
      if ( a26 )
      {
        v78 = *(_QWORD *)(a1 + 544);
        if ( v78 )
          inserted = WfpAleQueryOrInsertEndpointHandle(v78);
        else
          inserted = 0LL;
        *(_QWORD *)(a26 + 48) = inserted;
        v65 = (_QWORD *)(a26 + 48);
        goto LABEL_56;
      }
    }
    if ( *(_DWORD *)(a1 + 40) == 6 )
    {
      v62 = (char *)v84;
      if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
        v84[63] = *(_QWORD *)(a1 + 352);
    }
    v62[592] = *(_BYTE *)(*(_QWORD *)(a1 + 488) + 152LL);
    *(_OWORD *)(v62 + 600) = *(_OWORD *)(*(_QWORD *)(a1 + 488) + 160LL);
    *((_QWORD *)v62 + 77) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 176LL);
    *(_OWORD *)(v62 + 648) = *(_OWORD *)(*(_QWORD *)(a1 + 488) + 192LL);
    *(_OWORD *)(v62 + 664) = *(_OWORD *)(*(_QWORD *)(a1 + 488) + 208LL);
    v66 = WfpAleClassify((unsigned __int16 *)&v100, (__int64)v62, a25, a17, 0LL, a28);
    if ( !v66 && (*(_DWORD *)(a1 + 56) & 1) != 0 && *a28 != 4097 )
    {
      v80 = v83;
      v66 = WfpAlepAuthInboundFlowSetOriginalAppInfo(
              (_DWORD)a3,
              (_DWORD)v83,
              (_DWORD)v84,
              a26,
              (__int64)&v103,
              v88,
              (__int64)&v94,
              (__int64)&v89,
              (__int64)&v91,
              (__int64)&v92,
              (__int64)&v101);
      if ( !v66 )
      {
        v81 = (__int64)v84;
        *(_OWORD *)&v80[4 * a3[3]] = *a7;
        v80[4 * a3[5]] = 2;
        LOWORD(v80[4 * a3[5] + 2]) = __ROR2__(a8, 8);
        v66 = WfpAleClassify((unsigned __int16 *)&v100, v81, a25, 0, 0LL, a28);
      }
    }
LABEL_66:
    v38 = StorageForClassifyValues;
    goto LABEL_67;
  }
  v66 = WfpReportSysErrorAsNtStatus(v36, (int)"WfpAlepReauthorizeInboundConnection", -1073741670);
LABEL_67:
  LOBYTE(v67) = a9;
  WfpAlepAuthTelemetry(0LL, v102, 1LL, v67);
  if ( *((_QWORD *)&v91 + 1) )
  {
    WfpPoolFree((char *)&v91 + 8);
    *((_QWORD *)&v91 + 1) = 0LL;
    LODWORD(v91) = 0;
  }
  if ( v38 )
    WfpShimReturnStorageForClassifyValues((void **)&v83, (void **)&v84, (_BYTE *)&v82 + 1, (KIRQL *)&v82);
  if ( v66 )
    WfpReportError(v66, (int)"WfpAlepReauthorizeInboundConnection");
  return v66;
}
