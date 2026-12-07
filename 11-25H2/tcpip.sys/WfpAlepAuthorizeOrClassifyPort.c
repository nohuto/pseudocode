/*
 * XREFs of WfpAlepAuthorizeOrClassifyPort
 * Callers:
 *     WfpAlepAuthorizePortByFamily
 *     WfpAlepReauthorizeOrReclassifyPort
 * Callees:
 *     __security_check_cookie
 *     memset
 *     WfpAleAuditEvent
 *     WfpAleClassify
 *     WfpAleMarshalFqbnValue
 *     WfpAlepAuthorizePortUpdateEndpoint
 *     WfpAleProcessPostClassifySocketOptions
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpAleSecureSocketAdd
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpGetProfileIdFromInterface
 *     WfpPoolFree
 *     WfpReportError
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyPort(
        __int64 a1,
        unsigned __int16 a2,
        __int16 a3,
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
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  void *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  int v32; // r9d
  __int64 v33; // rax
  char v34; // di
  __int64 v35; // rcx
  int v36; // ecx
  int v37; // eax
  int v38; // edx
  int v39; // ecx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rcx
  int v45; // eax
  __int64 v46; // rcx
  int v47; // eax
  __int64 v48; // rcx
  bool v49; // zf
  int v50; // eax
  __int64 v51; // r8
  int v52; // ecx
  signed __int64 inserted; // rax
  __int64 v54; // rcx
  unsigned int v55; // eax
  int **v57; // rcx
  __int64 v58; // rax
  __int64 v59; // r9
  __int64 v60; // rdx
  _OWORD *v61; // rax
  _OWORD *v62; // rcx
  __int128 v63; // xmm1
  __int128 v66; // [rsp+A8h] [rbp-78h] BYREF
  _OWORD *v67; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v68; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v69; // [rsp+C8h] [rbp-58h]
  __int64 v70; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v71; // [rsp+D8h] [rbp-48h]
  __int64 v72; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v73; // [rsp+E8h] [rbp-38h]
  __int128 v74; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v75; // [rsp+100h] [rbp-20h]
  __int128 v76; // [rsp+108h] [rbp-18h] BYREF
  __int64 v77; // [rsp+118h] [rbp-8h]
  _QWORD v78[86]; // [rsp+120h] [rbp+0h] BYREF
  _QWORD v79[38]; // [rsp+3D0h] [rbp+2B0h] BYREF

  v19 = a18;
  v21 = a12;
  v22 = a19;
  v75 = a17;
  v24 = 0LL;
  v67 = 0LL;
  LODWORD(v69) = 0;
  LODWORD(v71) = 0;
  LODWORD(v73) = 0;
  v68 = 0LL;
  v70 = 0LL;
  v72 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v66 = 0LL;
  *a18 = 0;
  v74 = 0LL;
  memset(v78, 0, 0x2A8uLL);
  v78[79] = &v78[78];
  v78[78] = &v78[78];
  if ( a15 )
  {
    *(_DWORD *)v22 = 4098;
  }
  else
  {
    memset(v79, 0, sizeof(v79));
    v25 = *(_QWORD *)(a1 + 488);
    v26 = *(_QWORD *)(a1 + 480);
    LOWORD(v74) = a2;
    DWORD1(v74) = *a4;
    *((_QWORD *)&v74 + 1) = v79;
    v69 = *(_QWORD *)(v26 + 16);
    LODWORD(v68) = *(unsigned __int16 *)(v26 + 10);
    v27 = 2LL * a4[1];
    LODWORD(v79[v27]) = 12;
    v79[v27 + 1] = &v68;
    v71 = v25 + 224;
    LODWORD(v70) = *(_DWORD *)(v25 + 72);
    v28 = 2LL * a4[2];
    LODWORD(v79[v28]) = 16;
    v79[v28 + 1] = &v70;
    v29 = &gAleNullSid;
    if ( *(_QWORD *)(v25 + 280) )
    {
      v29 = *(void **)(v25 + 280);
    }
    v30 = 2LL * a4[14];
    LODWORD(v79[v30]) = 13;
    v79[v30 + 1] = v29;
    v31 = *(_QWORD *)(v25 + 144);
    if ( v31 )
    {
      v24 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v31 + 8) + 32LL), (unsigned int *)&v66);
      if ( v24 )
      {
        goto LABEL_37;
      }
    }
    v32 = a10;
    v33 = 2LL * a4[15];
    v34 = a14;
    LODWORD(v79[v33]) = 12;
    v79[v33 + 1] = &v66;
    LOBYTE(v33) = *(_BYTE *)(a1 + 40);
    *(_OWORD *)&v79[2 * a4[3]] = *a6;
    v35 = 2LL * a4[6];
    LODWORD(v79[v35]) = 1;
    LOBYTE(v79[v35 + 1]) = v33;
    LODWORD(v79[2 * a4[11]]) = 3;
    v36 = (*(_DWORD *)(a1 + 48) >> 5) & 8 | 1;
    if ( v32 != 24 )
    {
      v36 = (*(_DWORD *)(a1 + 48) >> 5) & 8;
    }
    v37 = v36 | 4;
    if ( !a13 )
    {
      v37 = v36;
    }
    v38 = v37 | 0x20000;
    if ( !v34 )
    {
      v38 = v37;
    }
    if ( (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
    {
      v38 |= 0x10u;
    }
    v39 = v38 | 0x200;
    if ( !a16 )
    {
      v39 = v38;
    }
    LODWORD(v79[2 * a4[11] + 1]) = v39;
    v40 = 2LL * a4[5];
    LODWORD(v79[v40]) = 2;
    LOWORD(v79[v40 + 1]) = __ROR2__(a7, 8);
    v41 = 2LL * a4[4];
    LODWORD(v79[v41]) = 1;
    LOBYTE(v79[v41 + 1]) = a8;
    v42 = 2LL * a4[8];
    LODWORD(v79[v42]) = 4;
    v79[v42 + 1] = &a9;
    v43 = 2LL * a4[9];
    v44 = 2LL * a4[10];
    LODWORD(v79[v43]) = 3;
    LODWORD(v79[v43 + 1]) = v32;
    LODWORD(v43) = a11;
    LODWORD(v79[v44]) = 3;
    LODWORD(v79[v44 + 1]) = v43;
    if ( a5 )
    {
      v57 = *(int ***)(a5 + 8);
      LODWORD(v79[2 * a4[12]]) = 3;
      LODWORD(v79[2 * a4[12] + 1]) = WfpGetProfileIdFromInterface(v57, v38, 0LL, 0LL, 0LL);
    }
    else
    {
      LODWORD(v79[2 * a4[12]]) = 0;
    }
    if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
    {
      v45 = *(_DWORD *)(a1 + 508);
      v46 = 2LL * a4[13];
      LODWORD(v79[v46]) = 3;
      LODWORD(v79[v46 + 1]) = v45;
    }
    v47 = *(_DWORD *)(a1 + 612);
    v48 = 2LL * a4[16];
    *(_QWORD *)&v76 = a1;
    v49 = *(_DWORD *)(a1 + 680) == 1;
    BYTE8(v76) = 1;
    LODWORD(v79[v48]) = 3;
    LODWORD(v79[v48 + 1]) = v47;
    v50 = HIDWORD(v78[0]);
    if ( v49 )
    {
      v50 = HIDWORD(v78[0]) | 0x80000;
      HIDWORD(v78[0]) |= 0x80000u;
    }
    if ( v34 )
    {
      HIDWORD(v78[0]) = v50 | 0x20;
    }
    v51 = *(_QWORD *)(a1 + 480);
    v52 = LODWORD(v78[0]) | 0xA0;
    v78[1] = &v76;
    LODWORD(v78[0]) |= 0xA0u;
    v78[8] = *(_QWORD *)(v51 + 32);
    if ( v21 )
    {
      v52 |= 0x4000u;
      v78[13] = v21;
      LODWORD(v78[0]) = v52;
    }
    v73 = *(_QWORD *)(v51 + 16);
    LODWORD(v72) = *(unsigned __int16 *)(v51 + 10);
    v78[6] = &v72;
    LODWORD(v78[0]) = v52 | 0x18;
    v78[7] = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
    LODWORD(v78[0]) = v52 | 0x8018;
    inserted = WfpAleQueryOrInsertEndpointHandle(a1);
    LODWORD(v78[0]) |= 0x800u;
    v49 = *(_DWORD *)(a1 + 40) == 6;
    v78[14] = inserted;
    LODWORD(v78[10]) = *(_DWORD *)(a1 + 612);
    if ( v49 )
    {
      v58 = v78[63];
      if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
      {
        v58 = v75;
      }
      v78[63] = v58;
    }
    v54 = *(_QWORD *)(a1 + 488);
    LOBYTE(v78[74]) = *(_BYTE *)(v54 + 152);
    *(_OWORD *)&v78[75] = *(_OWORD *)(v54 + 160);
    v78[77] = *(_QWORD *)(v54 + 176);
    *(_OWORD *)&v78[81] = *(_OWORD *)(v54 + 192);
    *(_OWORD *)&v78[83] = *(_OWORD *)(v54 + 208);
    v24 = WfpAleClassify((unsigned __int16 *)&v74, (__int64)v78, 0LL, 0, v19, (_DWORD *)v22);
    if ( *v19 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x8000u);
    }
    v55 = 4;
    if ( a3 != 2 )
    {
      v55 = 8;
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 52), v55);
    if ( v24 )
    {
      goto LABEL_37;
    }
  }
  if ( *(_DWORD *)(a1 + 40) == 17 )
  {
    v24 = WfpAleProcessPostClassifySocketOptions(a1, (__int64)v78);
    if ( v24 )
    {
      goto LABEL_37;
    }
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x4000) == 0 || *(_DWORD *)(a1 + 40) != 17 || !v21 )
  {
    goto LABEL_34;
  }
  if ( a5 && (*(_DWORD *)(a1 + 52) & 0x10) == 0 )
  {
    *(_QWORD *)(a1 + 472) = a5;
  }
  *(_WORD *)(a1 + 62) = a7;
  v24 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v67);
  if ( !v24 )
  {
    v59 = (__int64)v67;
    v60 = 2LL;
    v61 = v67;
    v62 = (_OWORD *)v21;
    do
    {
      *v61 = *v62;
      v61[1] = v62[1];
      v61[2] = v62[2];
      v61[3] = v62[3];
      v61[4] = v62[4];
      v61[5] = v62[5];
      v61[6] = v62[6];
      v61 += 8;
      v63 = v62[7];
      v62 += 8;
      *(v61 - 1) = v63;
      --v60;
    }
    while ( v60 );
    *v61 = *v62;
    v61[1] = v62[1];
    v61[2] = v62[2];
    v61[3] = v62[3];
    v61[4] = v62[4];
    v24 = WfpAleSecureSocketAdd(a1, a3, (__int64)WfpAlepAuthorizePortSecureCompletion, v59, 0LL);
    if ( !v24 )
    {
      *v19 = 1;
LABEL_34:
      if ( !*v19 && v21 )
      {
        WfpAlepAuthorizePortUpdateEndpoint(v21);
      }
    }
  }
LABEL_37:
  if ( *((_QWORD *)&v66 + 1) )
  {
    WfpPoolFree((void **)&v66 + 1);
    *((_QWORD *)&v66 + 1) = 0LL;
    LODWORD(v66) = 0;
  }
  if ( !*v19 )
  {
    if ( *(_DWORD *)v22 == 4097 && HIBYTE(auditInformation) )
    {
      WfpAleAuditEvent(
        5159,
        16,
        a2,
        *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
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
        *(void **)(v22 + 16),
        *(_DWORD *)v22,
        v79[2 * a4[12] + 1],
        v79[2 * a4[12] + 1],
        HIBYTE(*(_DWORD *)(a1 + 48)) & 1);
    }
    else if ( (_BYTE)auditInformation )
    {
      WfpAleAuditEvent(
        5158,
        8,
        a2,
        *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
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
        *(void **)(v22 + 16),
        *(_DWORD *)v22,
        v79[2 * a4[12] + 1],
        v79[2 * a4[12] + 1],
        HIBYTE(*(_DWORD *)(a1 + 48)) & 1);
    }
  }
  if ( v24 )
  {
    WfpReportError(v24, "WfpAlepAuthorizeOrClassifyPort");
  }
  return v24;
}
