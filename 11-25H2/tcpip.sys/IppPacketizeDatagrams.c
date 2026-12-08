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
  _NET_BUFFER *Alignment; // rcx
  _NET_BUFFER *v19; // r10
  unsigned int v20; // ecx
  unsigned __int8 v21; // r13
  __int64 v22; // r15
  ULONG v23; // ecx
  __int64 (__fastcall *v24)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  _NET_BUFFER *v25; // r13
  int v26; // eax
  int v27; // r15d
  int v28; // r12d
  void *v29; // rcx
  void *v30; // rcx
  void *v31; // rcx
  void *v32; // rcx
  void *v33; // rcx
  void *v34; // rcx
  __int64 v35; // r8
  _QWORD *v36; // rdx
  int k; // eax
  unsigned __int64 v38; // r8
  __int64 result; // rax
  int v40; // ecx
  int v41; // ecx
  void *v42; // r14
  __int64 (__fastcall *v43)(__int64, __int64, __int64); // rax
  __int64 v44; // rax
  int v45; // eax
  _DWORD *v46; // rcx
  unsigned int v47; // edx
  __int64 v48; // r8
  __int64 *v49; // r13
  __int64 v50; // r10
  char v51; // r9
  __int64 v52; // r11
  unsigned __int16 v53; // r8
  _DWORD *v54; // rcx
  void *v55; // r14
  __int64 (__fastcall *v56)(__int64, __int64, _NET_BUFFER *, __int64, char); // rax
  __int64 v57; // rax
  __int64 v58; // r8
  unsigned int MtuFromNextHop; // eax
  __int64 v60; // rax
  _QWORD *v61; // rax
  _DWORD *v62; // rdx
  __int64 SaFromOutboundContext; // rax
  __int64 v64; // rdx
  __int64 v65; // rcx
  int OverheadEstimateFromSessionAndHeaderInfo; // eax
  unsigned int v67; // r8d
  unsigned __int64 v68; // rcx
  unsigned int v69; // eax
  int v70; // eax
  ULONG CurrentMdlOffset; // r8d
  ULONG v72; // edx
  _DWORD *v73; // rax
  ULONG v74; // ecx
  __int64 v75; // rdx
  __int64 (__fastcall *v76)(); // rax
  int v77; // eax
  _NET_BUFFER_LIST *v78; // r14
  int v79; // r15d
  _DWORD *IPHeaderFromNetBufferList; // rax
  int v81; // r13d
  __int64 v82; // rdi
  __int64 v83; // rcx
  _DWORD *SecurityContext; // rax
  __int64 v85; // r9
  _DWORD *v86; // rax
  __int64 v87; // rax
  __int64 v88; // r11
  __m128i v89; // xmm7
  __m128i v90; // xmm4
  __m128i v91; // xmm6
  __m128i v92; // xmm5
  int v93; // r14d
  __int64 v94; // r9
  __m128i v95; // xmm3
  __m128i v96; // xmm0
  __int64 v97; // rax
  __int64 v98; // r8
  __m128i v99; // xmm2
  __m128i v100; // xmm3
  __m128i v101; // xmm3
  __m128i v102; // xmm5
  __m128i v103; // xmm6
  __m128i v104; // xmm5
  __m128i v105; // xmm6
  int v106; // edx
  int v107; // ecx
  int *v108; // r8
  __int64 v109; // r9
  int v110; // eax
  __int64 v111; // r8
  __int64 v112; // rax
  __int64 v113; // rax
  _NET_BUFFER *j; // rax
  MDL *v115; // rax
  unsigned __int64 v116; // rcx
  __int64 v117; // r8
  __int64 v118; // rax
  __int64 v119; // r11
  int v120; // r10d
  _DWORD *v121; // rdx
  _QWORD *v122; // r9
  __int64 v123; // rax
  unsigned int v124; // r8d
  unsigned __int64 v125; // rcx
  unsigned __int64 v126; // r8
  int PacketCount; // eax
  __int64 v128; // r9
  __int64 v129; // rcx
  __int64 v130; // [rsp+20h] [rbp-E0h]
  int v131; // [rsp+20h] [rbp-E0h]
  char v132; // [rsp+20h] [rbp-E0h]
  __int64 DataOffsetDelta; // [rsp+28h] [rbp-D8h]
  int v134; // [rsp+30h] [rbp-D0h]
  int v135; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v136; // [rsp+64h] [rbp-9Ch]
  int v137; // [rsp+68h] [rbp-98h]
  unsigned int v138; // [rsp+68h] [rbp-98h]
  int v139; // [rsp+6Ch] [rbp-94h]
  int v140; // [rsp+6Ch] [rbp-94h]
  char v141; // [rsp+6Ch] [rbp-94h]
  unsigned int v143; // [rsp+74h] [rbp-8Ch] BYREF
  char v144; // [rsp+78h] [rbp-88h]
  int v145[2]; // [rsp+80h] [rbp-80h] BYREF
  _NET_BUFFER *v146; // [rsp+88h] [rbp-78h]
  __int64 v147; // [rsp+90h] [rbp-70h]
  int v148; // [rsp+98h] [rbp-68h]
  _DWORD *v149; // [rsp+A0h] [rbp-60h]
  __int64 v150; // [rsp+A8h] [rbp-58h]
  __int64 i; // [rsp+B0h] [rbp-50h]
  unsigned int v152; // [rsp+B8h] [rbp-48h] BYREF
  void *v153; // [rsp+C0h] [rbp-40h] BYREF
  void *Src; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v155; // [rsp+D0h] [rbp-30h]
  __int128 v156; // [rsp+D8h] [rbp-28h] BYREF
  ULONG BufferSize; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v158; // [rsp+ECh] [rbp-14h]
  unsigned __int16 *v159; // [rsp+F0h] [rbp-10h]
  void *v160; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD *v161; // [rsp+100h] [rbp+0h]
  __int128 v162; // [rsp+108h] [rbp+8h] BYREF
  __int128 v163; // [rsp+118h] [rbp+18h]
  _BYTE v164[16]; // [rsp+128h] [rbp+28h] BYREF
  __int128 v165; // [rsp+138h] [rbp+38h] BYREF
  __int128 v166; // [rsp+148h] [rbp+48h]
  __int64 v167; // [rsp+158h] [rbp+58h]
  int v168; // [rsp+160h] [rbp+60h]
  _OWORD v169[2]; // [rsp+168h] [rbp+68h] BYREF
  __int64 v170; // [rsp+188h] [rbp+88h]
  _BYTE v171[40]; // [rsp+190h] [rbp+90h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0LL;
  v5 = *(_QWORD **)(v2 + 8);
  v159 = *(unsigned __int16 **)(*(_QWORD *)(a1 + 216) + 8LL);
  v6 = *(_QWORD *)(*(_QWORD *)v159 + 40LL);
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
  *(_QWORD *)v145 = v3;
  Src = v3;
  if ( v8 != 6 )
  {
    v40 = v8 - 1;
    if ( v40 )
    {
      v41 = v40 - 16;
      if ( !v41 )
      {
        v135 = 6;
        goto LABEL_7;
      }
      if ( v41 != 41 )
      {
        v135 = (int)v3;
        goto LABEL_7;
      }
    }
    v135 = 8;
    goto LABEL_7;
  }
  v135 = 5;
LABEL_7:
  v148 = (int)v3;
  v10 = (*(_BYTE *)(a1 + 187) & 2) == 0;
  v11 = (int)v3;
  v139 = (int)v3;
  v12 = (int)v3;
  v143 = (unsigned int)v3;
  v137 = (int)v3;
  v165 = 0LL;
  v167 = 0LL;
  v166 = 0LL;
  v168 = 0;
  v136 = 0;
  if ( !v10 && *(_DWORD *)(v2 + 320) )
  {
    v69 = *(unsigned __int16 *)(v6 + 40);
    v156 = 0LL;
    v148 = (int)v3;
    if ( *(_DWORD *)(a1 + 44) > v69
      || (__int64 *)v6 == &Ipv6Global && (v123 = *(_QWORD *)(a1 + 208)) != 0 && (*(_DWORD *)(v123 + 40) & 0x10) != 0
      || *(_WORD *)(a1 + 50) != (_WORD)v3
      || *(_WORD *)(a1 + 48) != (_WORD)v3 )
    {
      LOBYTE(v11) = 1;
    }
    IppQueryUso(*(_QWORD *)(a1 + 216), v11, *(_DWORD *)(v2 + 320) & 0xFFFFF, &v156);
    v70 = HIDWORD(v156);
    if ( !HIDWORD(v156) )
    {
      v124 = *(_DWORD *)(v2 + 320);
      v125 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 24LL) - ((v124 >> 20) & 0x3FF) - 8LL;
      if ( v125 <= DWORD1(v156) )
      {
        if ( BYTE8(v156) == (_BYTE)v12 && (v126 = v124 & 0xFFFFF, v125 > v126) && v125 >= v125 % v126 )
        {
          v70 = 9;
        }
        else
        {
          if ( v125 >= (unsigned int)v156 )
          {
            v136 = 1;
            goto LABEL_107;
          }
          v70 = 8;
        }
      }
      else
      {
        v70 = 7;
      }
      HIDWORD(v156) = v70;
    }
    v148 = v70;
    v136 = v12;
LABEL_107:
    v11 = v12;
  }
  if ( v9 )
  {
    v44 = *(_QWORD *)(a1 + 216);
    *(_BYTE *)(a1 + 89) |= 2u;
    result = IpSecGetSessionInformation(
               *(_QWORD *)(a1 + 8),
               a1,
               *(_DWORD *)(a1 + 32),
               *(_DWORD *)v44 == 1634496585,
               v130,
               *(_QWORD *)(v44 + 8),
               v134,
               v44,
               (__int64)&v165,
               &v143,
               (__int64)v171);
    v16 = result;
    if ( (_DWORD)result == 259 )
    {
      return result;
    }
    if ( (int)result < 0 )
    {
      v27 = 262;
      v28 = -536854184;
      v116 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
      ++*(_DWORD *)(v116 + *(_QWORD *)(v6 + 20264) + 216);
      goto LABEL_37;
    }
    v88 = 0LL;
    if ( v143 )
    {
      if ( v143 < 8 )
      {
        v107 = v139;
        v106 = 0;
      }
      else
      {
        v89 = 0LL;
        v90 = 0LL;
        v91 = 0LL;
        v92 = 0LL;
        v93 = 2;
        do
        {
          v94 = (unsigned int)(v93 + 5);
          v95 = _mm_unpacklo_epi32(
                  _mm_cvtsi32_si128(*(_DWORD *)&v171[8 * v88 + 4]),
                  _mm_cvtsi32_si128(*(_DWORD *)&v171[8 * (v93 - 1) + 4]));
          v96 = _mm_cvtsi32_si128(*(_DWORD *)&v171[8 * (v93 + 3) + 4]);
          v97 = (unsigned int)(v93 + 2);
          v88 = (unsigned int)(v88 + 8);
          v98 = (unsigned int)(v93 + 4);
          v99 = _mm_unpacklo_epi32(
                  _mm_cvtsi32_si128(*(_DWORD *)&v171[8 * v93 + 4]),
                  _mm_cvtsi32_si128(*(_DWORD *)&v171[8 * (v93 + 1) + 4]));
          v93 += 8;
          v100 = _mm_unpacklo_epi64(v95, v99);
          v90 = _mm_add_epi32(v90, v100);
          v89 = _mm_add_epi32(v89, v100);
          v101 = _mm_unpacklo_epi64(
                   _mm_unpacklo_epi32(_mm_cvtsi32_si128(*(_DWORD *)&v171[8 * v97 + 4]), v96),
                   _mm_unpacklo_epi32(
                     _mm_cvtsi32_si128(*(_DWORD *)&v171[8 * v98 + 4]),
                     _mm_cvtsi32_si128(*(_DWORD *)&v171[8 * v94 + 4])));
          v91 = _mm_add_epi32(v91, v101);
          v92 = _mm_add_epi32(v92, v101);
        }
        while ( (unsigned int)v88 < (v143 & 0xFFFFFFF8) );
        v102 = _mm_add_epi32(v92, v89);
        v103 = _mm_add_epi32(v91, v90);
        v104 = _mm_add_epi32(v102, _mm_srli_si128(v102, 8));
        v105 = _mm_add_epi32(v103, _mm_srli_si128(v103, 8));
        v106 = _mm_cvtsi128_si32(_mm_add_epi32(v104, _mm_srli_si128(v104, 4)));
        v137 = v106;
        v107 = _mm_cvtsi128_si32(_mm_add_epi32(v105, _mm_srli_si128(v105, 4)));
        v139 = v107;
      }
      if ( (unsigned int)v88 < v143 )
      {
        v108 = (int *)&v171[8 * v88 + 4];
        v109 = v143 - (unsigned int)v88;
        do
        {
          v110 = *v108;
          v108 += 2;
          v107 += v110;
          v106 += v110;
          --v109;
        }
        while ( v109 );
        v137 = v106;
        v139 = v107;
      }
    }
    v11 = v137;
    v12 = v139;
    *(_DWORD *)(a1 + 56) = v137;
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
      v11 = v137;
      goto LABEL_13;
    }
    if ( *(_QWORD *)(a1 + 80) )
    {
      v45 = *(unsigned __int16 *)(a1 + 50);
      v46 = &v171[8 * v143];
      v47 = v143 + 1;
      *v46 = 43;
      v12 += v45;
      v143 = v47;
      v139 = v12;
      v46[1] = v45;
    }
    else
    {
      v47 = v143;
    }
    v48 = *(_QWORD *)(a1 + 8);
    v49 = *(__int64 **)(v48 + 8);
    v50 = (unsigned int)*(_QWORD *)(v48 + 160);
    if ( !(unsigned int)*(_QWORD *)(v48 + 160)
      && *(_DWORD *)(v48 + 320) == (_DWORD)v50
      && (unsigned int)(v12 + *((_DWORD *)v49 + 6)) > 0xFFFF )
    {
      if ( (unsigned int)IppGetMtuFromNextHop(*(_QWORD *)(a1 + 216)) <= 0xFFFF )
      {
        goto LABEL_84;
      }
      v51 = 1;
    }
    else
    {
      v51 = 0;
    }
    v52 = *(_QWORD *)(a1 + 72);
    if ( !v52 )
    {
      if ( !v51 )
      {
        goto LABEL_12;
      }
LABEL_71:
      if ( !v50 || !*(_DWORD *)(v48 + 320) )
      {
        while ( 1 )
        {
          v49 = (__int64 *)*v49;
          if ( !v49 )
          {
            break;
          }
          if ( (unsigned int)(v12 + *((_DWORD *)v49 + 6)) > 0xFFFF != v51 )
          {
            goto LABEL_84;
          }
        }
      }
      if ( v52 )
      {
        v53 = *(_WORD *)(a1 + 48);
      }
      else
      {
        v53 = 8;
      }
      if ( v51 )
      {
        *(_WORD *)(a1 + 52) += v53;
      }
      v54 = &v171[8 * v47];
      *v54 = 0;
      v12 += v53;
      v143 = v47 + 1;
      v139 = v12;
      v54[1] = v53;
      goto LABEL_12;
    }
    if ( !v51 )
    {
      goto LABEL_71;
    }
LABEL_84:
    v16 = -1073741285;
    v27 = 263;
    v28 = -536854183;
    goto LABEL_37;
  }
  v14 = *(_DWORD *)(a1 + 44);
LABEL_13:
  v15 = v12 + v14;
  v16 = 0;
  *(_WORD *)(a1 + 60) = v15;
  v17 = v159[65] + v15;
  v158 = v17;
  if ( !v9 )
  {
    IppPreparePacketChecksum(v6, a1);
    v135 = 0;
    goto LABEL_15;
  }
  v57 = *(_QWORD *)(a1 + 208);
  v58 = *(_QWORD *)(a1 + 8);
  i = v58;
  if ( v57 )
  {
    MtuFromNextHop = *(_DWORD *)(v57 + 112);
  }
  else
  {
    MtuFromNextHop = IppGetMtuFromNextHop(*(_QWORD *)(a1 + 216));
  }
  v138 = MtuFromNextHop;
  v144 = *(_BYTE *)(a1 + 88);
  v60 = *(_QWORD *)(a1 + 216);
  v140 = v139 - v11;
  v162 = 0LL;
  v152 = 0;
  v161 = (_QWORD *)(*(_QWORD *)(v60 + 8) + 16LL);
  LODWORD(v147) = *(_DWORD *)(v6 + 24);
  LODWORD(v150) = *(_DWORD *)(a1 + 32);
  LODWORD(v146) = v14 + v140;
  v170 = 0LL;
  v163 = 0LL;
  memset(v169, 0, sizeof(v169));
  v61 = (_QWORD *)WfpNblInfoGet(v58);
  if ( v61 && v61 != MmBadPointer )
  {
    v62 = (_DWORD *)v61[3];
    v149 = v62;
    if ( v62 )
    {
      SaFromOutboundContext = IPSecGetSaFromOutboundContext((__int64)v62);
      v155 = SaFromOutboundContext;
      if ( SaFromOutboundContext )
      {
        v16 = IPSecOffloadSendSetupIndication(
                i,
                SaFromOutboundContext,
                v147,
                v161,
                v138,
                v14,
                v140,
                v150,
                *(_QWORD *)(v64 + 96),
                v143,
                (__int64)v171);
        if ( v16 >= 0 )
        {
          if ( (unsigned int)IPSecIsSaTunnelMode(v155) )
          {
            IPSecGetSessionInformationFromSa(v147, v65, (__int64)&v162, &v152, (__int64)v164);
            if ( v152 )
            {
              OverheadEstimateFromSessionAndHeaderInfo = IPSecGetOverheadEstimateFromSessionAndHeaderInfo(
                                                           (__int64)&v162,
                                                           v152,
                                                           (__int64)v164);
              LODWORD(v146) = (_DWORD)v146 + OverheadEstimateFromSessionAndHeaderInfo;
              IPSecGetMaxPacketLengthFromNBL(i);
              if ( (unsigned int)IPSecIsOutboundContextBatchingEnabled(v149) && IppMaxBatchSize )
              {
                v67 -= v163;
              }
              if ( v67 > v138 && (v144 & 4) != 0 )
              {
                v78 = (_NET_BUFFER_LIST *)i;
                IPSecCleanupOutboundPacketState(i);
                v79 = v147;
                IPHeaderFromNetBufferList = IPSecGetIPHeaderFromNetBufferList(v78, v169, v147);
                v149 = IPHeaderFromNetBufferList;
                if ( IPHeaderFromNetBufferList )
                {
                  v81 = (int)v146;
                  if ( v138 > (unsigned int)v146 )
                  {
                    v82 = v155;
                    if ( !(unsigned int)IPsecAreTunnelEndpointsSameAsIPHeader(
                                          (__int64)IPHeaderFromNetBufferList,
                                          v79,
                                          v155) )
                    {
                      IPSecNlSendTunnelIcmpError((__int64)v78, v82, (__int64)v149, v79, v138 - v81);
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
      v27 = 262;
      v28 = -536854182;
      v68 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
      ++*(_DWORD *)(v68 + *(_QWORD *)(v6 + 20264) + 216);
      goto LABEL_37;
    }
  }
  IppPreparePacketChecksum(v6, a1);
  v83 = *(_QWORD *)(a1 + 8);
  v135 = 0;
  v150 = v83;
  if ( (_DWORD)v166 )
  {
    if ( BYTE5(v165) )
    {
      SecurityContext = (_DWORD *)IpSecGetSecurityContext(v83);
      if ( !SecurityContext || !(unsigned int)IPSecIsInboundContextCryptoBypass(SecurityContext) )
      {
        if ( !a2 )
        {
          LOBYTE(v85) = 1;
          LOBYTE(DataOffsetDelta) = 0;
          LOBYTE(v130) = 1;
          v86 = (_DWORD *)NetioAllocateAndReferenceVacantNetBufferList(
                            v150,
                            v17,
                            (unsigned int)v166,
                            v85,
                            v130,
                            DataOffsetDelta);
          v149 = v86;
          if ( !v86 )
          {
            v16 = -1073741285;
            v27 = 264;
            v28 = -536854181;
            goto LABEL_37;
          }
          IppCopyNetBufferListInfo((__int64)v86, v150);
          NetioDereferenceNetBufferList(v150, 0LL);
          *(_QWORD *)(a1 + 8) = v149;
        }
        goto LABEL_139;
      }
      v83 = v150;
    }
    v112 = *(_QWORD *)(a1 + 208);
    v135 = 0;
    if ( v112 )
    {
      *(_BYTE *)(v112 + 40) |= 0x80u;
      v117 = *(_QWORD *)(v83 + 8);
      v118 = v117;
      for ( i = v117; ; i = v117 )
      {
        v155 = v117;
        v119 = v117;
        *(_QWORD *)v145 = v117;
        if ( !v117 )
        {
          break;
        }
        v120 = v166;
        v121 = (_DWORD *)(v118 + 88);
        if ( (*(_DWORD *)(v118 + 92) & 0x80u) == 0 || (v119 = v155, *v121 < (unsigned int)v166) )
        {
          v122 = *(_QWORD **)(v83 + 8);
          if ( v122 != (_QWORD *)v119 )
          {
            while ( 1 )
            {
              *(_DWORD *)(v117 + 24) -= v120;
              *v121 += v166;
              v122 = (_QWORD *)*v122;
              if ( v122 == (_QWORD *)v117 )
              {
                break;
              }
              v120 = v166;
            }
          }
          goto LABEL_173;
        }
        *(_DWORD *)(i + 24) += v166;
        *v121 -= v166;
        v117 = *(_QWORD *)v117;
        v118 = v117;
      }
    }
    else
    {
LABEL_173:
      v113 = NetioAllocateAndReferenceCloneNetBufferListEx(v83, NetioCompleteCloneNetBufferListChain, 0LL, 0LL);
      v147 = v113;
      if ( !v113 )
      {
        v16 = -1073741285;
        v27 = 264;
        v28 = -536854180;
        goto LABEL_37;
      }
      for ( j = *(_NET_BUFFER **)(v113 + 8); ; j = (_NET_BUFFER *)v146->Link.Alignment )
      {
        v146 = j;
        if ( !j )
        {
          break;
        }
        BufferSize = v166;
        v115 = NetioAllocateMdl(&BufferSize);
        if ( !v115 )
        {
          NetioUpdateNetBufferListContext(v147, (__int64)IppFreeCloneNetBufferListWithTrailer, (__int64)v146);
          NetioDereferenceNetBufferList(v147, 0LL);
          v16 = -1073741285;
          v27 = 264;
          v28 = -536854179;
          goto LABEL_37;
        }
        v115->ByteCount = v166;
        NetioExpandNetBuffer((__int64)v146, (__int64)v115, (unsigned int)v166);
        NetioUpdateNetBufferListContext(v147, (__int64)IppFreeCloneNetBufferListWithTrailer, 0LL);
      }
      IppCopyNetBufferListInfo(v147, v150);
      NetioDereferenceNetBufferList(v150, 0LL);
      *(_QWORD *)(a1 + 8) = v147;
    }
  }
LABEL_139:
  if ( BYTE12(v166) )
  {
    v87 = *(_QWORD *)(a1 + 208);
    if ( v87 )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) = *(unsigned int *)(v87 + 12);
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
  v146 = Alignment;
  v19 = Alignment;
  *(_QWORD *)v145 = Alignment;
  if ( !Alignment )
  {
    if ( (*(_BYTE *)(a1 + 187) & 2) != 0 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 8) + 320LL) )
      {
        if ( !v136 )
        {
          IppLogHwUsoFailure((int *)v6, a1, v148);
          v16 = IppSegmentUsoPacket((int *)v6, a1);
          if ( v16 < 0 )
          {
            v27 = 293;
            v28 = -536853938;
            goto LABEL_37;
          }
        }
      }
    }
    v29 = *(void **)(a1 + 64);
    if ( v29 )
    {
      ExFreePoolWithTag(v29, 0);
      *(_QWORD *)(a1 + 64) = 0LL;
    }
    v30 = *(void **)(a1 + 72);
    if ( v30 )
    {
      ExFreePoolWithTag(v30, 0);
      *(_QWORD *)(a1 + 72) = 0LL;
    }
    v31 = *(void **)(a1 + 80);
    if ( v31 )
    {
      ExFreePoolWithTag(v31, 0);
      *(_QWORD *)(a1 + 80) = 0LL;
    }
    if ( !a2 )
    {
      IppDispatchSendPacketHelper(v6, (__int64 *)a1);
    }
    return (unsigned int)v16;
  }
  v20 = v17;
  v21 = *(_BYTE *)(a1 + 32);
  LODWORD(v147) = v20;
  if ( v9 && (_DWORD)v166 )
  {
    IppTruncateTrailer(*(_QWORD *)(a1 + 8), v19, (__int64)&v165);
    v19 = v146;
    v20 = v147;
  }
  v22 = 0LL;
  while ( 1 )
  {
    if ( (unsigned int)v22 >= v143 )
    {
      v23 = v159[65];
      if ( Src )
      {
        v160 = 0LL;
        v16 = IppEnsureContiguousHeaders(
                (__int64 *)v6,
                a1,
                (_NET_BUFFER **)v145,
                v14,
                0,
                v23,
                (char **)&v160,
                (char **)&Src);
        if ( v16 < 0 )
        {
          goto LABEL_26;
        }
        v42 = v160;
        memmove(v160, Src, v14);
        v43 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(v6 + 256);
        v25 = *(_NET_BUFFER **)v145;
        if ( v43 == Ipv4pUpdateProtocolHeader )
        {
          Ipv4pUpdateProtocolHeader(a1, (__int64)v42, *(__int64 *)v145);
        }
        else
        {
          v43(a1, (__int64)v42, *(_QWORD *)v145);
        }
        v16 = 0;
        goto LABEL_58;
      }
      v153 = 0LL;
      v16 = IppEnsureContiguousHeaders(
              (__int64 *)v6,
              a1,
              (_NET_BUFFER **)v145,
              v14,
              8 * (unsigned int)v136,
              v23,
              (char **)&v153,
              (char **)&Src);
      if ( v16 < 0 )
      {
        goto LABEL_26;
      }
      if ( (*(_BYTE *)(a1 + 184) & 2) == 0 )
      {
        v24 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v6 + 248);
        v132 = v21;
        v25 = *(_NET_BUFFER **)v145;
        if ( (char *)v24 == (char *)Ipv4pFillProtocolHeader )
        {
          v26 = Ipv4pFillProtocolHeader(a1, (__int64)v153, *(__int64 *)v145, v14, v132);
        }
        else if ( (char *)v24 == (char *)Ipv6pFillProtocolHeader )
        {
          v26 = Ipv6pFillProtocolHeader(a1, (__int64)v153, *(__int64 *)v145, v14, v132);
        }
        else
        {
          v26 = v24(a1, v153, *(_QWORD *)v145, v14);
        }
        v16 = v26;
        if ( v26 < 0 )
        {
LABEL_26:
          v27 = 264;
          v28 = -536854178;
          goto LABEL_37;
        }
        v16 = 0;
        goto LABEL_58;
      }
      v55 = v153;
      memmove(v153, *(const void **)(a1 + 64), v14);
      v56 = *(__int64 (__fastcall **)(__int64, __int64, _NET_BUFFER *, __int64, char))(v6 + 240);
      LOBYTE(v131) = v21;
      v25 = *(_NET_BUFFER **)v145;
      if ( (char *)v56 == (char *)Ipv4pFillHeaderIncludeProtocolHeader )
      {
        Ipv4pFillHeaderIncludeProtocolHeader(a1, (__int64)v55, *(__int64 *)v145, v14, v131);
      }
      else
      {
        if ( v56 == Ipv6pFillHeaderIncludeProtocolHeader )
        {
          Ipv6pFillHeaderIncludeProtocolHeader(a1, (__int64)v55, *(_NET_BUFFER **)v145, v14, v131);
          Src = v55;
          v16 = 0;
LABEL_58:
          if ( v9 )
          {
            if ( (_BYTE)v168 )
            {
              v16 = IppAuthenticatePacket(v6, a1, v25, (ULONG *)&v165);
              if ( v16 < 0 )
              {
                v27 = 262;
                v28 = -536854177;
                goto LABEL_37;
              }
            }
          }
          Alignment = (_NET_BUFFER *)v25->Link.Alignment;
          v17 = v158;
          goto LABEL_16;
        }
        v56(a1, (__int64)v55, *(_NET_BUFFER **)v145, v14, v131);
      }
      Src = v55;
      v16 = 0;
      goto LABEL_58;
    }
    CurrentMdlOffset = v19->CurrentMdlOffset;
    v72 = *(_DWORD *)&v171[8 * v22 + 4];
    v73 = &v171[8 * v22];
    v74 = v20 - v72;
    v149 = v73;
    LODWORD(v147) = v74;
    if ( CurrentMdlOffset >= v72 )
    {
      v19->DataOffset -= v72;
      v19->DataLength += v72;
      v19->CurrentMdlOffset = CurrentMdlOffset - v72;
      goto LABEL_115;
    }
    v16 = NdisRetreatNetBufferDataStart(v19, v72, v74, NetioAllocateMdl);
    if ( v16 < 0 )
    {
      break;
    }
    v19 = v146;
    v73 = v149;
LABEL_115:
    v75 = (int)*v73;
    v141 = *v73;
    if ( (_DWORD)v75 == 17 )
    {
      v76 = off_14021A928;
      v141 = 17;
    }
    else
    {
      v76 = *(__int64 (__fastcall **)())(v6 + 72 * v75 + 544);
    }
    if ( (char *)v76 == (char *)IppAddUdpEspHeader )
    {
      v77 = IppAddUdpEspHeader(a1, v6, v19);
    }
    else if ( (char *)v76 == (char *)IppAddEspHeader )
    {
      v77 = IppAddEspHeader(a1, v6, v19, v21, (__int64)&v165);
    }
    else if ( (char *)v76 == (char *)Ipv6pAddHopByHopOptionsHeader )
    {
      v77 = Ipv6pAddHopByHopOptionsHeader(a1, v6, v19, v21);
    }
    else
    {
      v77 = ((__int64 (__fastcall *)(__int64, __int64, _NET_BUFFER *, _QWORD, __int128 *))v76)(a1, v6, v19, v21, &v165);
    }
    v16 = v77;
    if ( v77 < 0 )
    {
      goto LABEL_167;
    }
    v21 = v141;
    v22 = (unsigned int)(v22 + 1);
    v19 = v146;
    v20 = v147;
  }
  if ( unk_1402338A3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v111,
      L"retreat extension header (IPNG)");
  }
LABEL_167:
  v27 = 264;
  v28 = -536853950;
LABEL_37:
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = v16;
  v32 = *(void **)(a1 + 64);
  if ( v32 )
  {
    ExFreePoolWithTag(v32, 0);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  v33 = *(void **)(a1 + 72);
  if ( v33 )
  {
    ExFreePoolWithTag(v33, 0);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  v34 = *(void **)(a1 + 80);
  if ( v34 )
  {
    ExFreePoolWithTag(v34, 0);
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  v35 = *(_QWORD *)(a1 + 8);
  v36 = *(_QWORD **)(v35 + 8);
  if ( *(_DWORD *)(v35 + 160) || *(_DWORD *)(v35 + 320) )
  {
    k = IppGetSegmentationOffloadPacketCount(*(_QWORD *)(a1 + 8));
  }
  else
  {
    for ( k = 0; v36; ++k )
    {
      v36 = (_QWORD *)*v36;
    }
  }
  v38 = *(_QWORD *)(v6 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
  *(_DWORD *)(v38 + 168) += k;
  if ( unk_1402338A6 < 0 || byte_14022EB20 )
  {
    PacketCount = IppGetPacketCount(*(_QWORD *)(a1 + 8));
    IppLogPacketDiscard(
      *(_WORD *)(v6 + 28),
      *(unsigned __int16 *)(a1 + 104),
      *(unsigned int **)(a1 + 264),
      *(unsigned int **)(a1 + 248),
      v27,
      PacketCount,
      0,
      v129,
      *(_DWORD **)(v128 + 8),
      v135,
      v28);
  }
  IppCompleteAndFreePacketList((_QWORD *)a1, 0);
  return (unsigned int)v16;
}
