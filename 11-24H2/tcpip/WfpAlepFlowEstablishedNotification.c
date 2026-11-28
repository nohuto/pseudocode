/*
 * XREFs of WfpAlepFlowEstablishedNotification @ 0x140070F9C
 * Callers:
 *     WfpAleAuthorizeAcceptComplete @ 0x140062360 (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleAuthorizeConnectComplete @ 0x14006374C (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleConnectCompletionNotification @ 0x14006FE90 (WfpAleConnectCompletionNotification.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     InitializeEndpointContextFromParentContext @ 0x14004D124 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleClassify @ 0x140071A54 (WfpAleClassify.c)
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     WfpAleMarshalFqbnValue @ 0x14008A834 (WfpAleMarshalFqbnValue.c)
 *     AleGetOriginalAppId @ 0x14012EFF4 (AleGetOriginalAppId.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1401324BC (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x140160D74 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x14016973C (WfpAleQueryPeerTokenInformation.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpAlepFlowEstablishedNotification(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        int a4,
        __int16 a5,
        __int64 a6,
        _OWORD *a7,
        unsigned __int16 a8,
        char a9,
        char a10,
        __int64 a11,
        __int128 *a12,
        unsigned __int16 a13,
        char a14,
        __int64 a15,
        __int64 a16,
        int a17,
        int a18,
        __int64 a19,
        char a20,
        _BYTE *a21,
        _BYTE *a22,
        int a23,
        __int64 a24)
{
  __int64 v24; // r13
  __int64 v26; // r14
  __int64 v29; // rsi
  char v30; // r15
  int v31; // eax
  __int64 v32; // rax
  char v33; // r15
  __int64 OriginalAppId; // r13
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rax
  void *v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  __int16 v44; // r8
  __int64 v45; // rax
  __int128 *v46; // rax
  __int128 v47; // xmm0
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int16 v52; // ax
  __int64 v53; // r12
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rax
  bool v60; // zf
  char v61; // al
  int v62; // ecx
  int v63; // edx
  int v64; // r8d
  __int64 v65; // rax
  __int64 v66; // rcx
  int v67; // edx
  __int64 v68; // rcx
  signed __int64 inserted; // rax
  __int64 v70; // rcx
  signed __int64 v71; // rdi
  signed __int64 v72; // rax
  int v73; // ecx
  __int64 v74; // rcx
  char IsFilterPresent; // al
  __int64 v77; // r9
  __int64 v78; // rax
  __int64 v79; // rcx
  unsigned int v80; // edx
  int v81; // eax
  __int64 v82; // rdx
  int v83; // ecx
  __int64 v84; // rax
  __int64 v85; // rax
  int v86; // [rsp+30h] [rbp-D0h]
  char v87; // [rsp+50h] [rbp-B0h]
  __int64 v88; // [rsp+58h] [rbp-A8h]
  __int64 v90; // [rsp+68h] [rbp-98h] BYREF
  __int128 v91; // [rsp+70h] [rbp-90h] BYREF
  __int64 v92; // [rsp+80h] [rbp-80h] BYREF
  __int64 v93; // [rsp+88h] [rbp-78h] BYREF
  __int64 v94; // [rsp+90h] [rbp-70h]
  _BYTE *v95; // [rsp+98h] [rbp-68h]
  _DWORD v96[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v97; // [rsp+A8h] [rbp-58h]
  __int64 v98; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v99; // [rsp+B8h] [rbp-48h]
  __int64 v100; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v101; // [rsp+C8h] [rbp-38h]
  __int64 v102; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v103; // [rsp+D8h] [rbp-28h]
  __int64 v104; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v105; // [rsp+E8h] [rbp-18h]
  _DWORD v106[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v107; // [rsp+F8h] [rbp-8h]
  _WORD v108[2]; // [rsp+100h] [rbp+0h] BYREF
  int v109; // [rsp+104h] [rbp+4h]
  _OWORD *v110; // [rsp+108h] [rbp+8h]
  __int64 v111; // [rsp+110h] [rbp+10h]
  __int64 v112; // [rsp+118h] [rbp+18h]
  _BYTE *v113; // [rsp+120h] [rbp+20h]
  __int64 v114; // [rsp+128h] [rbp+28h]
  __int64 v115; // [rsp+130h] [rbp+30h]
  __int128 v116; // [rsp+138h] [rbp+38h] BYREF
  __int64 v117; // [rsp+148h] [rbp+48h]
  __int128 v118; // [rsp+150h] [rbp+50h]
  __int128 v119; // [rsp+160h] [rbp+60h]
  __int128 v120; // [rsp+170h] [rbp+70h]
  _QWORD v121[86]; // [rsp+190h] [rbp+90h] BYREF
  _OWORD v122[25]; // [rsp+440h] [rbp+340h] BYREF

  v24 = a11;
  v26 = a16;
  v94 = a6;
  v111 = a15;
  v115 = a19;
  v95 = a21;
  v113 = a22;
  v114 = a24;
  v29 = 0LL;
  v90 = 0LL;
  v30 = 0;
  v87 = 0;
  v92 = 0LL;
  v93 = 0LL;
  v31 = *(_DWORD *)(a1 + 48);
  v88 = a11;
  v118 = 0LL;
  v119 = 0LL;
  v120 = 0LL;
  v91 = 0LL;
  if ( (v31 & 0x200) != 0 || (v29 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0) && !v26 )
      goto LABEL_4;
    v29 = KfdAleAcquireFlowHandleForFlow(a1, v26, &v90);
    if ( v29 )
      goto LABEL_58;
    v87 = 1;
    if ( v26 )
    {
      v32 = v26;
      v33 = HIBYTE(*(_DWORD *)(v26 + 48)) & 1;
    }
    else
    {
LABEL_4:
      v32 = a1;
      v33 = (*(_DWORD *)(a1 + 48) & 0x1000000) != 0;
    }
    v112 = v32 + 168;
    if ( a20 )
    {
      v53 = v94;
      goto LABEL_55;
    }
    LODWORD(v99) = 0;
    LODWORD(v101) = 0;
    LODWORD(v103) = 0;
    LODWORD(v105) = 0;
    v98 = 0LL;
    OriginalAppId = 0LL;
    v100 = 0LL;
    v102 = 0LL;
    v104 = 0LL;
    v106[1] = 0;
    v96[1] = 0;
    v108[1] = 0;
    v116 = 0LL;
    v117 = 0LL;
    memset(v122, 0, sizeof(v122));
    memset(v121, 0, 0x2A8uLL);
    v36 = *(_QWORD *)(a1 + 488);
    v37 = *(_QWORD *)(a1 + 480);
    v121[79] = &v121[78];
    v121[78] = &v121[78];
    v108[0] = a2;
    v109 = *a3;
    v110 = v122;
    v107 = *(_QWORD *)(v37 + 16);
    v106[0] = *(unsigned __int16 *)(v37 + 10);
    v38 = a3[1];
    LODWORD(v122[v38]) = 12;
    *((_QWORD *)&v122[v38] + 1) = v106;
    v97 = v36 + 224;
    v96[0] = *(_DWORD *)(v36 + 72);
    v39 = a3[2];
    LODWORD(v122[v39]) = 16;
    *((_QWORD *)&v122[v39] + 1) = v96;
    v40 = &gAleNullSid;
    if ( *(_QWORD *)(v36 + 280) )
      v40 = *(void **)(v36 + 280);
    v41 = a3[37];
    LODWORD(v122[v41]) = 13;
    *((_QWORD *)&v122[v41] + 1) = v40;
    v42 = a3[41];
    LODWORD(v122[v42]) = 16;
    *((_QWORD *)&v122[v42] + 1) = v96;
    v43 = *(_QWORD *)(v36 + 144);
    if ( v43 )
    {
      v29 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v43 + 8) + 32LL), &v91, v35);
      if ( v29 )
        goto LABEL_57;
    }
    v44 = *(_WORD *)(a1 + 60);
    v45 = a3[38];
    LODWORD(v122[v45]) = 12;
    *((_QWORD *)&v122[v45] + 1) = &v91;
    v46 = a12;
    v122[a3[3]] = *a7;
    v47 = *v46;
    LOBYTE(v46) = a14;
    v122[a3[7]] = v47;
    v48 = a3[11];
    LODWORD(v122[v48]) = 1;
    BYTE8(v122[v48]) = (_BYTE)v46;
    v49 = a3[6];
    LODWORD(v122[v49]) = 1;
    BYTE8(v122[v49]) = a4;
    if ( (v44 != 2 || a4 != 1) && (v44 != 23 || a4 != 58) )
    {
      v50 = a3[5];
      LODWORD(v122[v50]) = 2;
      WORD4(v122[v50]) = __ROR2__(a8, 8);
      v51 = a3[8];
      v52 = __ROR2__(a13, 8);
      LODWORD(v122[v51]) = 2;
      WORD4(v122[v51]) = v52;
      goto LABEL_16;
    }
    v77 = v111;
    v78 = 2LL * a3[5];
    v79 = a3[8];
    v80 = *(unsigned __int8 *)(v111 + 4);
    *((_DWORD *)v122 + 2 * v78) = 2;
    *((_WORD *)v122 + 4 * v78 + 4) = v80;
    LOWORD(v78) = *(unsigned __int8 *)(v77 + 5);
    LODWORD(v122[v79]) = 2;
    WORD4(v122[v79]) = v78;
    if ( v44 == 2 )
    {
      if ( (unsigned __int8)v80 > 0x12u )
        goto LABEL_16;
      v83 = 418049;
      if ( !_bittest(&v83, v80) )
        goto LABEL_16;
    }
    else if ( (unsigned __int8)(v80 + 0x80) > 1u )
    {
      goto LABEL_16;
    }
    v81 = *(_DWORD *)v77;
    LODWORD(v121[0]) |= 0x8000000u;
    LODWORD(v121[25]) = v81;
LABEL_16:
    v53 = v94;
    v54 = 2LL * a3[4];
    v55 = a3[13];
    v56 = *(_QWORD *)(v94 + 8);
    *((_DWORD *)v122 + 2 * v54) = 1;
    *((_BYTE *)v122 + 8 * v54 + 8) = a9;
    v57 = a3[12];
    LODWORD(v122[v57]) = 4;
    *((_QWORD *)&v122[v57] + 1) = &a10;
    LODWORD(v122[v55]) = 3;
    DWORD2(v122[v55]) = *(_DWORD *)(*(_QWORD *)(v56 + 48) + 12LL);
    v58 = a3[14];
    LODWORD(v122[v58]) = 3;
    v59 = a3[15];
    DWORD2(v122[v58]) = *(_DWORD *)(*(_QWORD *)(v56 + 48) + 16LL);
    v60 = *(_DWORD *)(a1 + 40) == 6;
    LODWORD(v54) = a17;
    LODWORD(v122[v59]) = 3;
    DWORD2(v122[v59]) = v54;
    if ( !v60 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
    {
      v61 = *(_BYTE *)(v26 + 493);
      if ( v61 == 1 )
      {
        HIDWORD(v121[0]) |= 0x40u;
      }
      else if ( v61 == 2 )
      {
        HIDWORD(v121[0]) |= 0x80u;
      }
    }
    else
    {
      v26 = a1;
    }
    if ( *(_QWORD *)(v26 + 448) && (*(_DWORD *)(v26 + 52) & 0x10000) != 0 )
      OriginalAppId = AleGetOriginalAppId(*(_QWORD *)(v26 + 448));
    if ( OriginalAppId )
    {
      v82 = a3[36];
      v99 = *(_QWORD *)(OriginalAppId + 8);
      LODWORD(v98) = *(unsigned __int16 *)(OriginalAppId + 2);
      LODWORD(v122[(unsigned int)v82]) = 12;
      *((_QWORD *)&v122[v82] + 1) = &v98;
    }
    else
    {
      LODWORD(v122[a3[36]]) = 0;
    }
    v62 = 0;
    LODWORD(v122[a3[16]]) = 3;
    if ( v112 )
    {
      v62 = 2 * (*(_DWORD *)(v112 + 32) & 1);
      if ( (*(_DWORD *)(v112 + 32) & 0x800) != 0 )
        v62 |= 0x10000u;
    }
    v63 = v62 | 1;
    if ( !v33 )
      v63 = v62;
    if ( (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
      v63 |= 0x10u;
    if ( OriginalAppId )
      v63 |= 0x200000u;
    DWORD2(v122[a3[16]]) = v63;
    if ( *(_QWORD *)(v26 + 248) )
    {
      WfpAleQueryPeerTokenInformation(v26, &v93, &v92);
      if ( v92 )
      {
        v101 = v92 + 224;
        LODWORD(v100) = *(_DWORD *)(v92 + 72);
        v84 = a3[9];
        LODWORD(v122[v84]) = 16;
        *((_QWORD *)&v122[v84] + 1) = &v100;
      }
      if ( v93 )
      {
        v103 = v93 + 224;
        LODWORD(v102) = *(_DWORD *)(v93 + 72);
        v85 = a3[10];
        LODWORD(v122[v85]) = 16;
        *((_QWORD *)&v122[v85] + 1) = &v102;
      }
    }
    v64 = *(_DWORD *)(a1 + 612);
    v65 = a3[40];
    v60 = *(_DWORD *)(a1 + 680) == 1;
    *(_QWORD *)&v116 = a1;
    BYTE8(v116) = 0;
    LODWORD(v122[v65]) = 3;
    DWORD2(v122[v65]) = v64;
    v121[70] = a1;
    if ( v60 )
      HIDWORD(v121[0]) |= 0x80000u;
    v66 = *(_QWORD *)(a1 + 480);
    v67 = LODWORD(v121[0]) | 0x80;
    v121[1] = &v116;
    LODWORD(v121[0]) |= 0xA0u;
    v121[8] = *(_QWORD *)(v66 + 32);
    v105 = *(_QWORD *)(v66 + 16);
    LODWORD(v104) = *(unsigned __int16 *)(v66 + 10);
    v121[6] = &v104;
    LODWORD(v121[0]) = v67 | 0x38;
    v68 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
    v121[4] = v90;
    v121[7] = v68;
    LODWORD(v121[35]) = a18;
    LODWORD(v121[0]) = v67 | 0x83A;
    LODWORD(v121[10]) = v64;
    inserted = WfpAleQueryOrInsertEndpointHandle(a1);
    v70 = *(_QWORD *)(a1 + 544);
    v71 = inserted;
    if ( v70 )
      v72 = WfpAleQueryOrInsertEndpointHandle(v70);
    else
      v72 = 0LL;
    v73 = LODWORD(v121[0]) | 0x8000;
    v121[14] = v71;
    LODWORD(v121[0]) |= 0x8000u;
    if ( v72 )
    {
      v73 |= 0x4000000u;
      v121[24] = v72;
      LODWORD(v121[0]) = v73;
    }
    if ( DWORD2(v118) )
    {
      v73 |= 0x20000u;
      LODWORD(v121[15]) = DWORD2(v118);
      LODWORD(v121[0]) = v73;
    }
    if ( (_QWORD)v119 )
    {
      v73 |= 0x10000u;
      v121[16] = v119;
      LODWORD(v121[0]) = v73;
      LODWORD(v121[17]) = DWORD2(v119);
    }
    if ( (_QWORD)v120 )
    {
      v73 |= 0x800000u;
      v121[18] = v120;
      LODWORD(v121[0]) = v73;
      LODWORD(v121[19]) = DWORD2(v120);
    }
    if ( *(_DWORD *)(a1 + 40) == 6 )
    {
      v73 = v121[0];
      if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
        v121[63] = *(_QWORD *)(a1 + 352);
    }
    if ( *(_QWORD *)(a1 + 704) )
    {
      v121[33] = *(_QWORD *)(a1 + 704);
      LODWORD(v121[0]) = v73 | 0x80000000;
    }
    v74 = *(_QWORD *)(a1 + 488);
    v121[71] = *(_QWORD *)(v74 + 136);
    v121[73] = *(_QWORD *)(a1 + 712);
    LOBYTE(v121[74]) = *(_BYTE *)(v74 + 152);
    *(_OWORD *)&v121[75] = *(_OWORD *)(v74 + 160);
    v121[77] = *(_QWORD *)(v74 + 176);
    *(_OWORD *)&v121[81] = *(_OWORD *)(v74 + 192);
    *(_OWORD *)&v121[83] = *(_OWORD *)(v74 + 208);
    if ( v113 )
      BYTE2(v121[80]) = *v113;
    else
      BYTE2(v121[80]) = 0;
    v29 = WfpAleClassify((unsigned int)v108, (unsigned int)v121, v115, 0, 0LL, v114);
    if ( v29 )
      goto LABEL_57;
    if ( a5 == 2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      {
        v24 = v88;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          WPP_SF_S_IPV4_d_IPV4_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            19,
            (unsigned int)&WPP_30d6827cf76f3fcf3adf95cf3ef508d3_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
            **(_QWORD **)(v53 + 16),
            __ROR2__(a8, 8),
            v88,
            __ROR2__(a13, 8),
            *(_DWORD *)(a1 + 40));
        goto LABEL_55;
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    {
      v24 = v88;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        WPP_SF_S_IPV6_d_IPV6_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          20,
          (unsigned int)&WPP_30d6827cf76f3fcf3adf95cf3ef508d3_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
          **(_QWORD **)(v53 + 16),
          __ROR2__(a8, 8),
          v88,
          __ROR2__(a13, 8),
          *(_DWORD *)(a1 + 40));
      goto LABEL_55;
    }
    v24 = v88;
LABEL_55:
    if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
    {
      *v95 = 0;
    }
    else
    {
      LOBYTE(v86) = v33;
      IsFilterPresent = WfpStreamIsFilterPresent(*(unsigned __int16 *)(a1 + 60), a8, a13, v53, v24, a17, v86, &v90);
      *v95 = IsFilterPresent;
    }
LABEL_57:
    v30 = v87;
  }
LABEL_58:
  if ( *((_QWORD *)&v91 + 1) )
  {
    WfpPoolFree((char *)&v91 + 8);
    *((_QWORD *)&v91 + 1) = 0LL;
    LODWORD(v91) = 0;
  }
  if ( v30 )
    KfdAleReleaseFlowHandleForFlow(a1);
  if ( v29 )
    WfpReportError(v29, (int)"WfpAlepFlowEstablishedNotification");
  return v29;
}
