/*
 * XREFs of WfpAlepAuthorizeOrClassifyPort @ 0x1400708A4
 * Callers:
 *     WfpAlepAuthorizePortByFamily @ 0x1400702C8 (WfpAlepAuthorizePortByFamily.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x140070620 (WfpAlepReauthorizeOrReclassifyPort.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpGetProfileIdFromInterface @ 0x14006AF30 (WfpGetProfileIdFromInterface.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x14006EC90 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAlepAuthorizePortUpdateEndpoint @ 0x140070F98 (WfpAlepAuthorizePortUpdateEndpoint.c)
 *     WfpAleClassify @ 0x140071A94 (WfpAleClassify.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     WfpAleMarshalFqbnValue @ 0x14008ABF4 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x140161A08 (WfpAleSecureSocketAdd.c)
 *     WfpAleAuditEvent @ 0x14016A0B0 (WfpAleAuditEvent.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyPort(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 *a4,
        __int64 a5,
        _OWORD *a6,
        __int16 a7,
        char a8,
        char a9,
        int a10,
        int a11,
        __int64 a12,
        char a13,
        char a14,
        char a15,
        char a16,
        __int64 a17,
        _BYTE *a18,
        __int64 a19)
{
  _BYTE *v19; // r12
  __int64 v21; // r15
  __int64 v22; // r14
  __int64 v24; // rdi
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  void *v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  int v33; // r9d
  __int64 v34; // rax
  char v35; // di
  __int64 v36; // rcx
  int v37; // ecx
  int v38; // eax
  int v39; // edx
  int v40; // ecx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rcx
  int v46; // eax
  __int64 v47; // rcx
  int v48; // eax
  __int64 v49; // rcx
  bool v50; // zf
  int v51; // eax
  __int64 v52; // r8
  int v53; // ecx
  signed __int64 inserted; // rax
  __int64 v55; // rcx
  unsigned int v56; // eax
  int **v58; // rcx
  __int64 v59; // rax
  int v60; // r9d
  __int64 v61; // rdx
  _OWORD *v62; // rax
  _OWORD *v63; // rcx
  __int128 v64; // xmm1
  __int128 v67; // [rsp+A8h] [rbp-78h] BYREF
  _OWORD *v68; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v69; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v70; // [rsp+C8h] [rbp-58h]
  __int64 v71; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v72; // [rsp+D8h] [rbp-48h]
  __int64 v73; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v74; // [rsp+E8h] [rbp-38h]
  __int128 v75; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v76; // [rsp+100h] [rbp-20h]
  __int128 v77; // [rsp+108h] [rbp-18h] BYREF
  __int64 v78; // [rsp+118h] [rbp-8h]
  _QWORD v79[86]; // [rsp+120h] [rbp+0h] BYREF
  _QWORD v80[38]; // [rsp+3D0h] [rbp+2B0h] BYREF

  v19 = a18;
  v21 = a12;
  v22 = a19;
  v76 = a17;
  v24 = 0LL;
  v68 = 0LL;
  LODWORD(v70) = 0;
  LODWORD(v72) = 0;
  LODWORD(v74) = 0;
  v69 = 0LL;
  v71 = 0LL;
  v73 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  v67 = 0LL;
  *a18 = 0;
  v75 = 0LL;
  memset(v79, 0, 0x2A8uLL);
  v79[79] = &v79[78];
  v79[78] = &v79[78];
  if ( a15 )
  {
    *(_DWORD *)v22 = 4098;
  }
  else
  {
    memset(v80, 0, sizeof(v80));
    v26 = *(_QWORD *)(a1 + 488);
    v27 = *(_QWORD *)(a1 + 480);
    LOWORD(v75) = a2;
    DWORD1(v75) = *a4;
    *((_QWORD *)&v75 + 1) = v80;
    v70 = *(_QWORD *)(v27 + 16);
    LODWORD(v69) = *(unsigned __int16 *)(v27 + 10);
    v28 = 2LL * a4[1];
    LODWORD(v80[v28]) = 12;
    v80[v28 + 1] = &v69;
    v72 = v26 + 224;
    LODWORD(v71) = *(_DWORD *)(v26 + 72);
    v29 = 2LL * a4[2];
    LODWORD(v80[v29]) = 16;
    v80[v29 + 1] = &v71;
    v30 = &gAleNullSid;
    if ( *(_QWORD *)(v26 + 280) )
      v30 = *(void **)(v26 + 280);
    v31 = 2LL * a4[14];
    LODWORD(v80[v31]) = 13;
    v80[v31 + 1] = v30;
    v32 = *(_QWORD *)(v26 + 144);
    if ( v32 )
    {
      v24 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v32 + 8) + 32LL), &v67, v25);
      if ( v24 )
        goto LABEL_37;
    }
    v33 = a10;
    v34 = 2LL * a4[15];
    v35 = a14;
    LODWORD(v80[v34]) = 12;
    v80[v34 + 1] = &v67;
    LOBYTE(v34) = *(_BYTE *)(a1 + 40);
    *(_OWORD *)&v80[2 * a4[3]] = *a6;
    v36 = 2LL * a4[6];
    LODWORD(v80[v36]) = 1;
    LOBYTE(v80[v36 + 1]) = v34;
    LODWORD(v80[2 * a4[11]]) = 3;
    v37 = (*(_DWORD *)(a1 + 48) >> 5) & 8 | 1;
    if ( v33 != 24 )
      v37 = (*(_DWORD *)(a1 + 48) >> 5) & 8;
    v38 = v37 | 4;
    if ( !a13 )
      v38 = v37;
    v39 = v38 | 0x20000;
    if ( !v35 )
      v39 = v38;
    if ( (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
      v39 |= 0x10u;
    v40 = v39 | 0x200;
    if ( !a16 )
      v40 = v39;
    LODWORD(v80[2 * a4[11] + 1]) = v40;
    v41 = 2LL * a4[5];
    LODWORD(v80[v41]) = 2;
    LOWORD(v80[v41 + 1]) = __ROR2__(a7, 8);
    v42 = 2LL * a4[4];
    LODWORD(v80[v42]) = 1;
    LOBYTE(v80[v42 + 1]) = a8;
    v43 = 2LL * a4[8];
    LODWORD(v80[v43]) = 4;
    v80[v43 + 1] = &a9;
    v44 = 2LL * a4[9];
    v45 = 2LL * a4[10];
    LODWORD(v80[v44]) = 3;
    LODWORD(v80[v44 + 1]) = v33;
    LODWORD(v44) = a11;
    LODWORD(v80[v45]) = 3;
    LODWORD(v80[v45 + 1]) = v44;
    if ( a5 )
    {
      v58 = *(int ***)(a5 + 8);
      LODWORD(v80[2 * a4[12]]) = 3;
      LODWORD(v80[2 * a4[12] + 1]) = WfpGetProfileIdFromInterface(v58, v39, 0LL, 0LL, 0LL);
    }
    else
    {
      LODWORD(v80[2 * a4[12]]) = 0;
    }
    if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
    {
      v46 = *(_DWORD *)(a1 + 508);
      v47 = 2LL * a4[13];
      LODWORD(v80[v47]) = 3;
      LODWORD(v80[v47 + 1]) = v46;
    }
    v48 = *(_DWORD *)(a1 + 612);
    v49 = 2LL * a4[16];
    *(_QWORD *)&v77 = a1;
    v50 = *(_DWORD *)(a1 + 680) == 1;
    BYTE8(v77) = 1;
    LODWORD(v80[v49]) = 3;
    LODWORD(v80[v49 + 1]) = v48;
    v51 = HIDWORD(v79[0]);
    if ( v50 )
    {
      v51 = HIDWORD(v79[0]) | 0x80000;
      HIDWORD(v79[0]) |= 0x80000u;
    }
    if ( v35 )
      HIDWORD(v79[0]) = v51 | 0x20;
    v52 = *(_QWORD *)(a1 + 480);
    v53 = LODWORD(v79[0]) | 0xA0;
    v79[1] = &v77;
    LODWORD(v79[0]) |= 0xA0u;
    v79[8] = *(_QWORD *)(v52 + 32);
    if ( v21 )
    {
      v53 |= 0x4000u;
      v79[13] = v21;
      LODWORD(v79[0]) = v53;
    }
    v74 = *(_QWORD *)(v52 + 16);
    LODWORD(v73) = *(unsigned __int16 *)(v52 + 10);
    v79[6] = &v73;
    LODWORD(v79[0]) = v53 | 0x18;
    v79[7] = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
    LODWORD(v79[0]) = v53 | 0x8018;
    inserted = WfpAleQueryOrInsertEndpointHandle(a1);
    LODWORD(v79[0]) |= 0x800u;
    v50 = *(_DWORD *)(a1 + 40) == 6;
    v79[14] = inserted;
    LODWORD(v79[10]) = *(_DWORD *)(a1 + 612);
    if ( v50 )
    {
      v59 = v79[63];
      if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
        v59 = v76;
      v79[63] = v59;
    }
    v55 = *(_QWORD *)(a1 + 488);
    LOBYTE(v79[74]) = *(_BYTE *)(v55 + 152);
    *(_OWORD *)&v79[75] = *(_OWORD *)(v55 + 160);
    v79[77] = *(_QWORD *)(v55 + 176);
    *(_OWORD *)&v79[81] = *(_OWORD *)(v55 + 192);
    *(_OWORD *)&v79[83] = *(_OWORD *)(v55 + 208);
    v24 = WfpAleClassify((unsigned int)&v75, (unsigned int)v79, 0, 0, (__int64)v19, v22);
    if ( *v19 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x8000u);
    v56 = 4;
    if ( a3 != 2 )
      v56 = 8;
    _InterlockedOr((volatile signed __int32 *)(a1 + 52), v56);
    if ( v24 )
      goto LABEL_37;
  }
  if ( *(_DWORD *)(a1 + 40) == 17 )
  {
    v24 = WfpAleProcessPostClassifySocketOptions(a1, (__int64)v79);
    if ( v24 )
      goto LABEL_37;
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x4000) == 0 || *(_DWORD *)(a1 + 40) != 17 || !v21 )
    goto LABEL_34;
  if ( a5 && (*(_DWORD *)(a1 + 52) & 0x10) == 0 )
    *(_QWORD *)(a1 + 472) = a5;
  *(_WORD *)(a1 + 62) = a7;
  v24 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v68);
  if ( !v24 )
  {
    v60 = (int)v68;
    v61 = 2LL;
    v62 = v68;
    v63 = (_OWORD *)v21;
    do
    {
      *v62 = *v63;
      v62[1] = v63[1];
      v62[2] = v63[2];
      v62[3] = v63[3];
      v62[4] = v63[4];
      v62[5] = v63[5];
      v62[6] = v63[6];
      v62 += 8;
      v64 = v63[7];
      v63 += 8;
      *(v62 - 1) = v64;
      --v61;
    }
    while ( v61 );
    *v62 = *v63;
    v62[1] = v63[1];
    v62[2] = v63[2];
    v62[3] = v63[3];
    v62[4] = v63[4];
    v24 = WfpAleSecureSocketAdd(a1, a3, (unsigned int)WfpAlepAuthorizePortSecureCompletion, v60, 0LL);
    if ( !v24 )
    {
      *v19 = 1;
LABEL_34:
      if ( !*v19 && v21 )
        WfpAlepAuthorizePortUpdateEndpoint(v21);
    }
  }
LABEL_37:
  if ( *((_QWORD *)&v67 + 1) )
  {
    WfpPoolFree((char *)&v67 + 8);
    *((_QWORD *)&v67 + 1) = 0LL;
    LODWORD(v67) = 0;
  }
  if ( !*v19 )
  {
    if ( *(_DWORD *)v22 == 4097 && HIBYTE(auditInformation) )
    {
      WfpAleAuditEvent(
        5159,
        16,
        a2,
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL),
        *(_WORD *)(a1 + 60),
        a5,
        a7,
        0LL,
        0,
        *(_WORD *)(a1 + 40),
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL),
        0LL,
        0LL,
        *(_QWORD *)(v22 + 16),
        *(_DWORD *)v22,
        v80[2 * a4[12] + 1],
        v80[2 * a4[12] + 1],
        HIBYTE(*(_DWORD *)(a1 + 48)) & 1);
    }
    else if ( (_BYTE)auditInformation )
    {
      WfpAleAuditEvent(
        5158,
        8,
        a2,
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL),
        *(_WORD *)(a1 + 60),
        a5,
        a7,
        0LL,
        0,
        *(_WORD *)(a1 + 40),
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL),
        0LL,
        0LL,
        *(_QWORD *)(v22 + 16),
        *(_DWORD *)v22,
        v80[2 * a4[12] + 1],
        v80[2 * a4[12] + 1],
        HIBYTE(*(_DWORD *)(a1 + 48)) & 1);
    }
  }
  if ( v24 )
    WfpReportError(v24, (int)"WfpAlepAuthorizeOrClassifyPort");
  return v24;
}
