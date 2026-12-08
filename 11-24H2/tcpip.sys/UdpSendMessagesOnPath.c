/*
 * XREFs of UdpSendMessagesOnPath
 * Callers:
 *     UdpSendMessages
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     _IppDereferencePath
 *     InetChecksumPseudoHeaderAf
 *     InetDereferenceLocalAddressAf
 *     InetFastSendDatagramsOnPathAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     IpNlpDereferenceNextHop
 *     IpNlpGetNextHopFromPath
 *     IpNlpQueryPathInformation
 *     McTemplateK0pqbr1qbr3q_EtwWriteTransfer
 *     McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer
 *     memset
 *     NlppNextHopAddressType
 *     RssHashComputeToeplitzPortHash
 *     SOCKADDR_SIZE
 *     TcpipEtwTransferActivity
 *     UdpDereferenceEndpoint
 *     UdpParseAncillaryData
 *     UdpQueryOffloadSupport
 *     UdpSegmentMessage
 */

__int64 __fastcall UdpSendMessagesOnPath(
        int a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        volatile signed __int64 *a7,
        USHORT a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        _QWORD *a13,
        unsigned int a14,
        __int64 a15,
        __int64 a16)
{
  int v16; // esi
  volatile signed __int64 *NextHopFromPath; // r12
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 (__fastcall *v25)(__int16, __int16, __int16); // rax
  int v26; // eax
  unsigned int v27; // edi
  unsigned int v28; // eax
  unsigned int v29; // eax
  int v30; // eax
  _QWORD *v31; // rax
  __int64 v32; // r13
  int v33; // r9d
  __int64 v34; // r8
  _QWORD *v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // r12
  _DWORD *v39; // rax
  unsigned int LockArray_high; // edx
  __int64 v41; // rax
  __int64 v42; // r10
  __int64 v43; // r13
  void (__fastcall *v44)(_QWORD, GUID *, __int64, _QWORD); // rdi
  bool v45; // zf
  unsigned int v46; // esi
  _DWORD *v47; // rdx
  __int64 v48; // rax
  int **v49; // rcx
  int v50; // eax
  int *v51; // r8
  _KPROCESS *v52; // rcx
  unsigned int v53; // eax
  int v54; // ecx
  int v55; // ecx
  GUID *v56; // rdx
  __int64 v57; // r8
  __int64 v58; // rcx
  char v59; // al
  unsigned int v60; // edx
  _QWORD *v61; // r8
  volatile signed __int64 *v62; // rdi
  __int64 v63; // rax
  void (__fastcall *v64)(unsigned __int16 **); // rax
  void (__fastcall *v65)(volatile signed __int64 *); // rax
  __int64 v66; // r14
  __int64 (__fastcall *v68)(__int64); // rax
  unsigned int v69; // eax
  int v70; // eax
  __int64 v71; // rax
  IN_ADDR *v72; // r12
  SOCKADDR_IN6_LH *v73; // r13
  unsigned __int8 ProcessId; // al
  char v75; // di
  UCHAR v76; // al
  __int64 v77; // rdx
  char v78; // r9
  int v79; // r10d
  __int64 (__fastcall *v80)(__int64); // rax
  int PathInformation; // eax
  char v82; // al
  char v83; // cl
  SOCKADDR_IN6_LH *v84; // rsi
  ADDRESS_FAMILY v85; // r12
  ADDRESS_FAMILY v86; // cx
  int v87; // edx
  int v88; // edi
  __int64 v89; // r8
  __int64 v90; // rdi
  IN_ADDR *v91; // rsi
  unsigned int v92; // eax
  _KPROCESS *v93; // rcx
  unsigned int v94; // edi
  UCHAR v95; // al
  int v96; // r9d
  __int64 v97; // r8
  __int64 v98; // r10
  char v99; // al
  SOCKADDR_IN6_LH *v100; // rsi
  ADDRESS_FAMILY v101; // r12
  ADDRESS_FAMILY v102; // cx
  int v103; // edx
  int v104; // edi
  __int64 v105; // r8
  SOCKADDR_IN6_LH *v106; // r13
  ADDRESS_FAMILY v107; // r12
  ADDRESS_FAMILY sin6_family; // cx
  int v109; // edx
  int v110; // edi
  __int64 v111; // r8
  __int64 v112; // [rsp+20h] [rbp-100h]
  __int64 v113; // [rsp+20h] [rbp-100h]
  __int64 v114; // [rsp+20h] [rbp-100h]
  __int64 v115; // [rsp+20h] [rbp-100h]
  __int64 v116; // [rsp+28h] [rbp-F8h]
  __int64 v117; // [rsp+30h] [rbp-F0h]
  __int64 v118; // [rsp+40h] [rbp-E0h]
  int v119; // [rsp+48h] [rbp-D8h]
  __int64 v120; // [rsp+50h] [rbp-D0h]
  volatile signed __int64 *P; // [rsp+A8h] [rbp-78h]
  unsigned int v122; // [rsp+B0h] [rbp-70h]
  int v124; // [rsp+BCh] [rbp-64h]
  __int16 v125; // [rsp+BCh] [rbp-64h]
  int v126; // [rsp+C0h] [rbp-60h] BYREF
  int v127; // [rsp+C4h] [rbp-5Ch] BYREF
  int v128; // [rsp+C8h] [rbp-58h]
  int v129; // [rsp+CCh] [rbp-54h]
  _DWORD *v130; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v131; // [rsp+D8h] [rbp-48h]
  _QWORD *v132; // [rsp+E0h] [rbp-40h] BYREF
  __int64 *v133; // [rsp+E8h] [rbp-38h]
  _QWORD *v134; // [rsp+F0h] [rbp-30h]
  __int64 v135[2]; // [rsp+F8h] [rbp-28h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+108h] [rbp-18h] BYREF
  __int64 v137; // [rsp+120h] [rbp+0h]
  __int64 v138; // [rsp+128h] [rbp+8h]
  _QWORD v139[18]; // [rsp+130h] [rbp+10h] BYREF
  GUID v140; // [rsp+1C0h] [rbp+A0h] BYREF
  USHORT v141; // [rsp+1D0h] [rbp+B0h]
  __int16 v142; // [rsp+1D2h] [rbp+B2h]
  __int64 v143; // [rsp+1D4h] [rbp+B4h]
  GUID v144; // [rsp+1E0h] [rbp+C0h] BYREF
  _DWORD v145[10]; // [rsp+1F0h] [rbp+D0h] BYREF
  USHORT v146; // [rsp+218h] [rbp+F8h]
  __int16 v147; // [rsp+21Ah] [rbp+FAh]
  __int64 v148; // [rsp+21Ch] [rbp+FCh]

  v16 = a1;
  NextHopFromPath = a7;
  v134 = a13;
  v138 = a6;
  *(_QWORD *)&v144.Data1 = a9;
  v135[0] = a12;
  P = a7;
  v131 = a16;
  v127 = 0;
  v124 = 0;
  v128 = 0;
  if ( a1 < 0 )
  {
    v32 = 0LL;
    goto LABEL_95;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(0LL, a2) )
  {
    v71 = *(_QWORD *)a5;
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a5 + 8LL) + 88LL) )
    {
      LODWORD(v71) = HIDWORD(KeGetPcr()[1].LockArray);
      v16 = -1073741634;
      ++*((_QWORD *)TcpipGlobalCounters + 40 * v71 + 10);
      if ( unk_1402339C8 < 0 )
      {
        v72 = InetFormatLocalSockAddrAtDispatchLevel(
                *(_QWORD *)(a3 + 40),
                *(_QWORD *)(a3 + 40) != a4,
                *(_QWORD *)(a3 + 104),
                *(_WORD *)(a3 + 168));
        v73 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(*(_QWORD *)(a3 + 40) + 24LL),
                *(_QWORD *)(a3 + 40) != a4,
                1,
                *(const IN_ADDR **)(a5 + 16),
                *(SCOPE_ID *)(a5 + 8),
                a8);
        if ( dword_140229424 && unk_1402339C8 < 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a3 + 48));
          *(_QWORD *)&v140.Data1 = a3;
          *(_QWORD *)v140.Data4 = 0LL;
          v75 = ProcessId;
          PsGetProcessStartKey(*(PEPROCESS *)(a3 + 48));
          SOCKADDR_SIZE(v73->sin6_family);
          v76 = SOCKADDR_SIZE(v72->S_un.S_un_w.s_w1);
          McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            v77,
            &v140,
            2,
            a3,
            v76,
            (__int64)v72,
            v79,
            (__int64)v73,
            v119,
            v75,
            *(_DWORD *)(v77 + 8),
            v78);
        }
        v62 = a7;
        v32 = 0LL;
        goto LABEL_40;
      }
      goto LABEL_94;
    }
  }
  if ( a14 )
  {
    v16 = UdpParseAncillaryData(a3, *(_WORD *)(a4 + 24), v134, a14, a16);
    if ( v16 < 0 )
    {
LABEL_94:
      v32 = 0LL;
LABEL_95:
      v62 = a7;
      goto LABEL_40;
    }
  }
  if ( a2 )
  {
LABEL_5:
    v21 = *(unsigned int *)(a16 + 8);
    v22 = 65527LL;
    if ( *(_WORD *)(a4 + 24) != 23 )
    {
      v22 = 65507LL;
    }
    if ( v21 > v22 )
    {
      v62 = P;
      v16 = -1073741811;
      v32 = 0LL;
      goto LABEL_40;
    }
    if ( (_DWORD)v21 )
    {
      v99 = *(_BYTE *)(a16 + 26);
      if ( (v99 & 1) == 0 )
      {
        UdpQueryOffloadSupport(a3, a4, a5, (__int64)NextHopFromPath, a8, (v99 & 4) != 0, a16 + 8);
        if ( *(_DWORD *)(a16 + 16) )
        {
          if ( !a2 )
          {
            *(_WORD *)(a16 + 24) = InetChecksumPseudoHeaderAf(
                                     a4,
                                     **(_QWORD **)(*(_QWORD *)a5 + 16LL),
                                     *(_QWORD *)(a5 + 16),
                                     17);
          }
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 24) & 0x40) == 0 || *(_WORD *)(a4 + 24) == 23 )
    {
      LOWORD(v129) = 6;
    }
    else
    {
      v129 = 0xFFFF;
      *(_WORD *)(a16 + 24) = 0;
    }
    v23 = *(unsigned __int16 *)(a3 + 168);
    LOWORD(v127) = *(_WORD *)(a3 + 168);
    HIWORD(v127) = a8;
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
      v25 = (__int64 (__fastcall *)(__int16, __int16, __int16))*((_QWORD *)UdpRssHash + 1);
      if ( v25 == RssHashComputeToeplitzPortHash )
      {
        v26 = RssHashComputeToeplitzPortHash(v24, v23, a8);
      }
      else
      {
        v26 = v25(v24, v23, a8);
      }
      v27 = *(_DWORD *)(a5 + 12) ^ v26;
      if ( *(_WORD *)(a4 + 24) == 23 )
      {
        v28 = RtlCompute37Hash(
                *(unsigned int *)(a3 + 324),
                *(_QWORD *)(*(_QWORD *)a5 + 16LL),
                *(unsigned __int16 *)(a4 + 72));
        v29 = RtlCompute37Hash(v28, a5 + 16, *(unsigned __int16 *)(a4 + 72));
        v30 = RtlCompute37Hash(v29, (__int64)&v127 + 2, 2LL);
LABEL_16:
        v128 = v30;
      }
    }
    v31 = (_QWORD *)NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
                      qword_14022D778,
                      80LL,
                      8LL,
                      64LL,
                      (__int64)UdpSendMessagesDatagramsComplete,
                      0LL);
    *(_QWORD *)&v140.Data1 = v31;
    v32 = (__int64)v31;
    v132 = v31;
    if ( v31 )
    {
      v130 = v31 + 1;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        if ( a15 )
        {
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            TcpipEtwTransferActivity(a15, a3, 11);
          }
          v34 = a15;
          v33 = 26;
          v124 = 26;
        }
        else
        {
          v33 = 27;
          a15 = a3;
          v124 = 27;
          v34 = a3;
        }
      }
      else
      {
        v33 = 0;
        v34 = 0LL;
        a15 = 0LL;
      }
      v35 = v132;
      v36 = v132[2];
      v37 = *(unsigned __int16 *)(v36 + 10);
      v38 = v37 + v36 + 24;
      *(_QWORD *)(v37 + v36 + 16) = v38;
      v16 = 0;
      *(_QWORD *)v38 = a10;
      *(_QWORD *)(v38 + 8) = a11;
      v39 = (_DWORD *)v131;
      *(_QWORD *)(v38 + 16) = a3;
      *(_QWORD *)(v38 + 24) = 0LL;
      *(_QWORD *)(v38 + 32) = v35;
      *(_QWORD *)(v38 + 40) = 1LL;
      *(_DWORD *)(v38 + 48) = 0;
      *(_DWORD *)(v38 + 52) = *v39;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v41 = *(_QWORD *)&v144.Data1;
      v122 = LockArray_high;
      v42 = *(_QWORD *)&v144.Data1;
      v126 = 0;
      v133 = *(__int64 **)&v144.Data1;
      if ( *(_QWORD *)&v144.Data1 )
      {
        v43 = v131;
        do
        {
          v16 = UdpSegmentMessage(
                  v42,
                  v38,
                  &v132,
                  (__int64)&v130,
                  a3,
                  a4,
                  *(_WORD *)(a3 + 168),
                  a8,
                  v27,
                  v43,
                  v42 == v41,
                  *(_BYTE *)(a5 + 40) >> 7,
                  &v126,
                  LockArray_high,
                  v34,
                  v33);
          if ( v16 < 0 )
          {
            break;
          }
          v34 = a15;
          LockArray_high = v122;
          v41 = *(_QWORD *)&v144.Data1;
          v42 = *v133;
          v33 = v124;
          v133 = (__int64 *)v42;
        }
        while ( v42 );
        v32 = *(_QWORD *)&v140.Data1;
      }
      if ( v130 == (_DWORD *)(v32 + 8) )
      {
        v62 = P;
        *(_DWORD *)(v32 + 140) = v16;
      }
      else
      {
        if ( unk_1402339C2 < 0 )
        {
          v91 = InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(a3 + 40),
                  *(_QWORD *)(a3 + 40) != a4,
                  *(_QWORD *)(a3 + 104),
                  *(_WORD *)(a3 + 168));
          *(_QWORD *)&v140.Data1 = InetFormatSockAddrAtDispatchLevel(
                                     *(_WORD *)(*(_QWORD *)(a3 + 40) + 24LL),
                                     *(_QWORD *)(a3 + 40) != a4,
                                     1,
                                     *(const IN_ADDR **)(a5 + 16),
                                     *(SCOPE_ID *)(a5 + 8),
                                     a8);
          if ( dword_140229424 )
          {
            if ( unk_1402339C2 < 0 )
            {
              v92 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a3 + 48));
              v93 = *(_KPROCESS **)(a3 + 48);
              v94 = v92;
              *(_QWORD *)&v144.Data1 = a3;
              *(_QWORD *)v144.Data4 = 0LL;
              PsGetProcessStartKey(v93);
              SOCKADDR_SIZE(**(_WORD **)&v140.Data1);
              v95 = SOCKADDR_SIZE(v91->S_un.S_un_w.s_w1);
              LODWORD(v120) = v94;
              LODWORD(v118) = v96;
              LODWORD(v117) = v95;
              LODWORD(v116) = *(_DWORD *)(v38 + 24);
              LODWORD(v113) = v126;
              McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &UDP_ENDPOINT_SEND_MESSAGES_V1,
                &v144,
                a3,
                v113,
                v116,
                v117,
                v91,
                v118,
                v98,
                v120,
                v97);
            }
          }
        }
        v44 = (void (__fastcall *)(_QWORD, GUID *, __int64, _QWORD))qword_1402329E0;
        if ( qword_1402329E0 )
        {
          v45 = *(_WORD *)(a4 + 24) == 2;
          v46 = 2058;
          v47 = *(_DWORD **)(a5 + 16);
          v125 = *(_WORD *)(a3 + 168);
          v48 = *(_QWORD *)a5;
          v130 = v47;
          v49 = *(int ***)(v48 + 16);
          v50 = *(_DWORD *)(v38 + 24);
          v126 = v50;
          v51 = *v49;
          v52 = *(_KPROCESS **)(a3 + 48);
          *(_QWORD *)&v144.Data1 = v51;
          if ( v45 )
          {
            if ( v52 )
            {
              v53 = (unsigned int)PsGetProcessId(v52);
              v47 = v130;
              v51 = *(int **)&v144.Data1;
              v140.Data1 = v53;
              v50 = v126;
            }
            else
            {
              v140.Data1 = 0;
            }
            v54 = *v51;
            *(_DWORD *)&v140.Data2 = v50;
            v142 = v125;
            v141 = a8;
            *(_DWORD *)&v140.Data4[4] = v54;
            v55 = *v47;
            v56 = &v140;
            *(_DWORD *)v140.Data4 = v55;
            v57 = 28LL;
            v143 = 0LL;
          }
          else
          {
            if ( dword_140232690 != 6 )
            {
              v46 = 2074;
            }
            if ( v52 )
            {
              v69 = (unsigned int)PsGetProcessId(v52);
              v47 = v130;
              v51 = *(int **)&v144.Data1;
              v145[0] = v69;
              v50 = v126;
            }
            else
            {
              v145[0] = 0;
            }
            v145[1] = v50;
            v145[6] = *v51;
            v145[2] = *v47;
            v145[7] = v51[1];
            v145[3] = v47[1];
            v145[8] = v51[2];
            v145[4] = v47[2];
            v145[9] = v51[3];
            v70 = v47[3];
            v56 = (GUID *)v145;
            v145[5] = v70;
            v147 = v125;
            v146 = a8;
            v148 = 0LL;
            v57 = 52LL;
          }
          v44(v46, v56, v57, 0LL);
        }
        v58 = v131;
        if ( (*(_BYTE *)(v131 + 4) & 1) != 0 )
        {
          *((_DWORD *)v132 + 32) |= 0x10000u;
        }
        v59 = *(_BYTE *)(v58 + 26);
        v60 = a14;
        v61 = v134;
        if ( (v59 & 8) == 0 )
        {
          v60 = 0;
        }
        v62 = P;
        if ( (v59 & 8) == 0 )
        {
          v61 = 0LL;
        }
        InetFastSendDatagramsOnPathAf(
          a4,
          v32,
          (__int64)v61,
          v60,
          v135[0],
          a5,
          (__int64)P,
          17,
          *(PKSPIN_LOCK *)(a3 + 72),
          (unsigned __int16 *)&v127,
          8,
          v129,
          0,
          0,
          *(_WORD *)(v58 + 24),
          v128,
          1u,
          a2,
          *(_QWORD *)(a3 + 48),
          *(_QWORD *)(v38 + 24));
        v16 = 259;
      }
    }
    else
    {
      v62 = P;
      v16 = -1073741670;
      v32 = 0LL;
    }
    goto LABEL_40;
  }
  if ( (*(_DWORD *)(a3 + 24) & 0x80u) != 0 && !*(_DWORD *)(a16 + 8) )
  {
    v68 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a4 + 48) + 288LL);
    if ( v68 == IpNlpGetNextHopFromPath )
    {
      NextHopFromPath = (volatile signed __int64 *)IpNlpGetNextHopFromPath(a5);
    }
    else
    {
      NextHopFromPath = (volatile signed __int64 *)v68(a5);
    }
    P = NextHopFromPath;
    goto LABEL_5;
  }
  memset(v139, 0, 0x88uLL);
  LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)a5;
  v137 = 0LL;
  *(_QWORD *)&LockHandle.OldIrql = v139;
  LockHandle.LockQueue.Lock = (PKSPIN_LOCK)v135[0];
  v80 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a4 + 48) + 80LL);
  if ( v80 == IpNlpQueryPathInformation )
  {
    PathInformation = IpNlpQueryPathInformation((__int64)&LockHandle);
  }
  else
  {
    PathInformation = v80((__int64)&LockHandle);
  }
  v16 = PathInformation;
  if ( PathInformation < 0 )
  {
    if ( unk_1402339CA < 0 )
    {
      v106 = InetFormatSockAddrAtDispatchLevel(
               *(_WORD *)(*(_QWORD *)(a3 + 40) + 24LL),
               *(_QWORD *)(a3 + 40) != a4,
               1,
               *(const IN_ADDR **)(a5 + 16),
               *(SCOPE_ID *)(a5 + 8),
               a8);
      if ( dword_140229424 )
      {
        if ( unk_1402339CA < 0 )
        {
          if ( (*(_DWORD *)(a3 + 24) & 0x20) != 0 )
          {
            v107 = 23;
          }
          else
          {
            v107 = *(_WORD *)(*(_QWORD *)(a3 + 40) + 24LL);
          }
          sin6_family = v106->sin6_family;
          *(_QWORD *)v140.Data4 = 0LL;
          *(_QWORD *)&v140.Data1 = a3;
          v110 = SOCKADDR_SIZE(sin6_family);
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(a3 + 40),
            v109 != 0,
            *(_QWORD *)(a3 + 104),
            *(_WORD *)(a3 + 168));
          LODWORD(v115) = SOCKADDR_SIZE(v107);
          McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &UDP_SEND_MESSAGES_PATH_AF_FAILURE,
            &v140,
            a3,
            v115,
            v111,
            v110,
            v106,
            v16);
          v62 = a7;
          v32 = 0LL;
          goto LABEL_40;
        }
      }
    }
    goto LABEL_94;
  }
  v82 = (LOBYTE(v139[15]) != 0 ? 2 : 0) | *(_BYTE *)(a16 + 26) & 0xFD;
  v45 = (_DWORD)v137 == 0;
  *(_BYTE *)(a16 + 26) = v82;
  if ( !v45 || BYTE1(v139[15]) && *(_WORD *)(a4 + 24) == 23 )
  {
    v83 = 4;
  }
  else
  {
    v83 = 0;
  }
  NextHopFromPath = (volatile signed __int64 *)v139[14];
  P = (volatile signed __int64 *)v139[14];
  *(_BYTE *)(a16 + 26) = v83 | v82 & 0xFB;
  if ( NextHopFromPath )
  {
    if ( (*(_DWORD *)(a3 + 24) & 0x80u) != 0 || (unsigned int)NlppNextHopAddressType(NextHopFromPath) != 4 )
    {
      goto LABEL_5;
    }
    if ( unk_1402339CA < 0 )
    {
      v84 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*(_QWORD *)(a3 + 40) + 24LL),
              *(_QWORD *)(a3 + 40) != a4,
              1,
              *(const IN_ADDR **)(a5 + 16),
              *(SCOPE_ID *)(a5 + 8),
              a8);
      if ( dword_140229424 )
      {
        if ( unk_1402339CA < 0 )
        {
          if ( (*(_DWORD *)(a3 + 24) & 0x20) != 0 )
          {
            v85 = 23;
          }
          else
          {
            v85 = *(_WORD *)(*(_QWORD *)(a3 + 40) + 24LL);
          }
          v86 = v84->sin6_family;
          *(_QWORD *)v140.Data4 = 0LL;
          *(_QWORD *)&v140.Data1 = a3;
          v88 = SOCKADDR_SIZE(v86);
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(a3 + 40),
            v87 != 0,
            *(_QWORD *)(a3 + 104),
            *(_WORD *)(a3 + 168));
          LODWORD(v112) = SOCKADDR_SIZE(v85);
          McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &UDP_SEND_MESSAGES_PATH_NEXT_HOP_ADDR_FAILURE,
            &v140,
            a3,
            v112,
            v89,
            v88,
            v84,
            0);
        }
      }
    }
    v62 = P;
    v16 = -1073741790;
    v32 = 0LL;
  }
  else
  {
    if ( unk_1402339CA < 0 )
    {
      v100 = InetFormatSockAddrAtDispatchLevel(
               *(_WORD *)(*(_QWORD *)(a3 + 40) + 24LL),
               *(_QWORD *)(a3 + 40) != a4,
               1,
               *(const IN_ADDR **)(a5 + 16),
               *(SCOPE_ID *)(a5 + 8),
               a8);
      if ( dword_140229424 )
      {
        if ( unk_1402339CA < 0 )
        {
          if ( (*(_DWORD *)(a3 + 24) & 0x20) != 0 )
          {
            v101 = 23;
          }
          else
          {
            v101 = *(_WORD *)(*(_QWORD *)(a3 + 40) + 24LL);
          }
          v102 = v100->sin6_family;
          *(_QWORD *)v140.Data4 = 0LL;
          *(_QWORD *)&v140.Data1 = a3;
          v104 = SOCKADDR_SIZE(v102);
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(a3 + 40),
            v103 != 0,
            *(_QWORD *)(a3 + 104),
            *(_WORD *)(a3 + 168));
          LODWORD(v114) = SOCKADDR_SIZE(v101);
          McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &UDP_SEND_MESSAGES_PATH_NEXT_HOP_MISSING_FAILURE,
            &v140,
            a3,
            v114,
            v105,
            v104,
            v100,
            0);
        }
      }
    }
    v62 = P;
    v16 = -1073741251;
    v32 = 0LL;
  }
LABEL_40:
  if ( a5 )
  {
    v63 = *(_QWORD *)(a4 + 48);
    v135[1] = 0LL;
    v135[0] = a5;
    v64 = *(void (__fastcall **)(unsigned __int16 **))(v63 + 72);
    if ( v64 == IpNlpLeavePath )
    {
      IppDereferencePath(a5);
    }
    else
    {
      v64((unsigned __int16 **)v135);
    }
  }
  if ( v62 )
  {
    v65 = *(void (__fastcall **)(volatile signed __int64 *))(*(_QWORD *)(a4 + 48) + 128LL);
    if ( v65 == IpNlpDereferenceNextHop )
    {
      IpNlpDereferenceNextHop(v62);
    }
    else
    {
      v65(v62);
    }
  }
  v66 = v138;
  if ( v138 )
  {
    if ( v16 == 259 && v138 != *(_QWORD *)(a3 + 104) )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
      while ( *(_DWORD *)(a3 + 8) )
      {
        ;
      }
      v90 = *(_QWORD *)(a3 + 104);
      *(_QWORD *)(a3 + 104) = v66;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v66 = v90;
    }
    InetDereferenceLocalAddressAf(*(_QWORD *)(a3 + 112), v66);
  }
  if ( a4 != *(_QWORD *)(a3 + 112) )
  {
    if ( a4 )
    {
      InetDereferenceAf(a4);
    }
  }
  if ( v16 == 259 )
  {
    return (unsigned int)v16;
  }
  if ( !v32 )
  {
    UdpDereferenceEndpoint(a3);
    return (unsigned int)v16;
  }
  NetioDereferenceNetBufferListChain(v32, 0LL);
  return 259LL;
}
