/*
 * XREFs of WfpAlepAuthorizeSend
 * Callers:
 *     WfpAleAuthorizeSend
 * Callees:
 *     __security_check_cookie
 *     AleGetOriginalAppId
 *     AlepFillEdgeInterfaceRelatedFields
 *     Feature_2158393656__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     PplFreeToLookasideList
 *     SetEndpointLocalOnlyFiltering
 *     SetEndpointLooseFiltering
 *     SetEndpointStateful
 *     WfpAleAcquirePeerInformation
 *     WfpAleClassify
 *     WfpAleDerefPeerInformationFromEndpoint
 *     WfpAleFindPeerInformationForPeerName
 *     WfpAleFreeMarshaledFqbnValue
 *     WfpAleInitializeAleEpoch
 *     WfpAleInitializeWaitRef
 *     WfpAleInsertRemoteEndpoint
 *     WfpAleMarshalFqbnValue
 *     WfpAleOptionalSetPeerInformation
 *     WfpAlepFreePeerTokenInformation
 *     WfpAleReferenceEndpointNoLock
 *     WfpAleSecureSocketAdd
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpGetProfileIdFromInterface
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpShimGetStorageForClassifyValues
 *     WfpShimReturnStorageForClassifyValues
 */

__int64 __fastcall WfpAlepAuthorizeSend(
        PKSPIN_LOCK SpinLock,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int16 a4,
        int a5,
        __int64 a6,
        _OWORD *a7,
        __int16 a8,
        char a9,
        char a10,
        __int64 a11,
        _OWORD *a12,
        __int16 a13,
        __int64 a14,
        int **a15,
        int a16,
        char a17,
        __int64 a18,
        __int64 a19,
        int a20,
        int a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        _DWORD *a25,
        _QWORD *a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        _DWORD *a30)
{
  __int64 v31; // r15
  __int64 v32; // r13
  void *v35; // rbx
  __int64 v36; // rcx
  __int64 inserted; // rdi
  int v38; // eax
  __int64 v39; // rcx
  KSPIN_LOCK v40; // rcx
  _QWORD *v41; // rbx
  KSPIN_LOCK v42; // rcx
  KSPIN_LOCK v43; // rax
  void *v44; // rcx
  _DWORD *v45; // rdx
  __int64 v46; // rax
  __int16 v47; // r8
  __int64 v48; // r12
  _OWORD *v49; // rax
  int v50; // ecx
  __int64 v51; // r9
  unsigned int v52; // eax
  int v53; // ecx
  __int16 v54; // cx
  __int16 v55; // cx
  __int64 v56; // rdi
  char v57; // cl
  int ProfileIdFromInterface; // eax
  __int64 v59; // rcx
  __int16 v60; // r9
  int **v61; // rcx
  unsigned __int8 *v62; // r8
  __int16 v63; // dx
  __int64 PeerInformationForPeerName; // rax
  int v65; // r11d
  const void **v66; // rdx
  int v67; // r8d
  char v68; // r9
  __int64 v69; // rax
  __int64 OriginalAppId; // r10
  int v71; // ecx
  int v72; // edx
  int v73; // eax
  int v74; // ecx
  _DWORD *v75; // rdx
  __int64 v76; // rbx
  __int64 v77; // rsi
  int v78; // eax
  KSPIN_LOCK v79; // rcx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // rax
  int v83; // r11d
  __int64 v84; // r9
  char v85; // al
  char v86; // bl
  int v87; // ecx
  __int64 *v88; // r15
  __int16 v89; // bx
  __int64 *v90; // rdx
  __int16 v91; // cx
  char v92; // dl
  __int64 v93; // rcx
  __int64 v94; // rsi
  __int64 v95; // rax
  __int16 v96; // r9
  unsigned __int8 *v97; // r8
  __int64 v98; // rax
  unsigned int v99; // eax
  unsigned int v100; // eax
  _OWORD *v101; // rcx
  _OWORD *v102; // rax
  __int128 v103; // xmm1
  __int64 v104; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  int v106; // eax
  int v107; // r15d
  __int64 v108; // rcx
  volatile signed __int32 *v109; // rax
  int v110; // edx
  __int64 *v111; // r8
  char v112; // al
  __int64 v113; // r8
  __int64 v114; // rcx
  _DWORD *v116; // [rsp+20h] [rbp-120h]
  _DWORD *v117; // [rsp+28h] [rbp-118h]
  char v118; // [rsp+C0h] [rbp-80h]
  char v119; // [rsp+C1h] [rbp-7Fh] BYREF
  __int16 v120; // [rsp+C2h] [rbp-7Eh]
  char StorageForClassifyValues; // [rsp+C4h] [rbp-7Ch]
  KIRQL v122; // [rsp+C5h] [rbp-7Bh] BYREF
  _BYTE v123[2]; // [rsp+C6h] [rbp-7Ah] BYREF
  __int16 v124; // [rsp+C8h] [rbp-78h]
  unsigned __int16 v125; // [rsp+CAh] [rbp-76h]
  __int16 v126; // [rsp+CCh] [rbp-74h]
  void *v127; // [rsp+D0h] [rbp-70h] BYREF
  int v128; // [rsp+D8h] [rbp-68h] BYREF
  int v129; // [rsp+DCh] [rbp-64h]
  int v130; // [rsp+E0h] [rbp-60h] BYREF
  int v131; // [rsp+E4h] [rbp-5Ch] BYREF
  __int64 v132; // [rsp+E8h] [rbp-58h] BYREF
  int **v133; // [rsp+F0h] [rbp-50h]
  __int64 v134; // [rsp+F8h] [rbp-48h]
  __int64 v135; // [rsp+100h] [rbp-40h]
  __int64 v136; // [rsp+108h] [rbp-38h]
  __int64 v137; // [rsp+110h] [rbp-30h]
  void *v138; // [rsp+118h] [rbp-28h] BYREF
  void *v139; // [rsp+120h] [rbp-20h] BYREF
  _DWORD *v140; // [rsp+128h] [rbp-18h] BYREF
  __int64 v141; // [rsp+130h] [rbp-10h] BYREF
  __int64 v142; // [rsp+138h] [rbp-8h]
  const void **v143; // [rsp+140h] [rbp+0h] BYREF
  __int64 v144; // [rsp+148h] [rbp+8h]
  __int64 v145; // [rsp+150h] [rbp+10h] BYREF
  __int64 v146; // [rsp+158h] [rbp+18h]
  __int64 v147; // [rsp+160h] [rbp+20h]
  __int64 v148; // [rsp+168h] [rbp+28h] BYREF
  KSPIN_LOCK v149; // [rsp+170h] [rbp+30h]
  _DWORD *v150; // [rsp+178h] [rbp+38h]
  __int64 v151; // [rsp+180h] [rbp+40h] BYREF
  __int64 v152; // [rsp+188h] [rbp+48h]
  _DWORD *v153; // [rsp+190h] [rbp+50h]
  __int64 v154; // [rsp+198h] [rbp+58h] BYREF
  __int64 v155; // [rsp+1A0h] [rbp+60h]
  __int64 v156; // [rsp+1A8h] [rbp+68h] BYREF
  __int64 v157; // [rsp+1B0h] [rbp+70h]
  __int128 v158; // [rsp+1B8h] [rbp+78h] BYREF
  __int128 v159; // [rsp+1C8h] [rbp+88h] BYREF
  __int128 v160; // [rsp+1D8h] [rbp+98h] BYREF
  __int64 v161; // [rsp+1E8h] [rbp+A8h]
  KSPIN_LOCK SpinLocka[59]; // [rsp+1F0h] [rbp+B0h] BYREF
  __int64 v163[2]; // [rsp+3C8h] [rbp+288h] BYREF
  __int64 v164[2]; // [rsp+3D8h] [rbp+298h] BYREF

  v31 = a18;
  v32 = a24;
  v124 = a13;
  v35 = 0LL;
  v126 = a8;
  v135 = a11;
  v142 = a14;
  v133 = a15;
  v118 = a17;
  v144 = a19;
  v136 = a22;
  v141 = a23;
  v150 = a25;
  v147 = a27;
  v163[0] = a28;
  v164[0] = a29;
  v153 = a30;
  v120 = a4;
  v125 = a2;
  v129 = a5;
  v128 = 0;
  v127 = 0LL;
  v140 = 0LL;
  v119 = 0;
  v132 = 0LL;
  v122 = 0;
  v123[0] = 0;
  LODWORD(v155) = 0;
  LODWORD(v152) = 0;
  LODWORD(v149) = 0;
  LODWORD(v157) = 0;
  v154 = 0LL;
  v151 = 0LL;
  v148 = 0LL;
  v156 = 0LL;
  v146 = a6;
  v134 = (__int64)a26;
  v160 = 0LL;
  v161 = 0LL;
  v159 = 0LL;
  v158 = 0LL;
  memset(SpinLocka, 0, sizeof(SpinLocka));
  v143 = 0LL;
  v145 = 0LL;
  v138 = 0LL;
  v139 = 0LL;
  v137 = 0LL;
  StorageForClassifyValues = 0;
  *a26 = 0LL;
  if ( v118 && v31 && (!*(_DWORD *)(v31 + 464) || !*(_QWORD *)(v31 + 472)) )
  {
    *v150 = 4097;
    inserted = WfpReportSysErrorAsNtStatus(v36, "WfpAlepAuthorizeSend", -1073741790);
    goto LABEL_156;
  }
  KeInitializeSpinLock(SpinLocka);
  LODWORD(SpinLocka[1]) = 0;
  v38 = *((_DWORD *)SpinLock + 12);
  *(_OWORD *)&SpinLocka[2] = 0LL;
  if ( (v38 & 0x10) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)&SpinLocka[6], 0x10u);
  }
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues((void **)&v140, (void **)&v132, v123, &v122);
  if ( !StorageForClassifyValues )
  {
    inserted = WfpReportSysErrorAsNtStatus(v39, "WfpAlepAuthorizeSend", -1073741670);
LABEL_155:
    v35 = v127;
    goto LABEL_156;
  }
  v40 = SpinLock[60];
  v41 = v140;
  DWORD1(v158) = *a3;
  LOWORD(v158) = a2;
  *((_QWORD *)&v158 + 1) = v140;
  v155 = *(_QWORD *)(v40 + 16);
  LODWORD(v154) = *(unsigned __int16 *)(v40 + 10);
  v140[4 * a3[1]] = 12;
  v41[2 * a3[1] + 1] = &v154;
  v42 = SpinLock[61];
  v149 = v42 + 224;
  LODWORD(v148) = *(_DWORD *)(v42 + 72);
  LODWORD(v41[2 * a3[2]]) = 16;
  v41[2 * a3[2] + 1] = &v148;
  v43 = SpinLock[61];
  v44 = *(void **)(v43 + 280);
  if ( v44 )
  {
    if ( (*(_DWORD *)(v43 + 268) & 0x4000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&SpinLocka[6], 0x2000000u);
      v41 = v140;
    }
  }
  else
  {
    v44 = &gAleNullSid;
  }
  LODWORD(v41[2 * a3[41]]) = 16;
  v41[2 * a3[41] + 1] = &v148;
  v45 = (_DWORD *)v132;
  *(_QWORD *)(v132 + 560) = SpinLock;
  LODWORD(v41[2 * a3[37]]) = 13;
  v41[2 * a3[37] + 1] = v44;
  v46 = *(_QWORD *)(SpinLock[61] + 144);
  if ( v46 )
  {
    inserted = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v46 + 8) + 32LL), (unsigned int *)&v159);
    if ( inserted )
    {
      goto LABEL_155;
    }
    v45 = (_DWORD *)v132;
  }
  v47 = v120;
  LODWORD(v41[2 * a3[38]]) = 12;
  v48 = 2LL;
  v41[2 * a3[38] + 1] = &v159;
  v49 = a12;
  *(_OWORD *)&v41[2 * a3[3]] = *a7;
  *(_OWORD *)&v41[2 * a3[7]] = *v49;
  v50 = v129;
  LODWORD(v41[2 * a3[6]]) = 1;
  LOBYTE(v41[2 * a3[6] + 1]) = v50;
  if ( v47 == 2 && v50 == 1 || v47 == 23 && v50 == 58 )
  {
    v51 = v142;
    LODWORD(v41[2 * a3[5]]) = 2;
    LOWORD(v41[2 * a3[5] + 1]) = *(unsigned __int8 *)(v51 + 4);
    LODWORD(v41[2 * a3[8]]) = 2;
    LOWORD(v41[2 * a3[8] + 1]) = *(unsigned __int8 *)(v51 + 5);
    LODWORD(v41[2 * a3[34]]) = 2;
    LOWORD(v41[2 * a3[34] + 1]) = *(unsigned __int8 *)(v51 + 4);
    v52 = *(unsigned __int8 *)(v51 + 4);
    if ( v47 == 2 )
    {
      if ( (_BYTE)v52 != 8 )
      {
        if ( (unsigned __int8)v52 > 0x12u )
        {
          goto LABEL_30;
        }
        v53 = 417793;
        if ( !_bittest(&v53, v52) )
        {
          goto LABEL_30;
        }
      }
    }
    else if ( (_BYTE)v52 != 0x80 && (_BYTE)v52 != 0x81 )
    {
      goto LABEL_30;
    }
    *v45 |= 0x8000000u;
    v45[50] = *(_DWORD *)v51;
  }
  else
  {
    v54 = __ROR2__(v126, 8);
    LODWORD(v41[2 * a3[5]]) = 2;
    LOWORD(v41[2 * a3[5] + 1]) = v54;
    v55 = __ROR2__(v124, 8);
    LODWORD(v41[2 * a3[8]]) = 2;
    LOWORD(v41[2 * a3[8] + 1]) = v55;
  }
LABEL_30:
  v56 = v146;
  LODWORD(v41[2 * a3[4]]) = 1;
  LOBYTE(v41[2 * a3[4] + 1]) = a9;
  LODWORD(v41[2 * a3[12]]) = 4;
  v41[2 * a3[12] + 1] = &a10;
  LODWORD(v41[2 * a3[13]]) = 3;
  LODWORD(v41[2 * a3[13] + 1]) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v56 + 8) + 48LL) + 12LL);
  LODWORD(v41[2 * a3[14]]) = 3;
  LODWORD(v41[2 * a3[14] + 1]) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v56 + 8) + 48LL) + 16LL);
  v57 = a20;
  LODWORD(v41[2 * a3[11]]) = 1;
  LOBYTE(v41[2 * a3[11] + 1]) = v57;
  LODWORD(v41[2 * a3[19]]) = 3;
  LODWORD(v41[2 * a3[19] + 1]) = *(_DWORD *)(*(_QWORD *)(v56 + 8) + 8LL);
  if ( v133 )
  {
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v133, 3, v56, (char *)v136, 0LL);
  }
  else
  {
    ProfileIdFromInterface = 0;
  }
  v59 = v164[0];
  *(_DWORD *)v164[0] = ProfileIdFromInterface;
  AlepFillEdgeInterfaceRelatedFields(
    v59,
    a3,
    0LL,
    0LL,
    (__int64)v133,
    v56,
    v136,
    0,
    a16,
    ProfileIdFromInterface,
    0,
    (__int64)v41);
  if ( LODWORD(v41[2 * a3[31]]) )
  {
    *v153 = v41[2 * a3[31] + 1];
  }
  v60 = v124;
  v61 = v133 + 10;
  v62 = (unsigned __int8 *)v135;
  v63 = v125;
  LODWORD(v41[2 * a3[35]]) = 4;
  v41[2 * a3[35] + 1] = v61;
  PeerInformationForPeerName = WfpAleFindPeerInformationForPeerName((__int64)SpinLock, v63, v62, v60, &v143);
  v65 = 0;
  if ( PeerInformationForPeerName || (v66 = v143) == 0LL )
  {
    v67 = 0;
  }
  else
  {
    LODWORD(v41[2 * a3[33]]) = 12;
    v41[2 * a3[33] + 1] = v66[8];
    v67 = *((unsigned __int8 *)v66 + 2);
  }
  v68 = v118;
  if ( v118 && v31 )
  {
    v69 = v31;
    while ( *(_BYTE *)(v69 + 40) )
    {
      v69 = *(_QWORD *)(v69 + 48);
      if ( !v69 )
      {
        OriginalAppId = 0LL;
        goto LABEL_45;
      }
    }
    OriginalAppId = AleGetOriginalAppId(v31);
    v137 = OriginalAppId;
  }
  else
  {
    OriginalAppId = 0LL;
  }
  if ( OriginalAppId )
  {
    v152 = *(_QWORD *)(OriginalAppId + 8);
    LODWORD(v151) = *(unsigned __int16 *)(OriginalAppId + 2);
    LODWORD(v41[2 * a3[36]]) = 12;
    v41[2 * a3[36] + 1] = &v151;
  }
  else
  {
LABEL_45:
    LODWORD(v41[2 * a3[36]]) = v65;
  }
  v71 = v65;
  LODWORD(v41[2 * a3[16]]) = 3;
  if ( SpinLock != (PKSPIN_LOCK)-168LL )
  {
    v71 = 2 * (SpinLock[25] & 1);
    if ( (SpinLock[25] & 0x800) != 0 )
    {
      v71 |= 0x10000u;
    }
  }
  v72 = v71 | 1;
  if ( !v68 )
  {
    v72 = v71;
  }
  if ( (SpinLock[6] & 0x10) != 0 )
  {
    v72 |= 0x10u;
  }
  v73 = v72 | 0x4000;
  if ( !v67 )
  {
    v73 = v72;
  }
  v74 = v73 | 0x100000;
  if ( !v31 )
  {
    v74 = v73;
  }
  if ( OriginalAppId )
  {
    v74 |= 0x200000u;
  }
  v75 = v140;
  v76 = v132;
  v140[4 * a3[16] + 2] = v74;
  v75[4 * a3[40]] = 3;
  v75[4 * a3[40] + 2] = ***(_DWORD ***)(v56 + 8);
  *(_QWORD *)&v160 = SpinLocka;
  BYTE8(v160) = v65;
  if ( *((_DWORD *)SpinLock + 170) == 1 )
  {
    *(_DWORD *)(v76 + 4) |= 0x80000u;
  }
  *(_DWORD *)v76 |= 0x80u;
  v77 = v144;
  *(_QWORD *)(v76 + 8) = &v160;
  *(_DWORD *)v76 |= 0x20u;
  v78 = a21;
  *(_QWORD *)(v76 + 64) = *(_QWORD *)(SpinLock[60] + 32);
  *(_DWORD *)v76 |= 0x400u;
  *(_DWORD *)(v76 + 44) = v78;
  *(_DWORD *)v76 |= 0x800u;
  *(_DWORD *)(v76 + 80) = ***(_DWORD ***)(v56 + 8);
  *(_DWORD *)v76 |= 0x4000u;
  *(_QWORD *)(v76 + 104) = v77;
  if ( v31 )
  {
    *(_DWORD *)v76 |= 0x20000000u;
    *(_QWORD *)(v76 + 208) = v31 + 72;
    if ( *(_DWORD *)(v31 + 464) != v65 )
    {
      *(_DWORD *)v76 |= 0x10000000u;
      *(_DWORD *)(v76 + 204) = *(_DWORD *)(v31 + 464);
    }
  }
  v79 = SpinLock[60];
  v157 = *(_QWORD *)(v79 + 16);
  LODWORD(v156) = *(unsigned __int16 *)(v79 + 10);
  *(_DWORD *)v76 |= 8u;
  *(_QWORD *)(v76 + 48) = &v156;
  *(_DWORD *)v76 |= 0x10u;
  *(_QWORD *)(v76 + 56) = *(_QWORD *)(SpinLock[61] + 64);
  *(_DWORD *)v76 |= 0x40000u;
  v80 = v125;
  *(_DWORD *)(v76 + 140) = v65;
  WfpAleInitializeAleEpoch(v80, (__int64)(SpinLock + 45));
  SetEndpointStateful((__int64)SpinLock, 1);
  KfdGetLayerCacheEpoch(v125, (__int64)&v128);
  *(_DWORD *)v76 |= 0x8000u;
  *(_QWORD *)(v76 + 112) = *(_QWORD *)v32;
  if ( *(_QWORD *)(v32 + 48) )
  {
    *(_DWORD *)v76 |= 0x4000000u;
    *(_QWORD *)(v76 + 192) = *(_QWORD *)(v32 + 48);
  }
  if ( *(_DWORD *)(v32 + 8) )
  {
    *(_DWORD *)v76 |= 0x20000u;
    *(_DWORD *)(v76 + 120) = *(_DWORD *)(v32 + 8);
  }
  if ( *(_QWORD *)(v32 + 16) )
  {
    *(_DWORD *)v76 |= 0x10000u;
    *(_QWORD *)(v76 + 128) = *(_QWORD *)(v32 + 16);
    *(_DWORD *)(v76 + 136) = *(_DWORD *)(v32 + 24);
  }
  if ( *(_QWORD *)(v32 + 32) )
  {
    *(_DWORD *)v76 |= 0x800000u;
    *(_QWORD *)(v76 + 144) = *(_QWORD *)(v32 + 32);
    *(_DWORD *)(v76 + 152) = *(_DWORD *)(v32 + 40);
  }
  WfpAleInitializeWaitRef((__int64)&SpinLocka[16], 0, 1, 0LL, 0LL);
  WfpAleReferenceEndpointNoLock((__int64)SpinLocka, 1);
  KfdAleInitializeFlowTable((__int64)&SpinLocka[9], 0LL);
  if ( !KfdAleAcquireFlowHandleForFlow((__int64)SpinLock, (__int64)SpinLocka, (__int64)&v145) )
  {
    *(_DWORD *)v76 |= 2u;
    *(_QWORD *)(v76 + 32) = v145;
    if ( v31 )
    {
      *(_QWORD *)(v31 + 504) = v145;
    }
    KfdAleReleaseFlowHandleForFlow((__int64)SpinLock);
  }
  v81 = v141;
  *(_BYTE *)(v76 + 592) = *(_BYTE *)(SpinLock[61] + 152);
  *(_OWORD *)(v76 + 600) = *(_OWORD *)(SpinLock[61] + 160);
  *(_QWORD *)(v76 + 616) = *(_QWORD *)(SpinLock[61] + 176);
  *(_OWORD *)(v76 + 648) = *(_OWORD *)(SpinLock[61] + 192);
  v117 = v150;
  *(_OWORD *)(v76 + 664) = *(_OWORD *)(SpinLock[61] + 208);
  v82 = WfpAleClassify((unsigned __int16 *)&v158, v76, v81, 0, &v119, v117);
  v83 = 0;
  inserted = v82;
  if ( v119 )
  {
    _InterlockedOr((volatile signed __int32 *)&SpinLocka[6], 0x8000u);
  }
  else if ( v82 )
  {
    goto LABEL_155;
  }
  v84 = v146;
  if ( (*((_DWORD *)SpinLock + 13) & 0x10) == 0 )
  {
    SpinLock[59] = v146;
  }
  if ( (unsigned int)(a20 - 3) <= 1 )
  {
    v110 = *(_DWORD *)(v132 + 288);
    if ( v110 && (v110 != 3 || *(_DWORD *)(v132 + 296) == 1) )
    {
      v88 = (__int64 *)v134;
    }
    else
    {
      v111 = (__int64 *)&v130;
      v130 = 0;
      *(_OWORD *)v163 = 0LL;
      v141 = *(_QWORD *)v142;
      if ( v120 != 2 )
      {
        v111 = v163;
      }
      if ( *(_DWORD *)(v132 + 352) )
      {
        v83 = *(_DWORD *)(v132 + 360);
      }
      if ( v110 )
      {
        v112 = 2;
        if ( *(_DWORD *)(v132 + 296) == 2 )
        {
          v112 = 10;
        }
        LOBYTE(v48) = v112;
      }
      v88 = (__int64 *)v134;
      LODWORD(v141) = 0;
      inserted = WfpAleInsertRemoteEndpoint(
                   SpinLock,
                   v120,
                   v129,
                   v133,
                   v84,
                   v126,
                   v111,
                   0,
                   v118,
                   (__int64)&v141,
                   v125,
                   v128,
                   1,
                   v136,
                   0LL,
                   (__int64)SpinLocka,
                   v83,
                   0,
                   v48,
                   0,
                   v132,
                   (PKSPIN_LOCK *)v134,
                   (_BYTE *)v147);
      if ( inserted )
      {
        goto LABEL_155;
      }
      SetEndpointLooseFiltering((__int64)SpinLock, 1, v113);
    }
    goto LABEL_152;
  }
  v85 = 0;
  v86 = 0;
  if ( *(_DWORD *)(v132 + 336) )
  {
    v87 = *(_DWORD *)(v132 + 344);
  }
  else
  {
    v87 = 0;
  }
  if ( *(_DWORD *)(v132 + 304) && *(_DWORD *)(v132 + 312) == 1 )
  {
    v85 = 1;
  }
  if ( *(_DWORD *)(v132 + 320) && *(_DWORD *)(v132 + 328) == 1 )
  {
    v86 = 1;
  }
  if ( v85 || v86 )
  {
    v90 = (__int64 *)&v131;
    v88 = (__int64 *)v134;
    if ( v120 != 2 )
    {
      v90 = v164;
    }
    v91 = 0;
    if ( !v86 )
    {
      v91 = v124;
    }
    v131 = 0;
    *(_OWORD *)v164 = 0LL;
    inserted = WfpAleInsertRemoteEndpoint(
                 SpinLock,
                 v120,
                 v129,
                 v133,
                 v84,
                 v126,
                 v90,
                 v91,
                 v118,
                 v142,
                 v125,
                 v128,
                 1,
                 v136,
                 0LL,
                 (__int64)SpinLocka,
                 0,
                 0,
                 1,
                 v86 + 1,
                 v132,
                 (PKSPIN_LOCK *)v134,
                 (_BYTE *)v147);
    if ( inserted )
    {
      goto LABEL_155;
    }
    SetEndpointLooseFiltering((__int64)SpinLock, 1, 1LL);
    if ( v86 )
    {
      SetEndpointLocalOnlyFiltering(v93, v92);
    }
    v89 = v120;
  }
  else
  {
    v88 = (__int64 *)v134;
    v89 = v120;
    inserted = WfpAleInsertRemoteEndpoint(
                 SpinLock,
                 v120,
                 v129,
                 v133,
                 v84,
                 v126,
                 (_DWORD *)v135,
                 v124,
                 v118,
                 v142,
                 v125,
                 v128,
                 1,
                 v136,
                 0LL,
                 (__int64)SpinLocka,
                 v87,
                 0,
                 1,
                 0,
                 v132,
                 (PKSPIN_LOCK *)v134,
                 (_BYTE *)v147);
    if ( inserted )
    {
      goto LABEL_155;
    }
  }
  inserted = WfpAleOptionalSetPeerInformation(*v88, (__int64)v143);
  if ( inserted )
  {
    goto LABEL_155;
  }
  if ( (*(_DWORD *)(*v88 + 48) & 0x4000) == 0 )
  {
    if ( !v119 )
    {
      v108 = *v88;
      _InterlockedAdd(*(volatile signed __int32 **)(v77 + 48), 1u);
      v109 = *(volatile signed __int32 **)(v77 + 64);
      *(_QWORD *)(v108 + 288) = v109;
      _InterlockedAdd(v109, 1u);
    }
    goto LABEL_137;
  }
  if ( (*(_DWORD *)(*v88 + 48) & 0x8000) != 0 )
  {
LABEL_137:
    _InterlockedOr((volatile signed __int32 *)(*v88 + 48), 0x100000u);
LABEL_152:
    if ( *v88 && v137 )
    {
      _InterlockedOr((volatile signed __int32 *)(*v88 + 52), 0x10000u);
    }
    goto LABEL_155;
  }
  v94 = *v88;
  v95 = v144;
  v96 = v124;
  v97 = (unsigned __int8 *)v135;
  *(_QWORD *)(v144 + 16) = *v88;
  *(_QWORD *)(v94 + 288) = *(_QWORD *)(v95 + 64);
  if ( !WfpAleAcquirePeerInformation((_LIST_ENTRY *)SpinLock, v89, v97, v96, (const void ***)(v94 + 256)) )
  {
    _InterlockedOr((volatile signed __int32 *)(v94 + 48), 0x10000u);
  }
  v98 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v127);
  v35 = v127;
  inserted = v98;
  if ( !v98 )
  {
    memset(v127, 0, 0x150uLL);
    v99 = *(_DWORD *)(v32 + 24);
    if ( !v99 || (inserted = WfpPoolAllocNonPaged(v99, 'UelA', &v138)) == 0 )
    {
      v100 = *(_DWORD *)(v32 + 40);
      if ( !v100 || (inserted = WfpPoolAllocNonPaged(v100, 'UelA', &v139)) == 0 )
      {
        v101 = (_OWORD *)v144;
        v102 = v35;
        do
        {
          *v102 = *v101;
          v102[1] = v101[1];
          v102[2] = v101[2];
          v102[3] = v101[3];
          v102[4] = v101[4];
          v102[5] = v101[5];
          v102[6] = v101[6];
          v102 += 8;
          v103 = v101[7];
          v101 += 8;
          *(v102 - 1) = v103;
          --v48;
        }
        while ( v48 );
        *v102 = *v101;
        v102[1] = v101[1];
        v102[2] = v101[2];
        v102[3] = v101[3];
        v102[4] = v101[4];
        *((_QWORD *)v35 + 35) = v141;
        *((_QWORD *)v35 + 36) = v138;
        *((_DWORD *)v35 + 74) = *(_DWORD *)(v32 + 24);
        *((_QWORD *)v35 + 38) = v139;
        *((_DWORD *)v35 + 78) = *(_DWORD *)(v32 + 40);
        v104 = *((_QWORD *)v35 + 35);
        v138 = 0LL;
        v139 = 0LL;
        NetioReferenceNetBufferList(v104);
        if ( (Feature_2158393656__private_featureState & 0x10) != 0 )
        {
          IsEnabledDeviceUsageNoInline = Feature_2158393656__private_featureState & 1;
        }
        else
        {
          IsEnabledDeviceUsageNoInline = Feature_2158393656__private_IsEnabledDeviceUsageNoInline();
        }
        v116 = (_DWORD *)v135;
        if ( IsEnabledDeviceUsageNoInline )
        {
          v107 = *(_DWORD *)(v94 + 48) & 0x8000;
          _InterlockedOr((volatile signed __int32 *)(v94 + 48), 0x8000u);
          v35 = v127;
          inserted = WfpAleSecureSocketAdd(
                       v94,
                       *(_WORD *)(v94 + 60),
                       (__int64)WfpAlepAuthorizeSendSecureCompletion,
                       (__int64)v127,
                       v116);
          if ( inserted )
          {
            if ( v107 )
            {
              goto LABEL_156;
            }
            _InterlockedAnd((volatile signed __int32 *)(v94 + 48), 0xFFFF7FFF);
            goto LABEL_155;
          }
          v88 = (__int64 *)v134;
        }
        else
        {
          v35 = v127;
          inserted = WfpAleSecureSocketAdd(
                       v94,
                       *(_WORD *)(v94 + 60),
                       (__int64)WfpAlepAuthorizeSendSecureCompletion,
                       (__int64)v127,
                       (_DWORD *)v135);
          if ( inserted )
          {
            goto LABEL_156;
          }
        }
        v127 = 0LL;
        if ( (Feature_2158393656__private_featureState & 0x10) != 0 )
        {
          v106 = Feature_2158393656__private_featureState & 1;
        }
        else
        {
          v106 = Feature_2158393656__private_IsEnabledDeviceUsageNoInline();
        }
        if ( !v106 )
        {
          _InterlockedOr((volatile signed __int32 *)(*v88 + 48), 0x8000u);
        }
        v119 = 1;
        *(_BYTE *)(v144 + 81) = 1;
        *(_BYTE *)v163[0] = 1;
        goto LABEL_137;
      }
    }
  }
LABEL_156:
  WfpAleFreeMarshaledFqbnValue((__int64)&v159);
  if ( v35 )
  {
    v114 = *((_QWORD *)v35 + 35);
    if ( v114 )
    {
      NetioDereferenceNetBufferList(v114, 0LL);
    }
    if ( *((_QWORD *)v35 + 36) )
    {
      WfpPoolFree((void **)v35 + 36);
    }
    if ( *((_QWORD *)v35 + 38) )
    {
      WfpPoolFree((void **)v35 + 38);
    }
    PplFreeToLookasideList((__int64)authorizeContextPPLookasideList, v35);
  }
  if ( v138 )
  {
    WfpPoolFree(&v138);
  }
  if ( v139 )
  {
    WfpPoolFree(&v139);
  }
  if ( v143 )
  {
    WfpAleDerefPeerInformationFromEndpoint((__int64)SpinLock, (__int64)v143);
  }
  if ( SpinLocka[31] )
  {
    WfpAlepFreePeerTokenInformation((void **)&SpinLocka[31]);
  }
  if ( SpinLocka[12] )
  {
    KfdAleNotifyFlowDeletion((__int64)&SpinLocka[9]);
  }
  if ( v119 )
  {
    inserted = 259LL;
  }
  if ( StorageForClassifyValues )
  {
    WfpShimReturnStorageForClassifyValues((void **)&v140, (void **)&v132, v123, &v122);
  }
  if ( inserted )
  {
    WfpReportError(inserted, "WfpAlepAuthorizeSend");
  }
  return inserted;
}
