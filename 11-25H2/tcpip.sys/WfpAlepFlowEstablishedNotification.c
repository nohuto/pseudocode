/*
 * XREFs of WfpAlepFlowEstablishedNotification
 * Callers:
 *     WfpAleAuthorizeAcceptComplete
 *     WfpAleAuthorizeConnectComplete
 *     WfpAleConnectCompletionNotification
 * Callees:
 *     __security_check_cookie
 *     AleGetOriginalAppId
 *     InitializeEndpointContextFromParentContext
 *     memset
 *     WfpAleClassify
 *     WfpAleMarshalFqbnValue
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpAleQueryPeerTokenInformation
 *     WfpPoolFree
 *     WfpReportError
 *     WPP_SF_S_IPV4_d_IPV4_dd
 *     WPP_SF_S_IPV6_d_IPV6_dd
 */

__int64 __fastcall WfpAlepFlowEstablishedNotification(
        __int64 a1,
        unsigned __int16 a2,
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
        _DWORD *a24)
{
  __int64 v24; // r13
  __int64 v26; // r14
  __int64 v29; // rsi
  char v30; // r15
  int v31; // eax
  __int64 v32; // rax
  char v33; // r15
  __int64 OriginalAppId; // r13
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  void *v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  __int16 v43; // r8
  __int64 v44; // rax
  __int128 *v45; // rax
  __int128 v46; // xmm0
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int16 v51; // ax
  __int64 v52; // r12
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // rax
  __int64 v57; // rdx
  __int64 v58; // rax
  bool v59; // zf
  char v60; // al
  int v61; // ecx
  int v62; // edx
  int v63; // r8d
  __int64 v64; // rax
  __int64 v65; // rcx
  int v66; // edx
  __int64 v67; // rcx
  signed __int64 inserted; // rax
  __int64 v69; // rcx
  signed __int64 v70; // rdi
  signed __int64 v71; // rax
  int v72; // ecx
  __int64 v73; // rcx
  char IsFilterPresent; // al
  __int64 v76; // r9
  __int64 v77; // rax
  __int64 v78; // rcx
  unsigned int v79; // edx
  int v80; // eax
  __int64 v81; // rdx
  int v82; // ecx
  __int64 v83; // rax
  __int64 v84; // rax
  __int64 v85; // [rsp+28h] [rbp-D8h]
  __int64 v86; // [rsp+30h] [rbp-D0h]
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
  unsigned __int16 v108[2]; // [rsp+100h] [rbp+0h] BYREF
  int v109; // [rsp+104h] [rbp+4h]
  _OWORD *v110; // [rsp+108h] [rbp+8h]
  __int64 v111; // [rsp+110h] [rbp+10h]
  __int64 v112; // [rsp+118h] [rbp+18h]
  _BYTE *v113; // [rsp+120h] [rbp+20h]
  _DWORD *v114; // [rsp+128h] [rbp+28h]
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
    {
      goto LABEL_4;
    }
    v29 = KfdAleAcquireFlowHandleForFlow(a1, v26, (__int64)&v90);
    if ( v29 )
    {
      goto LABEL_58;
    }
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
      v52 = v94;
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
    v35 = *(_QWORD *)(a1 + 488);
    v36 = *(_QWORD *)(a1 + 480);
    v121[79] = &v121[78];
    v121[78] = &v121[78];
    v108[0] = a2;
    v109 = *a3;
    v110 = v122;
    v107 = *(_QWORD *)(v36 + 16);
    v106[0] = *(unsigned __int16 *)(v36 + 10);
    v37 = a3[1];
    LODWORD(v122[v37]) = 12;
    *((_QWORD *)&v122[v37] + 1) = v106;
    v97 = v35 + 224;
    v96[0] = *(_DWORD *)(v35 + 72);
    v38 = a3[2];
    LODWORD(v122[v38]) = 16;
    *((_QWORD *)&v122[v38] + 1) = v96;
    v39 = &gAleNullSid;
    if ( *(_QWORD *)(v35 + 280) )
    {
      v39 = *(void **)(v35 + 280);
    }
    v40 = a3[37];
    LODWORD(v122[v40]) = 13;
    *((_QWORD *)&v122[v40] + 1) = v39;
    v41 = a3[41];
    LODWORD(v122[v41]) = 16;
    *((_QWORD *)&v122[v41] + 1) = v96;
    v42 = *(_QWORD *)(v35 + 144);
    if ( v42 )
    {
      v29 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v42 + 8) + 32LL), (unsigned int *)&v91);
      if ( v29 )
      {
        goto LABEL_57;
      }
    }
    v43 = *(_WORD *)(a1 + 60);
    v44 = a3[38];
    LODWORD(v122[v44]) = 12;
    *((_QWORD *)&v122[v44] + 1) = &v91;
    v45 = a12;
    v122[a3[3]] = *a7;
    v46 = *v45;
    LOBYTE(v45) = a14;
    v122[a3[7]] = v46;
    v47 = a3[11];
    LODWORD(v122[v47]) = 1;
    BYTE8(v122[v47]) = (_BYTE)v45;
    v48 = a3[6];
    LODWORD(v122[v48]) = 1;
    BYTE8(v122[v48]) = a4;
    if ( (v43 != 2 || a4 != 1) && (v43 != 23 || a4 != 58) )
    {
      v49 = a3[5];
      LODWORD(v122[v49]) = 2;
      WORD4(v122[v49]) = __ROR2__(a8, 8);
      v50 = a3[8];
      v51 = __ROR2__(a13, 8);
      LODWORD(v122[v50]) = 2;
      WORD4(v122[v50]) = v51;
      goto LABEL_16;
    }
    v76 = v111;
    v77 = 2LL * a3[5];
    v78 = a3[8];
    v79 = *(unsigned __int8 *)(v111 + 4);
    *((_DWORD *)v122 + 2 * v77) = 2;
    *((_WORD *)v122 + 4 * v77 + 4) = v79;
    LOWORD(v77) = *(unsigned __int8 *)(v76 + 5);
    LODWORD(v122[v78]) = 2;
    WORD4(v122[v78]) = v77;
    if ( v43 == 2 )
    {
      if ( (unsigned __int8)v79 > 0x12u )
      {
        goto LABEL_16;
      }
      v82 = 418049;
      if ( !_bittest(&v82, v79) )
      {
        goto LABEL_16;
      }
    }
    else if ( (unsigned __int8)(v79 + 0x80) > 1u )
    {
      goto LABEL_16;
    }
    v80 = *(_DWORD *)v76;
    LODWORD(v121[0]) |= 0x8000000u;
    LODWORD(v121[25]) = v80;
LABEL_16:
    v52 = v94;
    v53 = 2LL * a3[4];
    v54 = a3[13];
    v55 = *(_QWORD *)(v94 + 8);
    *((_DWORD *)v122 + 2 * v53) = 1;
    *((_BYTE *)v122 + 8 * v53 + 8) = a9;
    v56 = a3[12];
    LODWORD(v122[v56]) = 4;
    *((_QWORD *)&v122[v56] + 1) = &a10;
    LODWORD(v122[v54]) = 3;
    DWORD2(v122[v54]) = *(_DWORD *)(*(_QWORD *)(v55 + 48) + 12LL);
    v57 = a3[14];
    LODWORD(v122[v57]) = 3;
    v58 = a3[15];
    DWORD2(v122[v57]) = *(_DWORD *)(*(_QWORD *)(v55 + 48) + 16LL);
    v59 = *(_DWORD *)(a1 + 40) == 6;
    LODWORD(v53) = a17;
    LODWORD(v122[v58]) = 3;
    DWORD2(v122[v58]) = v53;
    if ( !v59 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
    {
      v60 = *(_BYTE *)(v26 + 493);
      if ( v60 == 1 )
      {
        HIDWORD(v121[0]) |= 0x40u;
      }
      else if ( v60 == 2 )
      {
        HIDWORD(v121[0]) |= 0x80u;
      }
    }
    else
    {
      v26 = a1;
    }
    if ( *(_QWORD *)(v26 + 448) && (*(_DWORD *)(v26 + 52) & 0x10000) != 0 )
    {
      OriginalAppId = AleGetOriginalAppId(*(_QWORD *)(v26 + 448));
    }
    if ( OriginalAppId )
    {
      v81 = a3[36];
      v99 = *(_QWORD *)(OriginalAppId + 8);
      LODWORD(v98) = *(unsigned __int16 *)(OriginalAppId + 2);
      LODWORD(v122[(unsigned int)v81]) = 12;
      *((_QWORD *)&v122[v81] + 1) = &v98;
    }
    else
    {
      LODWORD(v122[a3[36]]) = 0;
    }
    v61 = 0;
    LODWORD(v122[a3[16]]) = 3;
    if ( v112 )
    {
      v61 = 2 * (*(_DWORD *)(v112 + 32) & 1);
      if ( (*(_DWORD *)(v112 + 32) & 0x800) != 0 )
      {
        v61 |= 0x10000u;
      }
    }
    v62 = v61 | 1;
    if ( !v33 )
    {
      v62 = v61;
    }
    if ( (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
    {
      v62 |= 0x10u;
    }
    if ( OriginalAppId )
    {
      v62 |= 0x200000u;
    }
    DWORD2(v122[a3[16]]) = v62;
    if ( *(_QWORD *)(v26 + 248) )
    {
      WfpAleQueryPeerTokenInformation((KSPIN_LOCK *)v26, &v93, &v92);
      if ( v92 )
      {
        v101 = v92 + 224;
        LODWORD(v100) = *(_DWORD *)(v92 + 72);
        v83 = a3[9];
        LODWORD(v122[v83]) = 16;
        *((_QWORD *)&v122[v83] + 1) = &v100;
      }
      if ( v93 )
      {
        v103 = v93 + 224;
        LODWORD(v102) = *(_DWORD *)(v93 + 72);
        v84 = a3[10];
        LODWORD(v122[v84]) = 16;
        *((_QWORD *)&v122[v84] + 1) = &v102;
      }
    }
    v63 = *(_DWORD *)(a1 + 612);
    v64 = a3[40];
    v59 = *(_DWORD *)(a1 + 680) == 1;
    *(_QWORD *)&v116 = a1;
    BYTE8(v116) = 0;
    LODWORD(v122[v64]) = 3;
    DWORD2(v122[v64]) = v63;
    v121[70] = a1;
    if ( v59 )
    {
      HIDWORD(v121[0]) |= 0x80000u;
    }
    v65 = *(_QWORD *)(a1 + 480);
    v66 = LODWORD(v121[0]) | 0x80;
    v121[1] = &v116;
    LODWORD(v121[0]) |= 0xA0u;
    v121[8] = *(_QWORD *)(v65 + 32);
    v105 = *(_QWORD *)(v65 + 16);
    LODWORD(v104) = *(unsigned __int16 *)(v65 + 10);
    v121[6] = &v104;
    LODWORD(v121[0]) = v66 | 0x38;
    v67 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
    v121[4] = v90;
    v121[7] = v67;
    LODWORD(v121[35]) = a18;
    LODWORD(v121[0]) = v66 | 0x83A;
    LODWORD(v121[10]) = v63;
    inserted = WfpAleQueryOrInsertEndpointHandle(a1);
    v69 = *(_QWORD *)(a1 + 544);
    v70 = inserted;
    if ( v69 )
    {
      v71 = WfpAleQueryOrInsertEndpointHandle(v69);
    }
    else
    {
      v71 = 0LL;
    }
    v72 = LODWORD(v121[0]) | 0x8000;
    v121[14] = v70;
    LODWORD(v121[0]) |= 0x8000u;
    if ( v71 )
    {
      v72 |= 0x4000000u;
      v121[24] = v71;
      LODWORD(v121[0]) = v72;
    }
    if ( DWORD2(v118) )
    {
      v72 |= 0x20000u;
      LODWORD(v121[15]) = DWORD2(v118);
      LODWORD(v121[0]) = v72;
    }
    if ( (_QWORD)v119 )
    {
      v72 |= 0x10000u;
      v121[16] = v119;
      LODWORD(v121[0]) = v72;
      LODWORD(v121[17]) = DWORD2(v119);
    }
    if ( (_QWORD)v120 )
    {
      v72 |= 0x800000u;
      v121[18] = v120;
      LODWORD(v121[0]) = v72;
      LODWORD(v121[19]) = DWORD2(v120);
    }
    if ( *(_DWORD *)(a1 + 40) == 6 )
    {
      v72 = v121[0];
      if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
      {
        v121[63] = *(_QWORD *)(a1 + 352);
      }
    }
    if ( *(_QWORD *)(a1 + 704) )
    {
      v121[33] = *(_QWORD *)(a1 + 704);
      LODWORD(v121[0]) = v72 | 0x80000000;
    }
    v73 = *(_QWORD *)(a1 + 488);
    v121[71] = *(_QWORD *)(v73 + 136);
    v121[73] = *(_QWORD *)(a1 + 712);
    LOBYTE(v121[74]) = *(_BYTE *)(v73 + 152);
    *(_OWORD *)&v121[75] = *(_OWORD *)(v73 + 160);
    v121[77] = *(_QWORD *)(v73 + 176);
    *(_OWORD *)&v121[81] = *(_OWORD *)(v73 + 192);
    *(_OWORD *)&v121[83] = *(_OWORD *)(v73 + 208);
    if ( v113 )
    {
      BYTE2(v121[80]) = *v113;
    }
    else
    {
      BYTE2(v121[80]) = 0;
    }
    v29 = WfpAleClassify(v108, (__int64)v121, v115, 0, 0LL, v114);
    if ( v29 )
    {
      goto LABEL_57;
    }
    if ( a5 == 2 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
      {
        v24 = v88;
        if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
        {
          LODWORD(v85) = (unsigned __int16)__ROR2__(a8, 8);
          WPP_SF_S_IPV4_d_IPV4_dd(
            WPP_GLOBAL_Control->Logger,
            0x13u,
            (__int64)&WPP_30d6827cf76f3fcf3adf95cf3ef508d3_Traceguids,
            *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
            **(_QWORD **)(v52 + 16),
            v85,
            v88,
            (unsigned __int16)__ROR2__(a13, 8),
            *(_DWORD *)(a1 + 40));
        }
        goto LABEL_55;
      }
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
    {
      v24 = v88;
      if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        LODWORD(v85) = (unsigned __int16)__ROR2__(a8, 8);
        WPP_SF_S_IPV6_d_IPV6_dd(
          WPP_GLOBAL_Control->Logger,
          0x14u,
          (__int64)&WPP_30d6827cf76f3fcf3adf95cf3ef508d3_Traceguids,
          *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
          **(_QWORD **)(v52 + 16),
          v85,
          v88,
          (unsigned __int16)__ROR2__(a13, 8),
          *(_DWORD *)(a1 + 40));
      }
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
      LODWORD(v85) = a17;
      IsFilterPresent = WfpStreamIsFilterPresent(
                          *(unsigned __int16 *)(a1 + 60),
                          a8,
                          a13,
                          v52,
                          v24,
                          v85,
                          v86,
                          (__int64)&v90);
      *v95 = IsFilterPresent;
    }
LABEL_57:
    v30 = v87;
  }
LABEL_58:
  if ( *((_QWORD *)&v91 + 1) )
  {
    WfpPoolFree((void **)&v91 + 1);
    *((_QWORD *)&v91 + 1) = 0LL;
    LODWORD(v91) = 0;
  }
  if ( v30 )
  {
    KfdAleReleaseFlowHandleForFlow(a1);
  }
  if ( v29 )
  {
    WfpReportError(v29, "WfpAlepFlowEstablishedNotification");
  }
  return v29;
}
