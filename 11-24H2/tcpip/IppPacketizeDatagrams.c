/*
 * XREFs of IppPacketizeDatagrams @ 0x140003A10
 * Callers:
 *     IppSendDatagramsCommon @ 0x140090000 (IppSendDatagramsCommon.c)
 *     IpGetSessionInformationComplete @ 0x1400E44B0 (IpGetSessionInformationComplete.c)
 *     IppBatchDpcSendWorker @ 0x14017FFD4 (IppBatchDpcSendWorker.c)
 * Callees:
 *     Ipv6pAddHopByHopOptionsHeader @ 0x140001610 (Ipv6pAddHopByHopOptionsHeader.c)
 *     IppTruncateTrailer @ 0x1400016A4 (IppTruncateTrailer.c)
 *     IppAddUdpEspHeader @ 0x140002AD0 (IppAddUdpEspHeader.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x140002B70 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     IppGetMtuFromNextHop @ 0x140002C08 (IppGetMtuFromNextHop.c)
 *     IppGetPacketCount @ 0x140002C30 (IppGetPacketCount.c)
 *     IppGetSegmentationOffloadPacketCount @ 0x140002C70 (IppGetSegmentationOffloadPacketCount.c)
 *     IppQueryUso @ 0x140002CA8 (IppQueryUso.c)
 *     Ipv4pFillHeaderIncludeProtocolHeader @ 0x140002E00 (Ipv4pFillHeaderIncludeProtocolHeader.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     Ipv6pFillProtocolHeader @ 0x140002FC0 (Ipv6pFillProtocolHeader.c)
 *     Ipv4pUpdateProtocolHeader @ 0x140003200 (Ipv4pUpdateProtocolHeader.c)
 *     IppEnsureContiguousHeaders @ 0x140003300 (IppEnsureContiguousHeaders.c)
 *     Ipv4pFillProtocolHeader @ 0x1400036E0 (Ipv4pFillProtocolHeader.c)
 *     IppCompleteAndFreePacketList @ 0x140004BC0 (IppCompleteAndFreePacketList.c)
 *     IppPreparePacketChecksum @ 0x140004C40 (IppPreparePacketChecksum.c)
 *     IppDispatchSendPacketHelper @ 0x1400050E0 (IppDispatchSendPacketHelper.c)
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     IppAddEspHeader @ 0x14005DE10 (IppAddEspHeader.c)
 *     IppSegmentUsoPacket @ 0x1400C8824 (IppSegmentUsoPacket.c)
 *     IppLogPacketDiscard @ 0x1400D02E0 (IppLogPacketDiscard.c)
 *     IppCopyNetBufferListInfo @ 0x1400D14E8 (IppCopyNetBufferListInfo.c)
 *     IppAuthenticatePacket @ 0x14012B3B4 (IppAuthenticatePacket.c)
 *     IppLogHwUsoFailure @ 0x140132FA8 (IppLogHwUsoFailure.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     IPSecGetIPHeaderFromNetBufferList @ 0x140264308 (IPSecGetIPHeaderFromNetBufferList.c)
 *     IpSecGetSessionInformation @ 0x1402731F0 (IpSecGetSessionInformation.c)
 *     IPSecCleanupOutboundPacketState @ 0x140273C38 (IPSecCleanupOutboundPacketState.c)
 *     IPSecGetSessionInformationFromSa @ 0x140274764 (IPSecGetSessionInformationFromSa.c)
 *     IPSecOffloadSendSetupIndication @ 0x14027CA84 (IPSecOffloadSendSetupIndication.c)
 *     IPSecIsInboundContextCryptoBypass @ 0x14027D1D0 (IPSecIsInboundContextCryptoBypass.c)
 *     IPSecIsSaTunnelMode @ 0x14027D5E8 (IPSecIsSaTunnelMode.c)
 *     IPSecGetOverheadEstimateFromSessionAndHeaderInfo @ 0x14027D6F8 (IPSecGetOverheadEstimateFromSessionAndHeaderInfo.c)
 *     IPSecGetMaxPacketLengthFromNBL @ 0x14027D864 (IPSecGetMaxPacketLengthFromNBL.c)
 *     IPSecIsOutboundContextBatchingEnabled @ 0x14027E204 (IPSecIsOutboundContextBatchingEnabled.c)
 *     IPSecGetSaFromOutboundContext @ 0x14027E388 (IPSecGetSaFromOutboundContext.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x14027F4D4 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 *     IPSecNlSendTunnelIcmpError @ 0x14027F95C (IPSecNlSendTunnelIcmpError.c)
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
  struct _NET_BUFFER *v18; // rcx
  struct _NET_BUFFER *v19; // r10
  unsigned int v20; // ecx
  unsigned __int8 v21; // r13
  __int64 v22; // r15
  ULONG v23; // ecx
  __int64 (__fastcall *v24)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  struct _NET_BUFFER **v25; // r13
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
  __int64 (__fastcall *v56)(__int64, __int64, __int64, __int64, char); // rax
  __int64 v57; // rax
  __int64 v58; // r8
  unsigned int MtuFromNextHop; // eax
  __int64 v60; // rax
  _QWORD *v61; // rax
  int *v62; // rdx
  __int64 SaFromOutboundContext; // rax
  __int64 v64; // rdx
  int v65; // ecx
  int MaxPacketLengthFromNBL; // eax
  int v67; // r9d
  __int64 v68; // rdx
  unsigned int v69; // r8d
  unsigned __int64 v70; // rcx
  unsigned int v71; // eax
  int v72; // eax
  ULONG CurrentMdlOffset; // r8d
  ULONG v74; // edx
  int *v75; // rax
  ULONG v76; // ecx
  __int64 v77; // rdx
  __int64 (__fastcall *v78)(); // rax
  int v79; // eax
  __int64 IPHeaderFromNetBufferList; // rax
  int v81; // edi
  __int64 v82; // rcx
  __int64 SecurityContext; // rax
  __int64 v84; // r9
  __int64 v85; // rax
  __int64 v86; // rax
  __int64 v87; // r11
  __m128i v88; // xmm7
  __m128i v89; // xmm4
  __m128i v90; // xmm6
  __m128i v91; // xmm5
  int v92; // r14d
  __int64 v93; // r9
  __m128i v94; // xmm3
  __m128i v95; // xmm0
  __int64 v96; // rax
  __int64 v97; // r8
  __m128i v98; // xmm2
  __m128i v99; // xmm3
  __m128i v100; // xmm3
  __m128i v101; // xmm5
  __m128i v102; // xmm6
  __m128i v103; // xmm5
  __m128i v104; // xmm6
  int v105; // edx
  int v106; // ecx
  int *v107; // r8
  __int64 v108; // r9
  int v109; // eax
  __int64 v110; // r8
  __int64 v111; // rax
  __int64 v112; // rax
  struct _NET_BUFFER *j; // rax
  PMDL v114; // rax
  unsigned __int64 v115; // rcx
  __int64 v116; // r8
  __int64 v117; // rax
  _QWORD *v118; // r11
  int v119; // r10d
  _DWORD *v120; // rdx
  _QWORD *v121; // r9
  __int64 v122; // rax
  unsigned int v123; // r8d
  unsigned __int64 v124; // rcx
  unsigned __int64 v125; // r8
  int PacketCount; // eax
  __int64 v127; // r9
  __int64 v128; // rcx
  __int128 *v129; // [rsp+20h] [rbp-E0h]
  char v130; // [rsp+20h] [rbp-E0h]
  ULONG DataOffsetDelta[2]; // [rsp+28h] [rbp-D8h]
  int v132; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v133; // [rsp+64h] [rbp-9Ch]
  int v134; // [rsp+68h] [rbp-98h]
  unsigned int v135; // [rsp+68h] [rbp-98h]
  int v136; // [rsp+6Ch] [rbp-94h]
  int v137; // [rsp+6Ch] [rbp-94h]
  char v138; // [rsp+6Ch] [rbp-94h]
  unsigned int v140; // [rsp+74h] [rbp-8Ch]
  char v141; // [rsp+78h] [rbp-88h]
  int v142[2]; // [rsp+80h] [rbp-80h] BYREF
  struct _NET_BUFFER *v143; // [rsp+88h] [rbp-78h]
  __int64 v144; // [rsp+90h] [rbp-70h]
  unsigned int v145; // [rsp+98h] [rbp-68h]
  int *v146; // [rsp+A0h] [rbp-60h]
  __int64 v147; // [rsp+A8h] [rbp-58h]
  __int64 i; // [rsp+B0h] [rbp-50h]
  unsigned int v149; // [rsp+B8h] [rbp-48h] BYREF
  void *v150; // [rsp+C0h] [rbp-40h] BYREF
  void *Src; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v152; // [rsp+D0h] [rbp-30h]
  __int128 v153; // [rsp+D8h] [rbp-28h] BYREF
  ULONG BufferSize; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v155; // [rsp+ECh] [rbp-14h]
  unsigned __int16 *v156; // [rsp+F0h] [rbp-10h]
  void *v157; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v158; // [rsp+100h] [rbp+0h]
  __int128 v159; // [rsp+108h] [rbp+8h] BYREF
  __int128 v160; // [rsp+118h] [rbp+18h]
  _BYTE v161[16]; // [rsp+128h] [rbp+28h] BYREF
  __int128 v162; // [rsp+138h] [rbp+38h] BYREF
  __int128 v163; // [rsp+148h] [rbp+48h]
  __int64 v164; // [rsp+158h] [rbp+58h]
  int v165; // [rsp+160h] [rbp+60h]
  _OWORD v166[2]; // [rsp+168h] [rbp+68h] BYREF
  __int64 v167; // [rsp+188h] [rbp+88h]
  _BYTE v168[40]; // [rsp+190h] [rbp+90h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0LL;
  v5 = *(_QWORD **)(v2 + 8);
  v156 = *(unsigned __int16 **)(*(_QWORD *)(a1 + 216) + 8LL);
  v6 = *(_QWORD *)(*(_QWORD *)v156 + 40LL);
  if ( *(_DWORD *)(v2 + 160) || *(_DWORD *)(v2 + 320) )
  {
    SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(v2);
  }
  else
  {
    for ( SegmentationOffloadPacketCount = 0; v5; ++SegmentationOffloadPacketCount )
      v5 = (_QWORD *)*v5;
  }
  v8 = *(_DWORD *)(a1 + 32);
  v9 = *(_DWORD *)(v2 + 136) & 0x400000;
  *(_QWORD *)v142 = v3;
  Src = v3;
  if ( v8 != 6 )
  {
    v40 = v8 - 1;
    if ( v40 )
    {
      v41 = v40 - 16;
      if ( !v41 )
      {
        v132 = 6;
        goto LABEL_7;
      }
      if ( v41 != 41 )
      {
        v132 = (int)v3;
        goto LABEL_7;
      }
    }
    v132 = 8;
    goto LABEL_7;
  }
  v132 = 5;
LABEL_7:
  v145 = (unsigned int)v3;
  v10 = (*(_BYTE *)(a1 + 187) & 2) == 0;
  v11 = (int)v3;
  v136 = (int)v3;
  v12 = (int)v3;
  v140 = (unsigned int)v3;
  v134 = (int)v3;
  v162 = 0LL;
  v164 = 0LL;
  v163 = 0LL;
  v165 = 0;
  v133 = 0;
  if ( !v10 && *(_DWORD *)(v2 + 320) )
  {
    v71 = *(unsigned __int16 *)(v6 + 40);
    v153 = 0LL;
    v145 = (unsigned int)v3;
    if ( *(_DWORD *)(a1 + 44) > v71
      || (__int64 *)v6 == &Ipv6Global && (v122 = *(_QWORD *)(a1 + 208)) != 0 && (*(_DWORD *)(v122 + 40) & 0x10) != 0
      || *(_WORD *)(a1 + 50) != (_WORD)v3
      || *(_WORD *)(a1 + 48) != (_WORD)v3 )
    {
      LOBYTE(v11) = 1;
    }
    IppQueryUso(*(_QWORD *)(a1 + 216), v11, *(_DWORD *)(v2 + 320) & 0xFFFFF, &v153);
    v72 = HIDWORD(v153);
    if ( !HIDWORD(v153) )
    {
      v123 = *(_DWORD *)(v2 + 320);
      v124 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 24LL) - ((v123 >> 20) & 0x3FF) - 8LL;
      if ( v124 <= DWORD1(v153) )
      {
        if ( BYTE8(v153) == (_BYTE)v12 && (v125 = v123 & 0xFFFFF, v124 > v125) && v124 >= v124 % v125 )
        {
          v72 = 9;
        }
        else
        {
          if ( v124 >= (unsigned int)v153 )
          {
            v133 = 1;
            goto LABEL_107;
          }
          v72 = 8;
        }
      }
      else
      {
        v72 = 7;
      }
      HIDWORD(v153) = v72;
    }
    v145 = v72;
    v133 = v12;
LABEL_107:
    v11 = v12;
  }
  if ( v9 )
  {
    v44 = *(_QWORD *)(a1 + 216);
    *(_BYTE *)(a1 + 89) |= 2u;
    LOBYTE(v3) = *(_DWORD *)v44 == 1634496585;
    *(_QWORD *)DataOffsetDelta = *(_QWORD *)(v44 + 8);
    result = IpSecGetSessionInformation(*(_QWORD *)(a1 + 8), a1, *(_DWORD *)(a1 + 32), (_DWORD)v3);
    v16 = result;
    if ( (_DWORD)result == 259 )
      return result;
    if ( (int)result < 0 )
    {
      v27 = 262;
      v28 = -536854184;
      v115 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
      ++*(_DWORD *)(v115 + *(_QWORD *)(v6 + 20264) + 216);
      goto LABEL_37;
    }
    v87 = 0LL;
    if ( v140 )
    {
      if ( v140 < 8 )
      {
        v106 = v136;
        v105 = 0;
      }
      else
      {
        v88 = 0LL;
        v89 = 0LL;
        v90 = 0LL;
        v91 = 0LL;
        v92 = 2;
        do
        {
          v93 = (unsigned int)(v92 + 5);
          v94 = _mm_unpacklo_epi32(
                  _mm_cvtsi32_si128(*(_DWORD *)&v168[8 * v87 + 4]),
                  _mm_cvtsi32_si128(*(_DWORD *)&v168[8 * (v92 - 1) + 4]));
          v95 = _mm_cvtsi32_si128(*(_DWORD *)&v168[8 * (v92 + 3) + 4]);
          v96 = (unsigned int)(v92 + 2);
          v87 = (unsigned int)(v87 + 8);
          v97 = (unsigned int)(v92 + 4);
          v98 = _mm_unpacklo_epi32(
                  _mm_cvtsi32_si128(*(_DWORD *)&v168[8 * v92 + 4]),
                  _mm_cvtsi32_si128(*(_DWORD *)&v168[8 * (v92 + 1) + 4]));
          v92 += 8;
          v99 = _mm_unpacklo_epi64(v94, v98);
          v89 = _mm_add_epi32(v89, v99);
          v88 = _mm_add_epi32(v88, v99);
          v100 = _mm_unpacklo_epi64(
                   _mm_unpacklo_epi32(_mm_cvtsi32_si128(*(_DWORD *)&v168[8 * v96 + 4]), v95),
                   _mm_unpacklo_epi32(
                     _mm_cvtsi32_si128(*(_DWORD *)&v168[8 * v97 + 4]),
                     _mm_cvtsi32_si128(*(_DWORD *)&v168[8 * v93 + 4])));
          v90 = _mm_add_epi32(v90, v100);
          v91 = _mm_add_epi32(v91, v100);
        }
        while ( (unsigned int)v87 < (v140 & 0xFFFFFFF8) );
        v101 = _mm_add_epi32(v91, v88);
        v102 = _mm_add_epi32(v90, v89);
        v103 = _mm_add_epi32(v101, _mm_srli_si128(v101, 8));
        v104 = _mm_add_epi32(v102, _mm_srli_si128(v102, 8));
        v105 = _mm_cvtsi128_si32(_mm_add_epi32(v103, _mm_srli_si128(v103, 4)));
        v134 = v105;
        v106 = _mm_cvtsi128_si32(_mm_add_epi32(v104, _mm_srli_si128(v104, 4)));
        v136 = v106;
      }
      if ( (unsigned int)v87 < v140 )
      {
        v107 = (int *)&v168[8 * v87 + 4];
        v108 = v140 - (unsigned int)v87;
        do
        {
          v109 = *v107;
          v107 += 2;
          v106 += v109;
          v105 += v109;
          --v108;
        }
        while ( v108 );
        v134 = v105;
        v136 = v106;
      }
    }
    v11 = v134;
    v12 = v136;
    *(_DWORD *)(a1 + 56) = v134;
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
      v11 = v134;
      goto LABEL_13;
    }
    if ( *(_QWORD *)(a1 + 80) )
    {
      v45 = *(unsigned __int16 *)(a1 + 50);
      v46 = &v168[8 * v140];
      v47 = v140 + 1;
      *v46 = 43;
      v12 += v45;
      ++v140;
      v136 = v12;
      v46[1] = v45;
    }
    else
    {
      v47 = v140;
    }
    v48 = *(_QWORD *)(a1 + 8);
    v49 = *(__int64 **)(v48 + 8);
    v50 = (unsigned int)*(_QWORD *)(v48 + 160);
    if ( !(unsigned int)*(_QWORD *)(v48 + 160)
      && *(_DWORD *)(v48 + 320) == (_DWORD)v50
      && (unsigned int)(v12 + *((_DWORD *)v49 + 6)) > 0xFFFF )
    {
      if ( (unsigned int)IppGetMtuFromNextHop(*(_QWORD *)(a1 + 216)) <= 0xFFFF )
        goto LABEL_84;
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
        goto LABEL_12;
LABEL_71:
      if ( !v50 || !*(_DWORD *)(v48 + 320) )
      {
        while ( 1 )
        {
          v49 = (__int64 *)*v49;
          if ( !v49 )
            break;
          if ( (unsigned int)(v12 + *((_DWORD *)v49 + 6)) > 0xFFFF != v51 )
            goto LABEL_84;
        }
      }
      if ( v52 )
        v53 = *(_WORD *)(a1 + 48);
      else
        v53 = 8;
      if ( v51 )
        *(_WORD *)(a1 + 52) += v53;
      v54 = &v168[8 * v47];
      *v54 = 0;
      v12 += v53;
      v140 = v47 + 1;
      v136 = v12;
      v54[1] = v53;
      goto LABEL_12;
    }
    if ( !v51 )
      goto LABEL_71;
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
  v17 = v156[65] + v15;
  v155 = v17;
  if ( !v9 )
  {
    IppPreparePacketChecksum(v6, a1);
    v132 = 0;
    goto LABEL_15;
  }
  v57 = *(_QWORD *)(a1 + 208);
  v58 = *(_QWORD *)(a1 + 8);
  i = v58;
  if ( v57 )
    MtuFromNextHop = *(_DWORD *)(v57 + 112);
  else
    MtuFromNextHop = IppGetMtuFromNextHop(*(_QWORD *)(a1 + 216));
  v135 = MtuFromNextHop;
  v141 = *(_BYTE *)(a1 + 88);
  v60 = *(_QWORD *)(a1 + 216);
  v137 = v136 - v11;
  v159 = 0LL;
  v149 = 0;
  v158 = *(_QWORD *)(v60 + 8) + 16LL;
  LODWORD(v144) = *(_DWORD *)(v6 + 24);
  LODWORD(v147) = *(_DWORD *)(a1 + 32);
  LODWORD(v143) = v14 + v137;
  v167 = 0LL;
  v160 = 0LL;
  memset(v166, 0, sizeof(v166));
  v61 = (_QWORD *)WfpNblInfoGet(v58);
  if ( v61 && v61 != MmBadPointer )
  {
    v62 = (int *)v61[3];
    v146 = v62;
    if ( v62 )
    {
      SaFromOutboundContext = IPSecGetSaFromOutboundContext(v62);
      v152 = SaFromOutboundContext;
      if ( SaFromOutboundContext )
      {
        v16 = IPSecOffloadSendSetupIndication(
                i,
                SaFromOutboundContext,
                v144,
                v158,
                v135,
                v14,
                v137,
                v147,
                *(_QWORD *)(v64 + 96),
                v140,
                (__int64)v168);
        if ( v16 >= 0 )
        {
          if ( (unsigned int)IPSecIsSaTunnelMode(v152) )
          {
            IPSecGetSessionInformationFromSa(v144, v65, (unsigned int)&v159, (unsigned int)&v149, (__int64)v161);
            if ( v149 )
            {
              LODWORD(v143) = (_DWORD)v143 + IPSecGetOverheadEstimateFromSessionAndHeaderInfo(&v159, v149, v161);
              MaxPacketLengthFromNBL = IPSecGetMaxPacketLengthFromNBL(i);
              if ( (unsigned int)IPSecIsOutboundContextBatchingEnabled(
                                   v146,
                                   v68,
                                   (unsigned int)(v67 + MaxPacketLengthFromNBL))
                && IppMaxBatchSize )
              {
                v69 -= v160;
              }
              if ( v69 > v135 && (v141 & 4) != 0 )
              {
                IPSecCleanupOutboundPacketState(i);
                IPHeaderFromNetBufferList = IPSecGetIPHeaderFromNetBufferList(i, v166, (unsigned int)v144);
                v146 = (int *)IPHeaderFromNetBufferList;
                if ( IPHeaderFromNetBufferList )
                {
                  if ( v135 > (unsigned int)v143 )
                  {
                    v81 = v152;
                    if ( !(unsigned int)IPsecAreTunnelEndpointsSameAsIPHeader(
                                          IPHeaderFromNetBufferList,
                                          (unsigned int)v144,
                                          v152) )
                      IPSecNlSendTunnelIcmpError(i, v81, (_DWORD)v146, v144, v135 - (_DWORD)v143);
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
      v70 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
      ++*(_DWORD *)(v70 + *(_QWORD *)(v6 + 20264) + 216);
      goto LABEL_37;
    }
  }
  IppPreparePacketChecksum(v6, a1);
  v82 = *(_QWORD *)(a1 + 8);
  v132 = 0;
  v147 = v82;
  if ( (_DWORD)v163 )
  {
    if ( BYTE5(v162) )
    {
      SecurityContext = IpSecGetSecurityContext();
      if ( !SecurityContext || !(unsigned int)IPSecIsInboundContextCryptoBypass(SecurityContext) )
      {
        if ( !a2 )
        {
          LOBYTE(v84) = 1;
          LOBYTE(DataOffsetDelta[0]) = 0;
          LOBYTE(v129) = 1;
          v85 = NetioAllocateAndReferenceVacantNetBufferList(
                  v147,
                  v17,
                  (unsigned int)v163,
                  v84,
                  (_DWORD)v129,
                  DataOffsetDelta[0]);
          v146 = (int *)v85;
          if ( !v85 )
          {
            v16 = -1073741285;
            v27 = 264;
            v28 = -536854181;
            goto LABEL_37;
          }
          IppCopyNetBufferListInfo(v85, v147);
          NetioDereferenceNetBufferList(v147, 0LL);
          *(_QWORD *)(a1 + 8) = v146;
        }
        goto LABEL_139;
      }
      v82 = v147;
    }
    v111 = *(_QWORD *)(a1 + 208);
    v132 = 0;
    if ( v111 )
    {
      *(_BYTE *)(v111 + 40) |= 0x80u;
      v116 = *(_QWORD *)(v82 + 8);
      v117 = v116;
      for ( i = v116; ; i = v116 )
      {
        v152 = v116;
        v118 = (_QWORD *)v116;
        *(_QWORD *)v142 = v116;
        if ( !v116 )
          break;
        v119 = v163;
        v120 = (_DWORD *)(v117 + 88);
        if ( (*(_DWORD *)(v117 + 92) & 0x80u) == 0 || (v118 = (_QWORD *)v152, *v120 < (unsigned int)v163) )
        {
          v121 = *(_QWORD **)(v82 + 8);
          if ( v121 != v118 )
          {
            while ( 1 )
            {
              *(_DWORD *)(v116 + 24) -= v119;
              *v120 += v163;
              v121 = (_QWORD *)*v121;
              if ( v121 == (_QWORD *)v116 )
                break;
              v119 = v163;
            }
          }
          goto LABEL_173;
        }
        *(_DWORD *)(i + 24) += v163;
        *v120 -= v163;
        v116 = *(_QWORD *)v116;
        v117 = v116;
      }
    }
    else
    {
LABEL_173:
      v112 = NetioAllocateAndReferenceCloneNetBufferListEx(v82, NetioCompleteCloneNetBufferListChain, 0LL, 0LL);
      v144 = v112;
      if ( !v112 )
      {
        v16 = -1073741285;
        v27 = 264;
        v28 = -536854180;
        goto LABEL_37;
      }
      for ( j = *(struct _NET_BUFFER **)(v112 + 8); ; j = (struct _NET_BUFFER *)v143->Link.Alignment )
      {
        v143 = j;
        if ( !j )
          break;
        BufferSize = v163;
        v114 = NetioAllocateMdl(&BufferSize);
        if ( !v114 )
        {
          NetioUpdateNetBufferListContext(v144, IppFreeCloneNetBufferListWithTrailer, v143);
          NetioDereferenceNetBufferList(v144, 0LL);
          v16 = -1073741285;
          v27 = 264;
          v28 = -536854179;
          goto LABEL_37;
        }
        v114->ByteCount = v163;
        NetioExpandNetBuffer(v143, v114, (unsigned int)v163);
        NetioUpdateNetBufferListContext(v144, IppFreeCloneNetBufferListWithTrailer, 0LL);
      }
      IppCopyNetBufferListInfo(v144, v147);
      NetioDereferenceNetBufferList(v147, 0LL);
      *(_QWORD *)(a1 + 8) = v144;
    }
  }
LABEL_139:
  if ( BYTE12(v163) )
  {
    v86 = *(_QWORD *)(a1 + 208);
    if ( v86 )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) = *(unsigned int *)(v86 + 12);
      *(_DWORD *)(a1 + 100) = *(_DWORD *)(*(_QWORD *)(a1 + 208) + 124LL);
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) = 0LL;
      *(_DWORD *)(a1 + 100) = 0;
    }
  }
LABEL_15:
  v18 = *(struct _NET_BUFFER **)(*(_QWORD *)(a1 + 8) + 8LL);
LABEL_16:
  v143 = v18;
  v19 = v18;
  *(_QWORD *)v142 = v18;
  if ( !v18 )
  {
    if ( (*(_BYTE *)(a1 + 187) & 2) != 0 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 8) + 320LL) )
      {
        if ( !v133 )
        {
          IppLogHwUsoFailure(v6, a1, v145);
          v16 = IppSegmentUsoPacket(v6, a1);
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
      IppDispatchSendPacketHelper(v6, a1);
    return (unsigned int)v16;
  }
  v20 = v17;
  v21 = *(_BYTE *)(a1 + 32);
  LODWORD(v144) = v20;
  if ( v9 && (_DWORD)v163 )
  {
    IppTruncateTrailer(*(_QWORD *)(a1 + 8), (__int64)v19, (__int64)&v162);
    v19 = v143;
    v20 = v144;
  }
  v22 = 0LL;
  while ( 1 )
  {
    if ( (unsigned int)v22 >= v140 )
    {
      v23 = v156[65];
      if ( Src )
      {
        v157 = 0LL;
        v16 = IppEnsureContiguousHeaders(
                (__int64 *)v6,
                a1,
                (struct _NET_BUFFER **)v142,
                v14,
                0,
                v23,
                (char **)&v157,
                (char **)&Src);
        if ( v16 < 0 )
          goto LABEL_26;
        v42 = v157;
        memmove(v157, Src, v14);
        v43 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(v6 + 256);
        v25 = *(struct _NET_BUFFER ***)v142;
        if ( v43 == Ipv4pUpdateProtocolHeader )
          Ipv4pUpdateProtocolHeader(a1, (__int64)v42, *(__int64 *)v142);
        else
          v43(a1, (__int64)v42, *(_QWORD *)v142);
        v16 = 0;
        goto LABEL_58;
      }
      v150 = 0LL;
      v16 = IppEnsureContiguousHeaders(
              (__int64 *)v6,
              a1,
              (struct _NET_BUFFER **)v142,
              v14,
              8 * (unsigned int)v133,
              v23,
              (char **)&v150,
              (char **)&Src);
      if ( v16 < 0 )
        goto LABEL_26;
      if ( (*(_BYTE *)(a1 + 184) & 2) == 0 )
      {
        v24 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v6 + 248);
        v130 = v21;
        v25 = *(struct _NET_BUFFER ***)v142;
        if ( (char *)v24 == (char *)Ipv4pFillProtocolHeader )
        {
          v26 = Ipv4pFillProtocolHeader(a1, v150, *(__int64 *)v142, v14, v130);
        }
        else if ( (char *)v24 == (char *)Ipv6pFillProtocolHeader )
        {
          v26 = Ipv6pFillProtocolHeader(a1, (__int64)v150, *(__int64 *)v142, v14, v130);
        }
        else
        {
          v26 = v24(a1, v150, *(_QWORD *)v142, v14);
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
      v55 = v150;
      memmove(v150, *(const void **)(a1 + 64), v14);
      v56 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, char))(v6 + 240);
      LOBYTE(v129) = v21;
      v25 = *(struct _NET_BUFFER ***)v142;
      if ( v56 == Ipv4pFillHeaderIncludeProtocolHeader )
      {
        Ipv4pFillHeaderIncludeProtocolHeader(a1, (__int64)v55, *(__int64 *)v142, v14, (char)v129);
      }
      else
      {
        if ( v56 == Ipv6pFillHeaderIncludeProtocolHeader )
        {
          Ipv6pFillHeaderIncludeProtocolHeader(a1, (__int64)v55, *(__int64 *)v142, v14, (char)v129);
          Src = v55;
          v16 = 0;
LABEL_58:
          if ( v9 )
          {
            if ( (_BYTE)v165 )
            {
              v16 = IppAuthenticatePacket(v6, a1, v25, &v162);
              if ( v16 < 0 )
              {
                v27 = 262;
                v28 = -536854177;
                goto LABEL_37;
              }
            }
          }
          v18 = *v25;
          v17 = v155;
          goto LABEL_16;
        }
        v56(a1, (__int64)v55, *(_QWORD *)v142, v14, (char)v129);
      }
      Src = v55;
      v16 = 0;
      goto LABEL_58;
    }
    CurrentMdlOffset = v19->CurrentMdlOffset;
    v74 = *(_DWORD *)&v168[8 * v22 + 4];
    v75 = (int *)&v168[8 * v22];
    v76 = v20 - v74;
    v146 = v75;
    LODWORD(v144) = v76;
    if ( CurrentMdlOffset >= v74 )
    {
      v19->DataOffset -= v74;
      v19->DataLength += v74;
      v19->CurrentMdlOffset = CurrentMdlOffset - v74;
      goto LABEL_115;
    }
    v16 = NdisRetreatNetBufferDataStart(v19, v74, v76, NetioAllocateMdl);
    if ( v16 < 0 )
      break;
    v19 = v143;
    v75 = v146;
LABEL_115:
    v77 = *v75;
    v138 = *v75;
    if ( (_DWORD)v77 == 17 )
    {
      v78 = off_14021A928;
      v138 = 17;
    }
    else
    {
      v78 = *(__int64 (__fastcall **)())(v6 + 72 * v77 + 544);
    }
    if ( (char *)v78 == (char *)IppAddUdpEspHeader )
    {
      v129 = &v162;
      v79 = IppAddUdpEspHeader(a1, v6, (__int64)v19);
    }
    else if ( (char *)v78 == (char *)IppAddEspHeader )
    {
      v79 = IppAddEspHeader(a1, v6, v19, v21, &v162);
    }
    else if ( (char *)v78 == (char *)Ipv6pAddHopByHopOptionsHeader )
    {
      v129 = &v162;
      v79 = Ipv6pAddHopByHopOptionsHeader(a1, v6, (__int64)v19, v21);
    }
    else
    {
      v79 = ((__int64 (__fastcall *)(__int64, __int64, struct _NET_BUFFER *, _QWORD, __int128 *, _QWORD))v78)(
              a1,
              v6,
              v19,
              v21,
              &v162,
              *(_QWORD *)DataOffsetDelta);
    }
    v16 = v79;
    if ( v79 < 0 )
      goto LABEL_167;
    v21 = v138;
    v22 = (unsigned int)(v22 + 1);
    v19 = v143;
    v20 = v144;
  }
  if ( byte_1402339C3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v110,
      L"retreat extension header (IPNG)");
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
      v36 = (_QWORD *)*v36;
  }
  v38 = *(_QWORD *)(v6 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
  *(_DWORD *)(v38 + 168) += k;
  if ( byte_1402339C6 < 0 || byte_14022EC10 )
  {
    PacketCount = IppGetPacketCount(*(_QWORD *)(a1 + 8));
    LODWORD(v129) = v27;
    IppLogPacketDiscard(
      *(unsigned __int16 *)(v6 + 28),
      *(unsigned __int16 *)(a1 + 104),
      *(_QWORD *)(a1 + 264),
      *(_QWORD *)(a1 + 248),
      v129,
      PacketCount,
      0,
      v128,
      *(_QWORD *)(v127 + 8),
      v132,
      v28);
  }
  IppCompleteAndFreePacketList(a1, 0LL);
  return (unsigned int)v16;
}
