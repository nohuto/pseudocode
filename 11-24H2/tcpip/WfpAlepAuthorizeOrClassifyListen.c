/*
 * XREFs of WfpAlepAuthorizeOrClassifyListen @ 0x140118E70
 * Callers:
 *     WfpAleAuthorizeListen @ 0x140112CF8 (WfpAleAuthorizeListen.c)
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x140118CB4 (WfpAlepReauthorizeOrReclassifyListen.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAleInsertEndpoint @ 0x140055288 (WfpAleInsertEndpoint.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x14006EC50 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleClassify @ 0x140071A54 (WfpAleClassify.c)
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     WfpAleMarshalFqbnValue @ 0x14008A834 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x140161C28 (WfpAleSecureSocketAdd.c)
 *     WPP_SF_S_IPV4_d @ 0x1401641E8 (WPP_SF_S_IPV4_d.c)
 *     WPP_SF_S_IPV6_d @ 0x140164288 (WPP_SF_S_IPV6_d.c)
 *     WfpAleAuditEvent @ 0x14016A2C0 (WfpAleAuditEvent.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyListen(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _OWORD *a5,
        __int16 a6,
        char a7,
        char a8,
        int a9,
        int a10,
        _OWORD *a11,
        char a12,
        char a13,
        _BYTE *a14,
        __int64 a15)
{
  _BYTE *v15; // r14
  _OWORD *v16; // rdi
  __int64 v18; // r12
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  void *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // r14
  int v31; // r8d
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  bool v39; // zf
  __int64 v40; // r8
  int v41; // ecx
  int v42; // eax
  __int64 v43; // rdx
  int v44; // ecx
  int v45; // eax
  __int64 v46; // rcx
  int v47; // eax
  __int64 v48; // rcx
  int v49; // eax
  __int64 v50; // rax
  int v51; // edx
  signed __int64 inserted; // rax
  __int64 v53; // rcx
  int v54; // eax
  __int64 v55; // rcx
  __int128 v56; // xmm1
  __int64 v57; // r9
  _OWORD *v58; // rax
  __int64 v59; // rcx
  __int128 v60; // xmm1
  int v61; // r8d
  int v62; // r8d
  int v63; // r8d
  int v64; // r8d
  int v67; // [rsp+A4h] [rbp-7Ch] BYREF
  __int64 v68; // [rsp+A8h] [rbp-78h] BYREF
  __int128 v69; // [rsp+B0h] [rbp-70h] BYREF
  _DWORD v70[2]; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v71; // [rsp+C8h] [rbp-58h]
  __int64 v72; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v73; // [rsp+D8h] [rbp-48h]
  _DWORD v74[2]; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v75; // [rsp+E8h] [rbp-38h]
  unsigned __int16 v76[2]; // [rsp+F0h] [rbp-30h] BYREF
  int v77; // [rsp+F4h] [rbp-2Ch]
  _QWORD *v78; // [rsp+F8h] [rbp-28h]
  __int128 v79; // [rsp+100h] [rbp-20h] BYREF
  __int64 v80; // [rsp+110h] [rbp-10h]
  _QWORD v81[86]; // [rsp+120h] [rbp+0h] BYREF
  _QWORD v82[30]; // [rsp+3D0h] [rbp+2B0h] BYREF
  __int128 v83; // [rsp+4C0h] [rbp+3A0h] BYREF
  __int128 v84; // [rsp+4D0h] [rbp+3B0h] BYREF

  v15 = a14;
  v16 = a11;
  v18 = a15;
  v68 = 0LL;
  v74[1] = 0;
  v70[1] = 0;
  v76[1] = 0;
  LODWORD(v73) = 0;
  *(_QWORD *)&v83 = a14;
  v79 = 0LL;
  v80 = 0LL;
  v72 = 0LL;
  v69 = 0LL;
  memset(v81, 0, 0x2A8uLL);
  memset(v82, 0, sizeof(v82));
  v22 = *(_QWORD *)(a1 + 488);
  v23 = *(_QWORD *)(a1 + 480);
  v77 = *a3;
  v78 = v82;
  v76[0] = a2;
  v75 = *(_QWORD *)(v23 + 16);
  v74[0] = *(unsigned __int16 *)(v23 + 10);
  v24 = 2LL * a3[1];
  LODWORD(v82[v24]) = 12;
  v82[v24 + 1] = v74;
  v71 = v22 + 224;
  v70[0] = *(_DWORD *)(v22 + 72);
  v25 = 2LL * a3[2];
  LODWORD(v82[v25]) = 16;
  v82[v25 + 1] = v70;
  v26 = &gAleNullSid;
  if ( *(_QWORD *)(v22 + 280) )
    v26 = *(void **)(v22 + 280);
  v27 = 2LL * a3[15];
  LODWORD(v82[v27]) = 16;
  v82[v27 + 1] = v70;
  v28 = 2LL * a3[12];
  LODWORD(v82[v28]) = 13;
  v82[v28 + 1] = v26;
  v29 = *(_QWORD *)(v22 + 144);
  if ( v29 )
  {
    v30 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v29 + 8) + 32LL), (unsigned int *)&v69);
    if ( v30 )
      goto LABEL_63;
    v15 = (_BYTE *)v83;
  }
  v31 = a9;
  v32 = 2LL * a3[13];
  v33 = 2LL * a3[9];
  LODWORD(v82[v32]) = 12;
  v82[v32 + 1] = &v69;
  *(_OWORD *)&v82[2 * a3[3]] = *a5;
  v34 = 2LL * a3[5];
  LODWORD(v82[v34]) = 2;
  LOWORD(v82[v34 + 1]) = __ROR2__(a6, 8);
  v35 = 2LL * a3[4];
  LODWORD(v82[v35]) = 1;
  LOBYTE(v82[v35 + 1]) = a7;
  v36 = 2LL * a3[6];
  LODWORD(v82[v36]) = 4;
  v82[v36 + 1] = &a8;
  v37 = 2LL * a3[7];
  v38 = 2LL * a3[8];
  v39 = v31 == 24;
  LODWORD(v82[v37]) = 3;
  LODWORD(v82[v37 + 1]) = v31;
  LODWORD(v37) = a10;
  v40 = a3[10];
  LODWORD(v82[v38]) = 3;
  LODWORD(v82[v38 + 1]) = v37;
  LODWORD(v82[v33]) = 3;
  v41 = v39 | 4;
  if ( !a12 )
    v41 = v39;
  v42 = v41 | 0x20000;
  if ( !a13 )
    v42 = v41;
  LODWORD(v82[v33 + 1]) = v42;
  if ( a4 )
  {
    v43 = *(_QWORD *)(a4 + 8);
    v44 = 0;
    LODWORD(v82[2 * (unsigned int)v40]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(v43 + 48) + 12LL) != 131 )
      v44 = *(_DWORD *)(v43 + 56);
    LODWORD(v82[2 * v40 + 1]) = v44;
  }
  else
  {
    LODWORD(v82[2 * (unsigned int)v40]) = 0;
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
  {
    v45 = *(_DWORD *)(a1 + 508);
    v46 = 2LL * a3[11];
    LODWORD(v82[v46]) = 3;
    LODWORD(v82[v46 + 1]) = v45;
  }
  v47 = *(_DWORD *)(a1 + 612);
  v48 = 2LL * a3[14];
  *(_QWORD *)&v79 = a1;
  v39 = *(_DWORD *)(a1 + 680) == 1;
  BYTE8(v79) = 1;
  LODWORD(v82[v48]) = 3;
  LODWORD(v82[v48 + 1]) = v47;
  v81[79] = &v81[78];
  v81[78] = &v81[78];
  v49 = HIDWORD(v81[0]);
  if ( v39 )
  {
    v49 = HIDWORD(v81[0]) | 0x80000;
    HIDWORD(v81[0]) |= 0x80000u;
  }
  if ( a13 )
    HIDWORD(v81[0]) = v49 | 0x20;
  v81[1] = &v79;
  v50 = *(_QWORD *)(a1 + 480);
  v51 = LODWORD(v81[0]) | 0xA0;
  LODWORD(v81[0]) |= 0xA0u;
  v81[8] = *(_QWORD *)(v50 + 32);
  if ( v16 )
  {
    v51 |= 0x4000u;
    v81[13] = v16;
  }
  LODWORD(v81[0]) = v51 | 0x8000;
  inserted = WfpAleQueryOrInsertEndpointHandle(a1);
  v53 = *(_QWORD *)(a1 + 480);
  v81[14] = inserted;
  v73 = *(_QWORD *)(v53 + 16);
  LODWORD(v72) = *(unsigned __int16 *)(v53 + 10);
  v81[6] = &v72;
  v39 = *(_WORD *)(a1 + 60) == 23;
  LODWORD(v81[0]) |= 0x18u;
  v81[7] = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
  if ( v39 && !*(_QWORD *)(a1 + 536) )
    WfpAleInsertEndpoint(a1);
  v54 = v81[0];
  if ( *(_QWORD *)(a1 + 536) )
  {
    v54 = LODWORD(v81[0]) | 0x8000;
    v81[14] = *(_QWORD *)(a1 + 536);
  }
  v55 = *(_QWORD *)(a1 + 488);
  LODWORD(v81[0]) = v54 | 0x800;
  LODWORD(v81[10]) = *(_DWORD *)(a1 + 612);
  v81[63] = *(_QWORD *)(a1 + 352);
  LOBYTE(v81[74]) = *(_BYTE *)(v55 + 152);
  *(_OWORD *)&v81[75] = *(_OWORD *)(v55 + 160);
  v81[77] = *(_QWORD *)(v55 + 176);
  *(_OWORD *)&v81[81] = *(_OWORD *)(v55 + 192);
  v56 = *(_OWORD *)(v55 + 208);
  *(_OWORD *)v18 = 0LL;
  *(_OWORD *)(v18 + 16) = 0LL;
  *(_QWORD *)(v18 + 32) = 0LL;
  *(_DWORD *)v18 = 4097;
  *(_OWORD *)&v81[83] = v56;
  v30 = WfpAleClassify(v76, (__int64)v81, 0LL, 0, v15, (_DWORD *)v18);
  if ( *(_BYTE *)v83 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x8000u);
  if ( !v30 )
  {
    v30 = WfpAleProcessPostClassifySocketOptions(a1, (__int64)v81);
    if ( !v30 )
    {
      if ( (*(_DWORD *)(a1 + 48) & 0x4000) == 0 || !v16 )
        goto LABEL_46;
      if ( a4 && (*(_DWORD *)(a1 + 52) & 0x10) == 0 )
        *(_QWORD *)(a1 + 472) = a4;
      *(_WORD *)(a1 + 62) = a6;
      v30 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v68);
      if ( !v30 )
      {
        v57 = v68;
        v58 = (_OWORD *)v68;
        v59 = 2LL;
        do
        {
          *v58 = *v16;
          v58[1] = v16[1];
          v58[2] = v16[2];
          v58[3] = v16[3];
          v58[4] = v16[4];
          v58[5] = v16[5];
          v58[6] = v16[6];
          v58 += 8;
          v60 = v16[7];
          v16 += 8;
          *(v58 - 1) = v60;
          --v59;
        }
        while ( v59 );
        *v58 = *v16;
        v58[1] = v16[1];
        v58[2] = v16[2];
        v58[3] = v16[3];
        v58[4] = v16[4];
        if ( *(_WORD *)(a1 + 60) == 2 || (v57 = v68, (*(_DWORD *)(a1 + 48) & 8) != 0) )
        {
          *(_WORD *)(v57 + 226) = *(_WORD *)(a1 + 60);
          *(_WORD *)(v57 + 228) = *(_WORD *)(a1 + 60);
        }
        else
        {
          *(_WORD *)(v68 + 226) = *(_WORD *)(a1 + 60);
          *(_WORD *)(v57 + 228) = 2;
        }
        v30 = WfpAleSecureSocketAdd(
                a1,
                *(unsigned __int16 *)(a1 + 60),
                (unsigned int)WfpAlepAuthorizeListenSecureCompletion,
                v57,
                0LL);
        if ( !v30 )
        {
          *(_BYTE *)v83 = 1;
LABEL_46:
          if ( *(_WORD *)(a1 + 60) == 2 )
          {
            v67 = 0;
            if ( a4 )
              v67 = ***(_DWORD ***)(a4 + 16);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              v61 = (unsigned __int16)__ROR2__(a6, 8);
              WPP_SF_S_IPV4_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10,
                v61,
                *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
                (__int64)&v67,
                v61);
            }
          }
          else
          {
            v84 = 0LL;
            if ( a4 )
              v84 = *(_OWORD *)**(_QWORD **)(a4 + 16);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              v62 = (unsigned __int16)__ROR2__(a6, 8);
              WPP_SF_S_IPV6_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11,
                v62,
                *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
                (__int64)&v84,
                v62);
            }
          }
          if ( a4 && (*(_DWORD *)(a1 + 52) & 0x10) == 0 )
            *(_QWORD *)(a1 + 472) = a4;
          *(_WORD *)(a1 + 62) = a6;
        }
      }
    }
  }
LABEL_63:
  if ( *((_QWORD *)&v69 + 1) )
  {
    WfpPoolFree((void **)&v69 + 1);
    *((_QWORD *)&v69 + 1) = 0LL;
    LODWORD(v69) = 0;
  }
  if ( !*(_BYTE *)v83 )
  {
    if ( *(_DWORD *)v18 == 4097 )
    {
      if ( *(_WORD *)(a1 + 60) == 2 )
      {
        LODWORD(v83) = 0;
        if ( a4 )
          LODWORD(v83) = ***(_DWORD ***)(a4 + 16);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v63 = (unsigned __int16)__ROR2__(a6, 8);
          WPP_SF_S_IPV4_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12,
            v63,
            *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
            (__int64)&v83,
            v63);
        }
      }
      else
      {
        v83 = 0LL;
        if ( a4 )
          v83 = *(_OWORD *)**(_QWORD **)(a4 + 16);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v64 = (unsigned __int16)__ROR2__(a6, 8);
          WPP_SF_S_IPV6_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            13,
            v64,
            *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
            (__int64)&v83,
            v64);
        }
      }
      if ( HIBYTE(auditInformation) )
        WfpAleAuditEvent(
          5155,
          16,
          a2,
          *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL),
          *(_WORD *)(a1 + 60),
          a4,
          a6,
          0LL,
          0,
          *(_WORD *)(a1 + 40),
          *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL),
          0LL,
          0LL,
          *(_QWORD *)(v18 + 16),
          *(_DWORD *)v18,
          v82[2 * a3[10] + 1],
          v82[2 * a3[10] + 1],
          HIBYTE(*(_DWORD *)(a1 + 48)) & 1);
    }
    else if ( (_BYTE)auditInformation )
    {
      WfpAleAuditEvent(
        5154,
        8,
        a2,
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL),
        *(_WORD *)(a1 + 60),
        a4,
        a6,
        0LL,
        0,
        *(_WORD *)(a1 + 40),
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL),
        0LL,
        0LL,
        *(_QWORD *)(v18 + 16),
        *(_DWORD *)v18,
        v82[2 * a3[10] + 1],
        v82[2 * a3[10] + 1],
        HIBYTE(*(_DWORD *)(a1 + 48)) & 1);
    }
  }
  if ( v30 )
    WfpReportError(v30, (int)"WfpAlepAuthorizeOrClassifyListen");
  return v30;
}
