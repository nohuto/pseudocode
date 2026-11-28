/*
 * XREFs of UdpSendMessagesOnPath @ 0x140024B00
 * Callers:
 *     UdpSendMessages @ 0x140023AB0 (UdpSendMessages.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     InetChecksumPseudoHeaderAf @ 0x1400206E0 (InetChecksumPseudoHeaderAf.c)
 *     IpNlpQueryPathInformation @ 0x140021070 (IpNlpQueryPathInformation.c)
 *     IpNlpGetNextHopFromPath @ 0x140023540 (IpNlpGetNextHopFromPath.c)
 *     UdpSegmentMessage @ 0x140023614 (UdpSegmentMessage.c)
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     RssHashComputeToeplitzPortHash @ 0x1400267B0 (RssHashComputeToeplitzPortHash.c)
 *     IpNlpDereferenceNextHop @ 0x140026830 (IpNlpDereferenceNextHop.c)
 *     TcpipEtwTransferActivity @ 0x140027808 (TcpipEtwTransferActivity.c)
 *     InetFastSendDatagramsOnPathAf @ 0x140030AA0 (InetFastSendDatagramsOnPathAf.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAB0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     UdpDereferenceEndpoint @ 0x140083360 (UdpDereferenceEndpoint.c)
 *     InetDereferenceLocalAddressAf @ 0x14008EEF0 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x14008EF80 (_InetDereferenceAf.c)
 *     NlppNextHopAddressType @ 0x1400A7220 (NlppNextHopAddressType.c)
 *     McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer @ 0x1400B9744 (McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer.c)
 *     UdpParseAncillaryData @ 0x1400F7760 (UdpParseAncillaryData.c)
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer @ 0x140110114 (McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer.c)
 *     UdpQueryOffloadSupport @ 0x140117838 (UdpQueryOffloadSupport.c)
 *     McTemplateK0pqbr1qbr3q_EtwWriteTransfer @ 0x1401217BC (McTemplateK0pqbr1qbr3q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall UdpSendMessagesOnPath(
        int a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        void *a7,
        unsigned __int16 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        unsigned int a14,
        __int64 a15,
        __int64 a16)
{
  int v16; // esi
  __int64 NextHopFromPath; // r12
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 (__fastcall *v25)(__int64, __int64, _QWORD); // rax
  int v26; // eax
  unsigned int v27; // edi
  unsigned int v28; // eax
  unsigned int v29; // eax
  int v30; // eax
  __int64 v31; // rax
  __int64 v32; // r13
  unsigned int v33; // r9d
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // r12
  _DWORD *v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rax
  __int64 v41; // r10
  __int64 v42; // r13
  void (__fastcall *v43)(_QWORD, ADDRESS_FAMILY **, __int64, _QWORD, __int64 (__fastcall *)(), __int64); // rdi
  bool v44; // zf
  unsigned int v45; // esi
  _DWORD *v46; // rdx
  __int64 v47; // rax
  int **v48; // rcx
  int v49; // eax
  int *v50; // r8
  struct _KPROCESS *v51; // rcx
  unsigned int v52; // eax
  int v53; // ecx
  int v54; // ecx
  ADDRESS_FAMILY **v55; // rdx
  __int64 v56; // r8
  __int64 v57; // rcx
  char v58; // al
  unsigned int v59; // edx
  __int64 v60; // r8
  void *v61; // rdi
  __int64 v62; // rax
  __int64 (__fastcall *v63)(); // rax
  __int64 (__fastcall *v64)(PVOID); // rax
  __int64 v65; // r14
  __int64 (__fastcall *v67)(__int64 *); // rax
  unsigned int v68; // eax
  int v69; // eax
  __int64 v70; // rax
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rcx
  ADDRESS_FAMILY *v75; // r12
  __int64 v76; // rdx
  ADDRESS_FAMILY *v77; // r13
  UCHAR v78; // al
  int v79; // edx
  int v80; // r10d
  __int64 (__fastcall *v81)(__int64); // rax
  int PathInformation; // eax
  __int64 v83; // rdx
  char v84; // al
  char v85; // cl
  __int64 v86; // rdx
  __int64 v87; // rcx
  ADDRESS_FAMILY *v88; // rsi
  ADDRESS_FAMILY v89; // r12
  ADDRESS_FAMILY v90; // cx
  UCHAR v91; // al
  __int64 v92; // rdx
  int v93; // edi
  UCHAR v94; // al
  __int64 v95; // r8
  __int64 v96; // rdi
  __int64 v97; // rcx
  __int64 v98; // rax
  __int64 v99; // rcx
  ADDRESS_FAMILY *v100; // rsi
  __int64 v101; // rdx
  unsigned __int8 ProcessId; // al
  __int64 v103; // rcx
  char v104; // di
  UCHAR v105; // al
  char v106; // r8
  int v107; // r9d
  __int64 v108; // r10
  char v109; // al
  __int64 v110; // rcx
  ADDRESS_FAMILY *v111; // rsi
  ADDRESS_FAMILY v112; // r12
  ADDRESS_FAMILY v113; // cx
  UCHAR v114; // al
  __int64 v115; // rdx
  int v116; // edi
  UCHAR v117; // al
  __int64 v118; // r8
  __int64 v119; // rcx
  ADDRESS_FAMILY *v120; // r13
  ADDRESS_FAMILY v121; // r12
  ADDRESS_FAMILY v122; // cx
  UCHAR v123; // al
  __int64 v124; // rdx
  int v125; // edi
  UCHAR v126; // al
  __int64 v127; // r8
  __int64 (__fastcall *v128)(); // [rsp+20h] [rbp-100h]
  __int64 v129; // [rsp+28h] [rbp-F8h]
  int v130; // [rsp+58h] [rbp-C8h]
  int v131; // [rsp+60h] [rbp-C0h]
  int v132; // [rsp+70h] [rbp-B0h]
  PVOID P; // [rsp+A8h] [rbp-78h]
  unsigned int v134; // [rsp+B0h] [rbp-70h]
  int v136; // [rsp+BCh] [rbp-64h]
  __int16 v137; // [rsp+BCh] [rbp-64h]
  int v138; // [rsp+C0h] [rbp-60h] BYREF
  int v139; // [rsp+C4h] [rbp-5Ch] BYREF
  int v140; // [rsp+C8h] [rbp-58h]
  int v141; // [rsp+CCh] [rbp-54h]
  _DWORD *v142; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v143; // [rsp+D8h] [rbp-48h]
  __int64 v144; // [rsp+E0h] [rbp-40h] BYREF
  __int64 *v145; // [rsp+E8h] [rbp-38h]
  __int64 v146; // [rsp+F0h] [rbp-30h]
  _QWORD v147[2]; // [rsp+F8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+108h] [rbp-18h] BYREF
  __int64 v149; // [rsp+120h] [rbp+0h]
  __int64 v150; // [rsp+128h] [rbp+8h]
  _QWORD v151[18]; // [rsp+130h] [rbp+10h] BYREF
  ADDRESS_FAMILY *v152; // [rsp+1C0h] [rbp+A0h] BYREF
  __int64 v153; // [rsp+1C8h] [rbp+A8h]
  unsigned __int16 v154; // [rsp+1D0h] [rbp+B0h]
  __int16 v155; // [rsp+1D2h] [rbp+B2h]
  __int64 v156; // [rsp+1D4h] [rbp+B4h]
  _QWORD v157[2]; // [rsp+1E0h] [rbp+C0h] BYREF
  _DWORD v158[10]; // [rsp+1F0h] [rbp+D0h] BYREF
  unsigned __int16 v159; // [rsp+218h] [rbp+F8h]
  __int16 v160; // [rsp+21Ah] [rbp+FAh]
  __int64 v161; // [rsp+21Ch] [rbp+FCh]

  v16 = a1;
  LODWORD(NextHopFromPath) = (_DWORD)a7;
  v146 = a13;
  v150 = a6;
  v157[0] = a9;
  v147[0] = a12;
  P = a7;
  v143 = a16;
  v139 = 0;
  v136 = 0;
  v140 = 0;
  if ( a1 < 0 )
  {
    v32 = 0LL;
    goto LABEL_95;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
  {
    v70 = *a5;
    if ( *(_BYTE *)(*(_QWORD *)(*a5 + 8) + 88LL) )
    {
      LODWORD(v70) = HIDWORD(KeGetPcr()[1].LockArray);
      v16 = -1073741634;
      v71 = 320 * v70;
      ++*((_QWORD *)TcpipGlobalCounters + 40 * v70 + 10);
      if ( byte_1402339C8 < 0 )
      {
        v72 = *(_QWORD *)(a3 + 40);
        LOBYTE(v71) = v72 != a4;
        v73 = InetFormatLocalSockAddrAtDispatchLevel(v72, v71, *(_QWORD *)(a3 + 104), *(unsigned __int16 *)(a3 + 168));
        v74 = *(_QWORD *)(a3 + 40);
        v75 = (ADDRESS_FAMILY *)v73;
        LOBYTE(v76) = v74 != a4;
        v77 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                  *(unsigned __int16 *)(v74 + 24),
                                  v76,
                                  1LL,
                                  a5[2],
                                  *((_DWORD *)a5 + 2),
                                  a8);
        if ( dword_140229424 && byte_1402339C8 < 0 )
        {
          PsGetProcessId(*(PEPROCESS *)(a3 + 48));
          v152 = (ADDRESS_FAMILY *)a3;
          v153 = 0LL;
          PsGetProcessStartKey(*(_QWORD *)(a3 + 48));
          SOCKADDR_SIZE(*v77);
          v78 = SOCKADDR_SIZE(*v75);
          McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v79,
            (unsigned int)&v152,
            2,
            a3,
            v78,
            (__int64)v75,
            v80,
            (__int64)v77);
        }
        v61 = a7;
        v32 = 0LL;
        goto LABEL_40;
      }
      goto LABEL_94;
    }
  }
  if ( a14 )
  {
    v16 = UdpParseAncillaryData(a3, *(unsigned __int16 *)(a4 + 24), v146, a14, a16);
    if ( v16 < 0 )
    {
LABEL_94:
      v32 = 0LL;
LABEL_95:
      v61 = a7;
      goto LABEL_40;
    }
  }
  if ( a2 )
  {
LABEL_5:
    v21 = *(unsigned int *)(a16 + 8);
    v22 = 65527LL;
    if ( *(_WORD *)(a4 + 24) != 23 )
      v22 = 65507LL;
    if ( v21 > v22 )
    {
      v61 = P;
      v16 = -1073741811;
      v32 = 0LL;
      goto LABEL_40;
    }
    if ( (_DWORD)v21 )
    {
      v109 = *(_BYTE *)(a16 + 26);
      if ( (v109 & 1) == 0 )
      {
        UdpQueryOffloadSupport(a3, a4, (_DWORD)a5, NextHopFromPath, a8, (v109 & 4) != 0, a16 + 8);
        if ( *(_DWORD *)(a16 + 16) )
        {
          if ( !a2 )
            *(_WORD *)(a16 + 24) = InetChecksumPseudoHeaderAf(a4, **(_QWORD **)(*a5 + 16), a5[2], 17);
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 24) & 0x40) == 0 || *(_WORD *)(a4 + 24) == 23 )
    {
      LOWORD(v141) = 6;
    }
    else
    {
      v141 = 0xFFFF;
      *(_WORD *)(a16 + 24) = 0;
    }
    v23 = *(unsigned __int16 *)(a3 + 168);
    LOWORD(v139) = *(_WORD *)(a3 + 168);
    HIWORD(v139) = a8;
    if ( a2 )
    {
      v27 = *(_DWORD *)(a3 + 284);
      if ( *(_WORD *)(a4 + 24) == 23 )
      {
        v30 = *(_DWORD *)(a3 + 320);
        goto LABEL_16;
      }
    }
    else
    {
      v24 = *(unsigned __int16 *)(a4 + 24);
      v25 = (__int64 (__fastcall *)(__int64, __int64, _QWORD))*((_QWORD *)UdpRssHash + 1);
      if ( v25 == RssHashComputeToeplitzPortHash )
        v26 = RssHashComputeToeplitzPortHash(v24, v23, a8);
      else
        v26 = v25(v24, v23, a8);
      v27 = *((_DWORD *)a5 + 3) ^ v26;
      if ( *(_WORD *)(a4 + 24) == 23 )
      {
        v28 = RtlCompute37Hash(*(unsigned int *)(a3 + 324), *(_QWORD *)(*a5 + 16), *(unsigned __int16 *)(a4 + 72));
        v29 = RtlCompute37Hash(v28, a5 + 2, *(unsigned __int16 *)(a4 + 72));
        v30 = RtlCompute37Hash(v29, (char *)&v139 + 2, 2LL);
LABEL_16:
        v140 = v30;
      }
    }
    v129 = 0LL;
    v128 = UdpSendMessagesDatagramsComplete;
    v31 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(qword_14022D778, 80LL, 8LL);
    v152 = (ADDRESS_FAMILY *)v31;
    v32 = v31;
    v144 = v31;
    if ( v31 )
    {
      v142 = (_DWORD *)(v31 + 8);
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        if ( a15 )
        {
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
            TcpipEtwTransferActivity(a15, a3, 11LL);
          v34 = a15;
          v33 = 26;
          v136 = 26;
        }
        else
        {
          v33 = 27;
          a15 = a3;
          v136 = 27;
          v34 = a3;
        }
      }
      else
      {
        v33 = 0;
        v34 = 0LL;
        a15 = 0LL;
      }
      v39 = v144;
      v35 = *(_QWORD *)(v144 + 16);
      v36 = *(unsigned __int16 *)(v35 + 10);
      v37 = v36 + v35 + 24;
      *(_QWORD *)(v36 + v35 + 16) = v37;
      v16 = 0;
      *(_QWORD *)v37 = a10;
      *(_QWORD *)(v37 + 8) = a11;
      v38 = (_DWORD *)v143;
      *(_QWORD *)(v37 + 16) = a3;
      *(_QWORD *)(v37 + 24) = 0LL;
      *(_QWORD *)(v37 + 32) = v39;
      *(_QWORD *)(v37 + 40) = 1LL;
      *(_DWORD *)(v37 + 48) = 0;
      *(_DWORD *)(v37 + 52) = *v38;
      LODWORD(v39) = HIDWORD(KeGetPcr()[1].LockArray);
      v40 = v157[0];
      v134 = v39;
      v41 = v157[0];
      v138 = 0;
      v145 = (__int64 *)v157[0];
      if ( v157[0] )
      {
        v42 = v143;
        do
        {
          v16 = UdpSegmentMessage(
                  v41,
                  v37,
                  &v144,
                  (__int64)&v142,
                  a3,
                  a4,
                  *(_WORD *)(a3 + 168),
                  a8,
                  v27,
                  v42,
                  v41 == v40,
                  *((_BYTE *)a5 + 40) >> 7,
                  &v138,
                  v39,
                  v34,
                  v33);
          if ( v16 < 0 )
            break;
          v34 = a15;
          v39 = v134;
          v40 = v157[0];
          v41 = *v145;
          v33 = v136;
          v145 = (__int64 *)v41;
        }
        while ( v41 );
        v32 = (__int64)v152;
      }
      if ( v142 == (_DWORD *)(v32 + 8) )
      {
        v61 = P;
        *(_DWORD *)(v32 + 140) = v16;
      }
      else
      {
        if ( byte_1402339C2 < 0 )
        {
          v97 = *(_QWORD *)(a3 + 40);
          LOBYTE(v39) = v97 != a4;
          v98 = InetFormatLocalSockAddrAtDispatchLevel(v97, v39, *(_QWORD *)(a3 + 104), *(unsigned __int16 *)(a3 + 168));
          v99 = *(_QWORD *)(a3 + 40);
          v100 = (ADDRESS_FAMILY *)v98;
          LOBYTE(v101) = v99 != a4;
          v152 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                     *(unsigned __int16 *)(v99 + 24),
                                     v101,
                                     1LL,
                                     a5[2],
                                     *((_DWORD *)a5 + 2),
                                     a8);
          if ( dword_140229424 )
          {
            if ( byte_1402339C2 < 0 )
            {
              ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a3 + 48));
              v103 = *(_QWORD *)(a3 + 48);
              v104 = ProcessId;
              v157[0] = a3;
              v157[1] = 0LL;
              PsGetProcessStartKey(v103);
              SOCKADDR_SIZE(*v152);
              v105 = SOCKADDR_SIZE(*v100);
              McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&UDP_ENDPOINT_SEND_MESSAGES_V1,
                (unsigned int)v157,
                a3,
                v138,
                *(_DWORD *)(v37 + 24),
                v105,
                (__int64)v100,
                v107,
                v108,
                v104,
                v106);
            }
          }
        }
        v43 = (void (__fastcall *)(_QWORD, ADDRESS_FAMILY **, __int64, _QWORD, __int64 (__fastcall *)(), __int64))qword_1402329E0;
        if ( qword_1402329E0 )
        {
          v44 = *(_WORD *)(a4 + 24) == 2;
          v45 = 2058;
          v46 = (_DWORD *)a5[2];
          v137 = *(_WORD *)(a3 + 168);
          v47 = *a5;
          v142 = v46;
          v48 = *(int ***)(v47 + 16);
          v49 = *(_DWORD *)(v37 + 24);
          v138 = v49;
          v50 = *v48;
          v51 = *(struct _KPROCESS **)(a3 + 48);
          v157[0] = v50;
          if ( v44 )
          {
            if ( v51 )
            {
              v52 = (unsigned int)PsGetProcessId(v51);
              v46 = v142;
              v50 = (int *)v157[0];
              LODWORD(v152) = v52;
              v49 = v138;
            }
            else
            {
              LODWORD(v152) = 0;
            }
            v53 = *v50;
            HIDWORD(v152) = v49;
            v155 = v137;
            v154 = a8;
            HIDWORD(v153) = v53;
            v54 = *v46;
            v55 = &v152;
            LODWORD(v153) = v54;
            v56 = 28LL;
            v156 = 0LL;
          }
          else
          {
            if ( dword_140232690 != 6 )
              v45 = 2074;
            if ( v51 )
            {
              v68 = (unsigned int)PsGetProcessId(v51);
              v46 = v142;
              v50 = (int *)v157[0];
              v158[0] = v68;
              v49 = v138;
            }
            else
            {
              v158[0] = 0;
            }
            v158[1] = v49;
            v158[6] = *v50;
            v158[2] = *v46;
            v158[7] = v50[1];
            v158[3] = v46[1];
            v158[8] = v50[2];
            v158[4] = v46[2];
            v158[9] = v50[3];
            v69 = v46[3];
            v55 = (ADDRESS_FAMILY **)v158;
            v158[5] = v69;
            v160 = v137;
            v159 = a8;
            v161 = 0LL;
            v56 = 52LL;
          }
          v43(v45, v55, v56, 0LL, v128, v129);
        }
        v57 = v143;
        if ( (*(_BYTE *)(v143 + 4) & 1) != 0 )
          *(_DWORD *)(v144 + 128) |= 0x10000u;
        v58 = *(_BYTE *)(v57 + 26);
        v59 = a14;
        v60 = v146;
        if ( (v58 & 8) == 0 )
          v59 = 0;
        v61 = P;
        if ( (v58 & 8) == 0 )
          v60 = 0LL;
        LOWORD(v132) = *(_WORD *)(v57 + 24);
        LOWORD(v131) = 0;
        LOWORD(v130) = v141;
        InetFastSendDatagramsOnPathAf(
          a4,
          v32,
          v60,
          v59,
          v147[0],
          a5,
          P,
          17,
          *(_QWORD *)(a3 + 72),
          &v139,
          8,
          v130,
          v131,
          0,
          v132,
          v140,
          1,
          a2,
          *(_QWORD *)(a3 + 48),
          *(_QWORD *)(v37 + 24));
        v16 = 259;
      }
    }
    else
    {
      v61 = P;
      v16 = -1073741670;
      v32 = 0LL;
    }
    goto LABEL_40;
  }
  if ( (*(_DWORD *)(a3 + 24) & 0x80u) != 0 && !*(_DWORD *)(a16 + 8) )
  {
    v67 = *(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(a4 + 48) + 288LL);
    if ( (char *)v67 == (char *)IpNlpGetNextHopFromPath )
      NextHopFromPath = IpNlpGetNextHopFromPath(a5);
    else
      NextHopFromPath = v67(a5);
    P = (PVOID)NextHopFromPath;
    goto LABEL_5;
  }
  memset(v151, 0, 0x88uLL);
  LockHandle.LockQueue.Next = (struct _KSPIN_LOCK_QUEUE *volatile)a5;
  v149 = 0LL;
  *(_QWORD *)&LockHandle.OldIrql = v151;
  LockHandle.LockQueue.Lock = (volatile PKSPIN_LOCK)v147[0];
  v81 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a4 + 48) + 80LL);
  if ( v81 == IpNlpQueryPathInformation )
    PathInformation = IpNlpQueryPathInformation((__int64)&LockHandle);
  else
    PathInformation = v81((__int64)&LockHandle);
  v16 = PathInformation;
  if ( PathInformation < 0 )
  {
    if ( byte_1402339CA < 0 )
    {
      v119 = *(_QWORD *)(a3 + 40);
      LOBYTE(v83) = v119 != a4;
      v120 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                 *(unsigned __int16 *)(v119 + 24),
                                 v83,
                                 1LL,
                                 a5[2],
                                 *((_DWORD *)a5 + 2),
                                 a8);
      if ( dword_140229424 )
      {
        if ( byte_1402339CA < 0 )
        {
          if ( (*(_DWORD *)(a3 + 24) & 0x20) != 0 )
            v121 = 23;
          else
            v121 = *(_WORD *)(*(_QWORD *)(a3 + 40) + 24LL);
          v122 = *v120;
          v153 = 0LL;
          v152 = (ADDRESS_FAMILY *)a3;
          v123 = SOCKADDR_SIZE(v122);
          LOBYTE(v124) = (_DWORD)v124 != 0;
          v125 = v123;
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(a3 + 40),
            v124,
            *(_QWORD *)(a3 + 104),
            *(unsigned __int16 *)(a3 + 168));
          v126 = SOCKADDR_SIZE(v121);
          McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_SEND_MESSAGES_PATH_AF_FAILURE,
            (unsigned int)&v152,
            a3,
            v126,
            v127,
            v125,
            (__int64)v120,
            v16);
          v61 = a7;
          v32 = 0LL;
          goto LABEL_40;
        }
      }
    }
    goto LABEL_94;
  }
  v84 = (LOBYTE(v151[15]) != 0 ? 2 : 0) | *(_BYTE *)(a16 + 26) & 0xFD;
  v44 = (_DWORD)v149 == 0;
  *(_BYTE *)(a16 + 26) = v84;
  if ( !v44 || BYTE1(v151[15]) && *(_WORD *)(a4 + 24) == 23 )
    v85 = 4;
  else
    v85 = 0;
  NextHopFromPath = v151[14];
  P = (PVOID)v151[14];
  *(_BYTE *)(a16 + 26) = v85 | v84 & 0xFB;
  if ( NextHopFromPath )
  {
    if ( (*(_DWORD *)(a3 + 24) & 0x80u) != 0 || (unsigned int)NlppNextHopAddressType(NextHopFromPath) != 4 )
      goto LABEL_5;
    if ( byte_1402339CA < 0 )
    {
      v87 = *(_QWORD *)(a3 + 40);
      LOBYTE(v86) = v87 != a4;
      v88 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                *(unsigned __int16 *)(v87 + 24),
                                v86,
                                1LL,
                                a5[2],
                                *((_DWORD *)a5 + 2),
                                a8);
      if ( dword_140229424 )
      {
        if ( byte_1402339CA < 0 )
        {
          if ( (*(_DWORD *)(a3 + 24) & 0x20) != 0 )
            v89 = 23;
          else
            v89 = *(_WORD *)(*(_QWORD *)(a3 + 40) + 24LL);
          v90 = *v88;
          v153 = 0LL;
          v152 = (ADDRESS_FAMILY *)a3;
          v91 = SOCKADDR_SIZE(v90);
          LOBYTE(v92) = (_DWORD)v92 != 0;
          v93 = v91;
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(a3 + 40),
            v92,
            *(_QWORD *)(a3 + 104),
            *(unsigned __int16 *)(a3 + 168));
          v94 = SOCKADDR_SIZE(v89);
          McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_ADDR_FAILURE,
            (unsigned int)&v152,
            a3,
            v94,
            v95,
            v93,
            (__int64)v88,
            0);
        }
      }
    }
    v61 = P;
    v16 = -1073741790;
    v32 = 0LL;
  }
  else
  {
    if ( byte_1402339CA < 0 )
    {
      v110 = *(_QWORD *)(a3 + 40);
      LOBYTE(v83) = v110 != a4;
      v111 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                 *(unsigned __int16 *)(v110 + 24),
                                 v83,
                                 1LL,
                                 a5[2],
                                 *((_DWORD *)a5 + 2),
                                 a8);
      if ( dword_140229424 )
      {
        if ( byte_1402339CA < 0 )
        {
          if ( (*(_DWORD *)(a3 + 24) & 0x20) != 0 )
            v112 = 23;
          else
            v112 = *(_WORD *)(*(_QWORD *)(a3 + 40) + 24LL);
          v113 = *v111;
          v153 = 0LL;
          v152 = (ADDRESS_FAMILY *)a3;
          v114 = SOCKADDR_SIZE(v113);
          LOBYTE(v115) = (_DWORD)v115 != 0;
          v116 = v114;
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(a3 + 40),
            v115,
            *(_QWORD *)(a3 + 104),
            *(unsigned __int16 *)(a3 + 168));
          v117 = SOCKADDR_SIZE(v112);
          McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_MISSING_FAILURE,
            (unsigned int)&v152,
            a3,
            v117,
            v118,
            v116,
            (__int64)v111,
            0);
        }
      }
    }
    v61 = P;
    v16 = -1073741251;
    v32 = 0LL;
  }
LABEL_40:
  if ( a5 )
  {
    v62 = *(_QWORD *)(a4 + 48);
    v147[1] = 0LL;
    v147[0] = a5;
    v63 = *(__int64 (__fastcall **)())(v62 + 72);
    if ( v63 == IpNlpLeavePath )
      IppDereferencePath(a5);
    else
      ((void (__fastcall *)(_QWORD *))v63)(v147);
  }
  if ( v61 )
  {
    v64 = *(__int64 (__fastcall **)(PVOID))(*(_QWORD *)(a4 + 48) + 128LL);
    if ( v64 == IpNlpDereferenceNextHop )
      IpNlpDereferenceNextHop(v61);
    else
      v64(v61);
  }
  v65 = v150;
  if ( v150 )
  {
    if ( v16 == 259 && v150 != *(_QWORD *)(a3 + 104) )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
      while ( *(_DWORD *)(a3 + 8) )
        ;
      v96 = *(_QWORD *)(a3 + 104);
      *(_QWORD *)(a3 + 104) = v65;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v65 = v96;
    }
    InetDereferenceLocalAddressAf(*(_QWORD *)(a3 + 112), v65);
  }
  if ( a4 != *(_QWORD *)(a3 + 112) )
  {
    if ( a4 )
      InetDereferenceAf(a4);
  }
  if ( v16 == 259 )
    return (unsigned int)v16;
  if ( !v32 )
  {
    UdpDereferenceEndpoint(a3);
    return (unsigned int)v16;
  }
  NetioDereferenceNetBufferListChain(v32, 0LL);
  return 259LL;
}
