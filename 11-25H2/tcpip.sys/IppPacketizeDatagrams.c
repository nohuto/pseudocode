/*
 * XREFs of IppPacketizeDatagrams
 * Callers:
 *     IpGetSessionInformationComplete
 *     IppBatchDpcSendWorker
 *     IppSendDatagramsCommon
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppAddEspHeader
 *     IppAddUdpEspHeader
 *     IppAuthenticatePacket
 *     IppCompleteAndFreePacketList
 *     IppCopyNetBufferListInfo
 *     IppDispatchSendPacketHelper
 *     IppEnsureContiguousHeaders
 *     IppGetMtuFromNextHop
 *     IppGetPacketCount
 *     IppGetSegmentationOffloadPacketCount
 *     IppLogHwUsoFailure
 *     IppLogPacketDiscard
 *     IppPreparePacketChecksum
 *     IppQueryUso
 *     IppSegmentUsoPacket
 *     IppTruncateTrailer
 *     IPsecAreTunnelEndpointsSameAsIPHeader
 *     IPSecCleanupOutboundPacketState
 *     IPSecGetIPHeaderFromNetBufferList
 *     IPSecGetMaxPacketLengthFromNBL
 *     IPSecGetOverheadEstimateFromSessionAndHeaderInfo
 *     IPSecGetSaFromOutboundContext
 *     IpSecGetSecurityContext
 *     IpSecGetSessionInformation
 *     IPSecGetSessionInformationFromSa
 *     IPSecIsInboundContextCryptoBypass
 *     IPSecIsOutboundContextBatchingEnabled
 *     IPSecIsSaTunnelMode
 *     IPSecNlSendTunnelIcmpError
 *     IPSecOffloadSendSetupIndication
 *     Ipv4pFillHeaderIncludeProtocolHeader
 *     Ipv4pFillProtocolHeader
 *     Ipv4pUpdateProtocolHeader
 *     Ipv6pAddHopByHopOptionsHeader
 *     Ipv6pFillHeaderIncludeProtocolHeader
 *     Ipv6pFillProtocolHeader
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall IppPacketizeDatagrams(__int64 a1, char a2)
{
  __int64 v2; // rdi
  void *v3; // r9
  _QWORD *v5; // rdx
  __int64 v6; // rsi
  unsigned int SegmentationOffloadPacketCount; // r13d
  int v8; // ecx
  int v9; // r12d
  bool v10; // zf
  int v11; // edx
  int v12; // r14d
  unsigned __int64 v13; // rcx
  unsigned int v14; // edi
  unsigned __int16 v15; // ax
  int v16; // r14d
  unsigned int v17; // r13d
  __int64 v18; // r8
  __int64 v19; // r9
  _NET_BUFFER *Alignment; // rcx
  _NET_BUFFER *v21; // r10
  unsigned int v22; // ecx
  unsigned __int8 v23; // r13
  __int64 v24; // r15
  ULONG v25; // ecx
  __int64 (__fastcall *v26)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  _NET_BUFFER *v27; // r13
  int v28; // eax
  int v29; // r15d
  int v30; // r12d
  void *v31; // rcx
  void *v32; // rcx
  void *v33; // rcx
  void *v34; // rcx
  void *v35; // rcx
  void *v36; // rcx
  __int64 v37; // r8
  _QWORD *v38; // rdx
  int k; // eax
  __int64 v40; // r8
  __int64 result; // rax
  int v42; // ecx
  int v43; // ecx
  void *v44; // r14
  __int64 (__fastcall *v45)(__int64, __int64, __int64); // rax
  __int64 v46; // rax
  int v47; // eax
  _DWORD *v48; // rcx
  unsigned int v49; // edx
  __int64 v50; // r8
  __int64 *v51; // r13
  __int64 v52; // r10
  char v53; // r9
  __int64 v54; // r11
  unsigned __int16 v55; // r8
  _DWORD *v56; // rcx
  void *v57; // r14
  __int64 (__fastcall *v58)(__int64, __int64, _NET_BUFFER *, __int64, char); // rax
  __int64 v59; // rax
  __int64 v60; // r8
  unsigned int MtuFromNextHop; // eax
  __int64 v62; // rax
  _QWORD *v63; // rax
  _DWORD *v64; // rdx
  __int64 SaFromOutboundContext; // rax
  __int64 v66; // rdx
  __int64 v67; // rcx
  int OverheadEstimateFromSessionAndHeaderInfo; // eax
  int MaxPacketLengthFromNBL; // eax
  int v70; // r9d
  __int64 v71; // rdx
  unsigned int v72; // r8d
  unsigned __int64 v73; // rcx
  unsigned int v74; // eax
  int v75; // eax
  ULONG CurrentMdlOffset; // r8d
  ULONG v77; // edx
  _DWORD *v78; // rax
  ULONG v79; // ecx
  __int64 v80; // rdx
  __int64 (__fastcall *v81)(); // rax
  int v82; // eax
  __int64 v83; // r14
  int v84; // r15d
  _DWORD *IPHeaderFromNetBufferList; // rax
  int v86; // r13d
  __int64 v87; // rdi
  __int64 v88; // rcx
  _DWORD *SecurityContext; // rax
  _DWORD *v90; // rax
  __int64 v91; // rax
  __int64 v92; // r11
  __m128i v93; // xmm7
  __m128i v94; // xmm4
  __m128i v95; // xmm6
  __m128i v96; // xmm5
  int v97; // r14d
  __int64 v98; // r9
  __m128i v99; // xmm3
  __m128i v100; // xmm0
  __int64 v101; // rax
  __int64 v102; // r8
  __m128i v103; // xmm2
  __m128i v104; // xmm3
  __m128i v105; // xmm3
  __m128i v106; // xmm5
  __m128i v107; // xmm6
  __m128i v108; // xmm5
  __m128i v109; // xmm6
  int v110; // edx
  int v111; // ecx
  int *v112; // r8
  __int64 v113; // r9
  int v114; // eax
  __int64 v115; // r8
  __int64 v116; // rax
  __int64 v117; // rax
  _NET_BUFFER *j; // rax
  MDL *v119; // rax
  unsigned __int64 v120; // rcx
  __int64 v121; // rax
  __int64 v122; // r11
  int v123; // r10d
  _DWORD *v124; // rdx
  _QWORD *v125; // r9
  __int64 v126; // rax
  unsigned int v127; // r8d
  unsigned __int64 v128; // rcx
  unsigned __int64 v129; // r8
  int PacketCount; // eax
  __int64 v131; // r9
  __int64 v132; // rcx
  __int64 v133; // [rsp+20h] [rbp-E0h]
  int v134; // [rsp+20h] [rbp-E0h]
  char v135; // [rsp+20h] [rbp-E0h]
  __int64 DataOffsetDelta; // [rsp+28h] [rbp-D8h]
  int v137; // [rsp+30h] [rbp-D0h]
  int v138; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v139; // [rsp+64h] [rbp-9Ch]
  int v140; // [rsp+68h] [rbp-98h]
  unsigned int v141; // [rsp+68h] [rbp-98h]
  int v142; // [rsp+6Ch] [rbp-94h]
  int v143; // [rsp+6Ch] [rbp-94h]
  char v144; // [rsp+6Ch] [rbp-94h]
  unsigned int v146; // [rsp+74h] [rbp-8Ch] BYREF
  char v147; // [rsp+78h] [rbp-88h]
  int v148[2]; // [rsp+80h] [rbp-80h] BYREF
  _NET_BUFFER *v149; // [rsp+88h] [rbp-78h]
  __int64 v150; // [rsp+90h] [rbp-70h]
  int v151; // [rsp+98h] [rbp-68h]
  _DWORD *v152; // [rsp+A0h] [rbp-60h]
  __int64 v153; // [rsp+A8h] [rbp-58h]
  __int64 i; // [rsp+B0h] [rbp-50h]
  unsigned int v155; // [rsp+B8h] [rbp-48h] BYREF
  void *v156; // [rsp+C0h] [rbp-40h] BYREF
  void *Src; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v158; // [rsp+D0h] [rbp-30h]
  __int128 v159; // [rsp+D8h] [rbp-28h] BYREF
  ULONG BufferSize; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v161; // [rsp+ECh] [rbp-14h]
  unsigned __int16 *v162; // [rsp+F0h] [rbp-10h]
  void *v163; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD *v164; // [rsp+100h] [rbp+0h]
  __int128 v165; // [rsp+108h] [rbp+8h] BYREF
  __int128 v166; // [rsp+118h] [rbp+18h]
  _BYTE v167[16]; // [rsp+128h] [rbp+28h] BYREF
  __int128 v168; // [rsp+138h] [rbp+38h] BYREF
  __int128 v169; // [rsp+148h] [rbp+48h]
  __int64 v170; // [rsp+158h] [rbp+58h]
  int v171; // [rsp+160h] [rbp+60h]
  _OWORD v172[2]; // [rsp+168h] [rbp+68h] BYREF
  __int64 v173; // [rsp+188h] [rbp+88h]
  _BYTE v174[40]; // [rsp+190h] [rbp+90h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0LL;
  v5 = *(_QWORD **)(v2 + 8);
  v162 = *(unsigned __int16 **)(*(_QWORD *)(a1 + 216) + 8LL);
  v6 = *(_QWORD *)(*(_QWORD *)v162 + 40LL);
  if ( *(_DWORD *)(v2 + 160) || *(_DWORD *)(v2 + 320) )
  {
    SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(v2);
  }
  else
  {
    for ( SegmentationOffloadPacketCount = 0; v5; ++SegmentationOffloadPacketCount )
    {
      v5 = (_QWORD *)*v5;
    }
  }
  v8 = *(_DWORD *)(a1 + 32);
  v9 = *(_DWORD *)(v2 + 136) & 0x400000;
  *(_QWORD *)v148 = v3;
  Src = v3;
  if ( v8 != 6 )
  {
    v42 = v8 - 1;
    if ( v42 )
    {
      v43 = v42 - 16;
      if ( !v43 )
      {
        v138 = 6;
        goto LABEL_7;
      }
      if ( v43 != 41 )
      {
        v138 = (int)v3;
        goto LABEL_7;
      }
    }
    v138 = 8;
    goto LABEL_7;
  }
  v138 = 5;
LABEL_7:
  v151 = (int)v3;
  v10 = (*(_BYTE *)(a1 + 187) & 2) == 0;
  v11 = (int)v3;
  v142 = (int)v3;
  v12 = (int)v3;
  v146 = (unsigned int)v3;
  v140 = (int)v3;
  v168 = 0LL;
  v170 = 0LL;
  v169 = 0LL;
  v171 = 0;
  v139 = 0;
  if ( !v10 && *(_DWORD *)(v2 + 320) )
  {
    v74 = *(unsigned __int16 *)(v6 + 40);
    v159 = 0LL;
    v151 = (int)v3;
    if ( *(_DWORD *)(a1 + 44) > v74
      || (__int64 *)v6 == &Ipv6Global && (v126 = *(_QWORD *)(a1 + 208)) != 0 && (*(_DWORD *)(v126 + 40) & 0x10) != 0
      || *(_WORD *)(a1 + 50) != (_WORD)v3
      || *(_WORD *)(a1 + 48) != (_WORD)v3 )
    {
      LOBYTE(v11) = 1;
    }
    IppQueryUso(*(_QWORD *)(a1 + 216), v11, *(_DWORD *)(v2 + 320) & 0xFFFFF, &v159);
    v75 = HIDWORD(v159);
    if ( !HIDWORD(v159) )
    {
      v127 = *(_DWORD *)(v2 + 320);
      v128 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 24LL) - ((v127 >> 20) & 0x3FF) - 8LL;
      if ( v128 <= DWORD1(v159) )
      {
        if ( BYTE8(v159) == (_BYTE)v12 && (v129 = v127 & 0xFFFFF, v128 > v129) && v128 >= v128 % v129 )
        {
          v75 = 9;
        }
        else
        {
          if ( v128 >= (unsigned int)v159 )
          {
            v139 = 1;
            goto LABEL_107;
          }
          v75 = 8;
        }
      }
      else
      {
        v75 = 7;
      }
      HIDWORD(v159) = v75;
    }
    v151 = v75;
    v139 = v12;
LABEL_107:
    v11 = v12;
  }
  if ( v9 )
  {
    v46 = *(_QWORD *)(a1 + 216);
    *(_BYTE *)(a1 + 89) |= 2u;
    result = IpSecGetSessionInformation(
               *(_QWORD *)(a1 + 8),
               a1,
               *(_DWORD *)(a1 + 32),
               *(_DWORD *)v46 == 1634496585,
               v133,
               *(_QWORD *)(v46 + 8),
               v137,
               v46,
               (__int64)&v168,
               &v146,
               (__int64)v174);
    v16 = result;
    if ( (_DWORD)result == 259 )
    {
      return result;
    }
    if ( (int)result < 0 )
    {
      v29 = 262;
      v30 = -536854184;
      v120 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
      ++*(_DWORD *)(v120 + *(_QWORD *)(v6 + 20264) + 216);
      goto LABEL_37;
    }
    v92 = 0LL;
    if ( v146 )
    {
      if ( v146 < 8 )
      {
        v111 = v142;
        v110 = 0;
      }
      else
      {
        v93 = 0LL;
        v94 = 0LL;
        v95 = 0LL;
        v96 = 0LL;
        v97 = 2;
        do
        {
          v98 = (unsigned int)(v97 + 5);
          v99 = _mm_unpacklo_epi32(
                  _mm_cvtsi32_si128(*(_DWORD *)&v174[8 * v92 + 4]),
                  _mm_cvtsi32_si128(*(_DWORD *)&v174[8 * (v97 - 1) + 4]));
          v100 = _mm_cvtsi32_si128(*(_DWORD *)&v174[8 * (v97 + 3) + 4]);
          v101 = (unsigned int)(v97 + 2);
          v92 = (unsigned int)(v92 + 8);
          v102 = (unsigned int)(v97 + 4);
          v103 = _mm_unpacklo_epi32(
                   _mm_cvtsi32_si128(*(_DWORD *)&v174[8 * v97 + 4]),
                   _mm_cvtsi32_si128(*(_DWORD *)&v174[8 * (v97 + 1) + 4]));
          v97 += 8;
          v104 = _mm_unpacklo_epi64(v99, v103);
          v94 = _mm_add_epi32(v94, v104);
          v93 = _mm_add_epi32(v93, v104);
          v105 = _mm_unpacklo_epi64(
                   _mm_unpacklo_epi32(_mm_cvtsi32_si128(*(_DWORD *)&v174[8 * v101 + 4]), v100),
                   _mm_unpacklo_epi32(
                     _mm_cvtsi32_si128(*(_DWORD *)&v174[8 * v102 + 4]),
                     _mm_cvtsi32_si128(*(_DWORD *)&v174[8 * v98 + 4])));
          v95 = _mm_add_epi32(v95, v105);
          v96 = _mm_add_epi32(v96, v105);
        }
        while ( (unsigned int)v92 < (v146 & 0xFFFFFFF8) );
        v106 = _mm_add_epi32(v96, v93);
        v107 = _mm_add_epi32(v95, v94);
        v108 = _mm_add_epi32(v106, _mm_srli_si128(v106, 8));
        v109 = _mm_add_epi32(v107, _mm_srli_si128(v107, 8));
        v110 = _mm_cvtsi128_si32(_mm_add_epi32(v108, _mm_srli_si128(v108, 4)));
        v140 = v110;
        v111 = _mm_cvtsi128_si32(_mm_add_epi32(v109, _mm_srli_si128(v109, 4)));
        v142 = v111;
      }
      if ( (unsigned int)v92 < v146 )
      {
        v112 = (int *)&v174[8 * v92 + 4];
        v113 = v146 - (unsigned int)v92;
        do
        {
          v114 = *v112;
          v112 += 2;
          v111 += v114;
          v110 += v114;
          --v113;
        }
        while ( v113 );
        v140 = v110;
        v142 = v111;
      }
    }
    v11 = v140;
    v12 = v142;
    *(_DWORD *)(a1 + 56) = v140;
  }
  v13 = *(_QWORD *)(v6 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
  *(_QWORD *)(v13 + 32) += SegmentationOffloadPacketCount;
  if ( (*(_BYTE *)(a1 + 184) & 2) == 0 )
  {
    v14 = *(unsigned __int16 *)(v6 + 40);
    if ( (int *)v6 == &Ipv4Global )
    {
      v14 += (*(unsigned __int16 *)(a1 + 50) + *(unsigned __int16 *)(a1 + 48) + 3) & 0xFFFFFFFC;
LABEL_12:
      v11 = v140;
      goto LABEL_13;
    }
    if ( *(_QWORD *)(a1 + 80) )
    {
      v47 = *(unsigned __int16 *)(a1 + 50);
      v48 = &v174[8 * v146];
      v49 = v146 + 1;
      *v48 = 43;
      v12 += v47;
      v146 = v49;
      v142 = v12;
      v48[1] = v47;
    }
    else
    {
      v49 = v146;
    }
    v50 = *(_QWORD *)(a1 + 8);
    v51 = *(__int64 **)(v50 + 8);
    v52 = (unsigned int)*(_QWORD *)(v50 + 160);
    if ( !(unsigned int)*(_QWORD *)(v50 + 160)
      && *(_DWORD *)(v50 + 320) == (_DWORD)v52
      && (unsigned int)(v12 + *((_DWORD *)v51 + 6)) > 0xFFFF )
    {
      if ( (unsigned int)IppGetMtuFromNextHop(*(_QWORD *)(a1 + 216)) <= 0xFFFF )
      {
        goto LABEL_84;
      }
      v53 = 1;
    }
    else
    {
      v53 = 0;
    }
    v54 = *(_QWORD *)(a1 + 72);
    if ( !v54 )
    {
      if ( !v53 )
      {
        goto LABEL_12;
      }
LABEL_71:
      if ( !v52 || !*(_DWORD *)(v50 + 320) )
      {
        while ( 1 )
        {
          v51 = (__int64 *)*v51;
          if ( !v51 )
          {
            break;
          }
          if ( (unsigned int)(v12 + *((_DWORD *)v51 + 6)) > 0xFFFF != v53 )
          {
            goto LABEL_84;
          }
        }
      }
      if ( v54 )
      {
        v55 = *(_WORD *)(a1 + 48);
      }
      else
      {
        v55 = 8;
      }
      if ( v53 )
      {
        *(_WORD *)(a1 + 52) += v55;
      }
      v56 = &v174[8 * v49];
      *v56 = 0;
      v12 += v55;
      v146 = v49 + 1;
      v142 = v12;
      v56[1] = v55;
      goto LABEL_12;
    }
    if ( !v53 )
    {
      goto LABEL_71;
    }
LABEL_84:
    v16 = -1073741285;
    v29 = 263;
    v30 = -536854183;
    goto LABEL_37;
  }
  v14 = *(_DWORD *)(a1 + 44);
LABEL_13:
  v15 = v12 + v14;
  v16 = 0;
  *(_WORD *)(a1 + 60) = v15;
  v17 = v162[65] + v15;
  v161 = v17;
  if ( !v9 )
  {
    IppPreparePacketChecksum(v6, a1);
    v138 = 0;
    goto LABEL_15;
  }
  v59 = *(_QWORD *)(a1 + 208);
  v60 = *(_QWORD *)(a1 + 8);
  i = v60;
  if ( v59 )
  {
    MtuFromNextHop = *(_DWORD *)(v59 + 112);
  }
  else
  {
    MtuFromNextHop = IppGetMtuFromNextHop(*(_QWORD *)(a1 + 216));
  }
  v141 = MtuFromNextHop;
  v147 = *(_BYTE *)(a1 + 88);
  v62 = *(_QWORD *)(a1 + 216);
  v143 = v142 - v11;
  v165 = 0LL;
  v155 = 0;
  v164 = (_QWORD *)(*(_QWORD *)(v62 + 8) + 16LL);
  LODWORD(v150) = *(_DWORD *)(v6 + 24);
  LODWORD(v153) = *(_DWORD *)(a1 + 32);
  LODWORD(v149) = v14 + v143;
  v173 = 0LL;
  v166 = 0LL;
  memset(v172, 0, sizeof(v172));
  v63 = (_QWORD *)WfpNblInfoGet(v60);
  if ( v63 && v63 != MmBadPointer )
  {
    v64 = (_DWORD *)v63[3];
    v152 = v64;
    if ( v64 )
    {
      SaFromOutboundContext = IPSecGetSaFromOutboundContext((__int64)v64);
      v158 = SaFromOutboundContext;
      if ( SaFromOutboundContext )
      {
        v16 = IPSecOffloadSendSetupIndication(
                i,
                SaFromOutboundContext,
                v150,
                v164,
                v141,
                v14,
                v143,
                v153,
                *(_QWORD *)(v66 + 96),
                v146,
                (__int64)v174);
        if ( v16 >= 0 )
        {
          if ( (unsigned int)IPSecIsSaTunnelMode(v158) )
          {
            IPSecGetSessionInformationFromSa(v150, v67, (__int64)&v165, &v155, (__int64)v167);
            if ( v155 )
            {
              OverheadEstimateFromSessionAndHeaderInfo = IPSecGetOverheadEstimateFromSessionAndHeaderInfo(
                                                           (__int64)&v165,
                                                           v155,
                                                           (__int64)v167);
              LODWORD(v149) = (_DWORD)v149 + OverheadEstimateFromSessionAndHeaderInfo;
              MaxPacketLengthFromNBL = IPSecGetMaxPacketLengthFromNBL(i);
              if ( (unsigned int)IPSecIsOutboundContextBatchingEnabled(
                                   v152,
                                   v71,
                                   (unsigned int)(v70 + MaxPacketLengthFromNBL))
                && IppMaxBatchSize )
              {
                v72 -= v166;
              }
              if ( v72 > v141 && (v147 & 4) != 0 )
              {
                v83 = i;
                IPSecCleanupOutboundPacketState(i);
                v84 = v150;
                IPHeaderFromNetBufferList = IPSecGetIPHeaderFromNetBufferList(v83, v172, v150);
                v152 = IPHeaderFromNetBufferList;
                if ( IPHeaderFromNetBufferList )
                {
                  v86 = (int)v149;
                  if ( v141 > (unsigned int)v149 )
                  {
                    v87 = v158;
                    if ( !(unsigned int)IPsecAreTunnelEndpointsSameAsIPHeader(
                                          (__int64)IPHeaderFromNetBufferList,
                                          v84,
                                          v158) )
                    {
                      IPSecNlSendTunnelIcmpError(v83, v87, (__int64)v152, v84, v141 - v86);
                    }
                  }
                }
                v16 = -1073741823;
                goto LABEL_97;
              }
            }
          }
        }
      }
    }
    if ( v16 < 0 )
    {
LABEL_97:
      v29 = 262;
      v30 = -536854182;
      v73 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
      ++*(_DWORD *)(v73 + *(_QWORD *)(v6 + 20264) + 216);
      goto LABEL_37;
    }
  }
  IppPreparePacketChecksum(v6, a1);
  v88 = *(_QWORD *)(a1 + 8);
  v138 = 0;
  v153 = v88;
  if ( (_DWORD)v169 )
  {
    if ( BYTE5(v168) )
    {
      SecurityContext = (_DWORD *)IpSecGetSecurityContext(v88);
      if ( !SecurityContext || !(unsigned int)IPSecIsInboundContextCryptoBypass(SecurityContext) )
      {
        if ( !a2 )
        {
          LOBYTE(v19) = 1;
          LOBYTE(DataOffsetDelta) = 0;
          LOBYTE(v133) = 1;
          v90 = (_DWORD *)NetioAllocateAndReferenceVacantNetBufferList(
                            v153,
                            v17,
                            (unsigned int)v169,
                            v19,
                            v133,
                            DataOffsetDelta);
          v152 = v90;
          if ( !v90 )
          {
            v16 = -1073741285;
            v29 = 264;
            v30 = -536854181;
            goto LABEL_37;
          }
          IppCopyNetBufferListInfo((__int64)v90, v153);
          NetioDereferenceNetBufferList(v153, 0LL);
          *(_QWORD *)(a1 + 8) = v152;
        }
        goto LABEL_139;
      }
      v88 = v153;
    }
    v116 = *(_QWORD *)(a1 + 208);
    v138 = 0;
    if ( v116 )
    {
      *(_BYTE *)(v116 + 40) |= 0x80u;
      v18 = *(_QWORD *)(v88 + 8);
      v121 = v18;
      for ( i = v18; ; i = v18 )
      {
        v158 = v18;
        v122 = v18;
        *(_QWORD *)v148 = v18;
        v19 = v18;
        if ( !v18 )
        {
          break;
        }
        v123 = v169;
        v124 = (_DWORD *)(v121 + 88);
        if ( (*(_DWORD *)(v121 + 92) & 0x80u) == 0 || (v122 = v158, *v124 < (unsigned int)v169) )
        {
          v125 = *(_QWORD **)(v88 + 8);
          if ( v125 != (_QWORD *)v122 )
          {
            while ( 1 )
            {
              *(_DWORD *)(v18 + 24) -= v123;
              *v124 += v169;
              v125 = (_QWORD *)*v125;
              if ( v125 == (_QWORD *)v18 )
              {
                break;
              }
              v123 = v169;
            }
          }
          goto LABEL_173;
        }
        *(_DWORD *)(i + 24) += v169;
        *v124 -= v169;
        v18 = *(_QWORD *)v18;
        v121 = v18;
      }
    }
    else
    {
LABEL_173:
      v117 = NetioAllocateAndReferenceCloneNetBufferListEx(v88, NetioCompleteCloneNetBufferListChain, 0LL, 0LL);
      v150 = v117;
      if ( !v117 )
      {
        v16 = -1073741285;
        v29 = 264;
        v30 = -536854180;
        goto LABEL_37;
      }
      for ( j = *(_NET_BUFFER **)(v117 + 8); ; j = (_NET_BUFFER *)v149->Link.Alignment )
      {
        v149 = j;
        if ( !j )
        {
          break;
        }
        BufferSize = v169;
        v119 = NetioAllocateMdl(&BufferSize);
        if ( !v119 )
        {
          NetioUpdateNetBufferListContext(v150, (__int64)IppFreeCloneNetBufferListWithTrailer, (__int64)v149);
          NetioDereferenceNetBufferList(v150, 0LL);
          v16 = -1073741285;
          v29 = 264;
          v30 = -536854179;
          goto LABEL_37;
        }
        v119->ByteCount = v169;
        NetioExpandNetBuffer((__int64)v149, (__int64)v119, (unsigned int)v169);
        NetioUpdateNetBufferListContext(v150, (__int64)IppFreeCloneNetBufferListWithTrailer, 0LL);
      }
      IppCopyNetBufferListInfo(v150, v153);
      NetioDereferenceNetBufferList(v153, 0LL);
      *(_QWORD *)(a1 + 8) = v150;
    }
  }
LABEL_139:
  if ( BYTE12(v169) )
  {
    v91 = *(_QWORD *)(a1 + 208);
    if ( v91 )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) = *(unsigned int *)(v91 + 12);
      *(_DWORD *)(a1 + 100) = *(_DWORD *)(*(_QWORD *)(a1 + 208) + 124LL);
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) = 0LL;
      *(_DWORD *)(a1 + 100) = 0;
    }
  }
LABEL_15:
  Alignment = *(_NET_BUFFER **)(*(_QWORD *)(a1 + 8) + 8LL);
LABEL_16:
  v149 = Alignment;
  v21 = Alignment;
  *(_QWORD *)v148 = Alignment;
  if ( !Alignment )
  {
    if ( (*(_BYTE *)(a1 + 187) & 2) != 0 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 8) + 320LL) )
      {
        if ( !v139 )
        {
          IppLogHwUsoFailure((int *)v6, a1, v151);
          v16 = IppSegmentUsoPacket((int *)v6, a1);
          if ( v16 < 0 )
          {
            v29 = 293;
            v30 = -536853938;
            goto LABEL_37;
          }
        }
      }
    }
    v31 = *(void **)(a1 + 64);
    if ( v31 )
    {
      ExFreePoolWithTag(v31, 0);
      *(_QWORD *)(a1 + 64) = 0LL;
    }
    v32 = *(void **)(a1 + 72);
    if ( v32 )
    {
      ExFreePoolWithTag(v32, 0);
      *(_QWORD *)(a1 + 72) = 0LL;
    }
    v33 = *(void **)(a1 + 80);
    if ( v33 )
    {
      ExFreePoolWithTag(v33, 0);
      *(_QWORD *)(a1 + 80) = 0LL;
    }
    if ( !a2 )
    {
      IppDispatchSendPacketHelper(v6, a1, v18, v19);
    }
    return (unsigned int)v16;
  }
  v22 = v17;
  v23 = *(_BYTE *)(a1 + 32);
  LODWORD(v150) = v22;
  if ( v9 && (_DWORD)v169 )
  {
    IppTruncateTrailer(*(_QWORD *)(a1 + 8), (__int64)v21, (__int64)&v168);
    v21 = v149;
    v22 = v150;
  }
  v24 = 0LL;
  while ( 1 )
  {
    if ( (unsigned int)v24 >= v146 )
    {
      v25 = v162[65];
      if ( Src )
      {
        v163 = 0LL;
        v16 = IppEnsureContiguousHeaders(
                (__int64 *)v6,
                a1,
                (_NET_BUFFER **)v148,
                v14,
                0,
                v25,
                (char **)&v163,
                (char **)&Src);
        if ( v16 < 0 )
        {
          goto LABEL_26;
        }
        v44 = v163;
        memmove(v163, Src, v14);
        v45 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(v6 + 256);
        v27 = *(_NET_BUFFER **)v148;
        if ( v45 == Ipv4pUpdateProtocolHeader )
        {
          Ipv4pUpdateProtocolHeader(a1, (__int64)v44, *(__int64 *)v148);
        }
        else
        {
          v45(a1, (__int64)v44, *(_QWORD *)v148);
        }
        v16 = 0;
        goto LABEL_58;
      }
      v156 = 0LL;
      v16 = IppEnsureContiguousHeaders(
              (__int64 *)v6,
              a1,
              (_NET_BUFFER **)v148,
              v14,
              8 * (unsigned int)v139,
              v25,
              (char **)&v156,
              (char **)&Src);
      if ( v16 < 0 )
      {
        goto LABEL_26;
      }
      if ( (*(_BYTE *)(a1 + 184) & 2) == 0 )
      {
        v26 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v6 + 248);
        v135 = v23;
        v27 = *(_NET_BUFFER **)v148;
        if ( (char *)v26 == (char *)Ipv4pFillProtocolHeader )
        {
          v28 = Ipv4pFillProtocolHeader(a1, (__int64)v156, *(__int64 *)v148, v14, v135);
        }
        else if ( (char *)v26 == (char *)Ipv6pFillProtocolHeader )
        {
          v28 = Ipv6pFillProtocolHeader(a1, (__int64)v156, *(__int64 *)v148, v14, v135);
        }
        else
        {
          v28 = v26(a1, v156, *(_QWORD *)v148, v14);
        }
        v16 = v28;
        if ( v28 < 0 )
        {
LABEL_26:
          v29 = 264;
          v30 = -536854178;
          goto LABEL_37;
        }
        v16 = 0;
        goto LABEL_58;
      }
      v57 = v156;
      memmove(v156, *(const void **)(a1 + 64), v14);
      v58 = *(__int64 (__fastcall **)(__int64, __int64, _NET_BUFFER *, __int64, char))(v6 + 240);
      LOBYTE(v134) = v23;
      v27 = *(_NET_BUFFER **)v148;
      if ( (char *)v58 == (char *)Ipv4pFillHeaderIncludeProtocolHeader )
      {
        Ipv4pFillHeaderIncludeProtocolHeader(a1, (__int64)v57, *(__int64 *)v148, v14, v134);
      }
      else
      {
        if ( v58 == Ipv6pFillHeaderIncludeProtocolHeader )
        {
          Ipv6pFillHeaderIncludeProtocolHeader(a1, (__int64)v57, *(_NET_BUFFER **)v148, v14, v134);
          Src = v57;
          v16 = 0;
LABEL_58:
          if ( v9 )
          {
            if ( (_BYTE)v171 )
            {
              v16 = IppAuthenticatePacket(v6, a1, v27, (ULONG *)&v168);
              if ( v16 < 0 )
              {
                v29 = 262;
                v30 = -536854177;
                goto LABEL_37;
              }
            }
          }
          Alignment = (_NET_BUFFER *)v27->Link.Alignment;
          v17 = v161;
          goto LABEL_16;
        }
        v58(a1, (__int64)v57, *(_NET_BUFFER **)v148, v14, v134);
      }
      Src = v57;
      v16 = 0;
      goto LABEL_58;
    }
    CurrentMdlOffset = v21->CurrentMdlOffset;
    v77 = *(_DWORD *)&v174[8 * v24 + 4];
    v78 = &v174[8 * v24];
    v79 = v22 - v77;
    v152 = v78;
    LODWORD(v150) = v79;
    if ( CurrentMdlOffset >= v77 )
    {
      v21->DataOffset -= v77;
      v21->DataLength += v77;
      v21->CurrentMdlOffset = CurrentMdlOffset - v77;
      goto LABEL_115;
    }
    v16 = NdisRetreatNetBufferDataStart(v21, v77, v79, NetioAllocateMdl);
    if ( v16 < 0 )
    {
      break;
    }
    v21 = v149;
    v78 = v152;
LABEL_115:
    v80 = (int)*v78;
    v144 = *v78;
    if ( (_DWORD)v80 == 17 )
    {
      v81 = off_14021A928;
      v144 = 17;
    }
    else
    {
      v81 = *(__int64 (__fastcall **)())(v6 + 72 * v80 + 544);
    }
    if ( (char *)v81 == (char *)IppAddUdpEspHeader )
    {
      v82 = IppAddUdpEspHeader(a1, v6, (__int64)v21, v23, (__int64)&v168);
    }
    else if ( (char *)v81 == (char *)IppAddEspHeader )
    {
      v82 = IppAddEspHeader(a1, v6, (__int64)v21, v23, (__int64)&v168);
    }
    else if ( (char *)v81 == (char *)Ipv6pAddHopByHopOptionsHeader )
    {
      v82 = Ipv6pAddHopByHopOptionsHeader(a1, v6, (__int64)v21, v23);
    }
    else
    {
      v82 = ((__int64 (__fastcall *)(__int64, __int64, _NET_BUFFER *, _QWORD, __int128 *))v81)(a1, v6, v21, v23, &v168);
    }
    v16 = v82;
    if ( v82 < 0 )
    {
      goto LABEL_167;
    }
    v23 = v144;
    v24 = (unsigned int)(v24 + 1);
    v21 = v149;
    v22 = v150;
  }
  if ( unk_1402338A3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v115,
      L"retreat extension header (IPNG)");
  }
LABEL_167:
  v29 = 264;
  v30 = -536853950;
LABEL_37:
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = v16;
  v34 = *(void **)(a1 + 64);
  if ( v34 )
  {
    ExFreePoolWithTag(v34, 0);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  v35 = *(void **)(a1 + 72);
  if ( v35 )
  {
    ExFreePoolWithTag(v35, 0);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  v36 = *(void **)(a1 + 80);
  if ( v36 )
  {
    ExFreePoolWithTag(v36, 0);
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  v37 = *(_QWORD *)(a1 + 8);
  v38 = *(_QWORD **)(v37 + 8);
  if ( *(_DWORD *)(v37 + 160) || *(_DWORD *)(v37 + 320) )
  {
    k = IppGetSegmentationOffloadPacketCount(*(_QWORD *)(a1 + 8));
  }
  else
  {
    for ( k = 0; v38; ++k )
    {
      v38 = (_QWORD *)*v38;
    }
  }
  v40 = *(_QWORD *)(v6 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
  *(_DWORD *)(v40 + 168) += k;
  if ( unk_1402338A6 < 0 || byte_14022EB20 )
  {
    PacketCount = IppGetPacketCount(*(_QWORD *)(a1 + 8), (__int64)v38, v40, *(_QWORD *)(a1 + 224));
    IppLogPacketDiscard(
      *(_WORD *)(v6 + 28),
      *(unsigned __int16 *)(a1 + 104),
      *(unsigned int **)(a1 + 264),
      *(unsigned int **)(a1 + 248),
      v29,
      PacketCount,
      0,
      v132,
      *(_DWORD **)(v131 + 8),
      v138,
      v30);
  }
  IppCompleteAndFreePacketList((_QWORD *)a1, 0);
  return (unsigned int)v16;
}
