/*
 * XREFs of TcpRtoTimeout @ 0x1400B79E0
 * Callers:
 *     TcpRetransmitTimeout @ 0x1400B74E0 (TcpRetransmitTimeout.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     TcpUpdateTcbSend @ 0x140022AF4 (TcpUpdateTcbSend.c)
 *     TcpTcbDelay @ 0x14002DCF0 (TcpTcbDelay.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAF0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D9D0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer @ 0x14009F920 (McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer.c)
 *     TcpSendTrackerRto @ 0x14009FAF4 (TcpSendTrackerRto.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400A6924 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1400ACE0C (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpTcbChangeCongestionState @ 0x1400AD3D8 (TcpTcbChangeCongestionState.c)
 *     OlmQueryBindingHandleByTcb @ 0x1400B51D4 (OlmQueryBindingHandleByTcb.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400B58AC (McTemplateK0pq_EtwWriteTransfer.c)
 *     TcpTcbChangeFastopenState @ 0x1400B9D90 (TcpTcbChangeFastopenState.c)
 *     CcmClientTimeout @ 0x140110A70 (CcmClientTimeout.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x140111D64 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer @ 0x14012ABB8 (McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer.c)
 *     Bbr2SetCongestionState @ 0x1401411DC (Bbr2SetCongestionState.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall TcpRtoTimeout(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  char v5; // cl
  __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // ecx
  char v9; // cl
  int v10; // edi
  _DWORD *v11; // r8
  unsigned __int8 v12; // bl
  unsigned int v13; // r10d
  unsigned int v14; // r10d
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // r11d
  int v18; // ecx
  int v19; // r10d
  int v20; // eax
  ADDRESS_FAMILY v21; // r15
  __int16 v22; // ax
  unsigned __int8 v23; // al
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // eax
  char v27; // cl
  unsigned int v28; // eax
  __int16 v29; // ax
  __int64 v30; // rdx
  char v31; // r13
  ADDRESS_FAMILY v32; // di
  char v33; // r10
  char *v34; // rax
  char v35; // bl
  __int64 v36; // rsi
  int v37; // edi
  UCHAR v38; // al
  __int64 v39; // r8
  __int16 v40; // ax
  unsigned __int8 v41; // al
  __int64 v42; // rcx
  __int64 BindingHandleByTcb; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  char v46; // r13
  ADDRESS_FAMILY v47; // di
  char v48; // r10
  char *v49; // rax
  char v50; // bl
  __int64 v51; // rsi
  int v52; // edi
  UCHAR v53; // al
  __int64 v54; // r8
  unsigned int v55; // edx
  int v56; // r9d
  int v57; // r8d
  int v58; // eax
  int v59; // edx
  unsigned int v60; // eax
  __int64 v61; // rcx
  unsigned int v62; // eax
  unsigned int v63; // eax
  __int64 v64; // [rsp+28h] [rbp-89h]
  int v65; // [rsp+28h] [rbp-89h]
  __int64 v66; // [rsp+30h] [rbp-81h]
  int v67; // [rsp+30h] [rbp-81h]
  unsigned int v68; // [rsp+38h] [rbp-79h]
  int v69; // [rsp+48h] [rbp-69h]
  int v70; // [rsp+50h] [rbp-61h]
  int v71; // [rsp+58h] [rbp-59h]
  int v72; // [rsp+60h] [rbp-51h]
  int v73; // [rsp+68h] [rbp-49h]
  int v74; // [rsp+70h] [rbp-41h]
  int v75; // [rsp+78h] [rbp-39h]
  unsigned int v76; // [rsp+88h] [rbp-29h]
  __int64 v77; // [rsp+90h] [rbp-21h] BYREF
  __int64 v78; // [rsp+98h] [rbp-19h]
  unsigned __int128 v79; // [rsp+A0h] [rbp-11h] BYREF
  GUID v80; // [rsp+B0h] [rbp-1h] BYREF
  _QWORD v81[2]; // [rsp+C0h] [rbp+Fh] BYREF
  unsigned __int128 v82; // [rsp+D0h] [rbp+1Fh] BYREF

  LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = *(_BYTE *)(a1 + 752);
  v76 = v3;
  if ( !v5 )
    ++*(_DWORD *)(a1 + 1132);
  v6 = 0xFFFFFFFFLL;
  if ( (*(_BYTE *)(a1 + 776) & 2) != 0 )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL);
    if ( v5 )
      ++*(_DWORD *)(v7 + 4);
    if ( (*(_DWORD *)(a1 + 124) & 0x3FC00) == 0 )
      ++*(_DWORD *)(v7 + 8);
    if ( *(int *)(a1 + 112) >= 4 )
    {
      v8 = *(_DWORD *)(v7 + 88);
      if ( v8 != -1 )
      {
        *(_DWORD *)(v7 + 28) += *(_DWORD *)(a1 + 196);
        *(_DWORD *)(v7 + 32) += v8;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 24LL);
      }
      *(_BYTE *)(v7 + 44) = 1;
    }
  }
  v9 = *(_BYTE *)(a1 + 752);
  *(_BYTE *)(a1 + 752) = v9 + 1;
  if ( v9 == -1 )
    *(_BYTE *)(a1 + 752) = -1;
  ++*((_QWORD *)TcpipGlobalCounters + 40 * v3 + 12);
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
  {
    v79 = 0LL;
    if ( (byte_1402338A3 & 2) != 0 )
    {
      v10 = *(_DWORD *)(a1 + 112);
      v11 = (_DWORD *)(a1 + 712);
      v12 = *(_BYTE *)(a1 + 752);
      if ( v10 >= 4 )
      {
        v14 = *(unsigned __int16 *)(a1 + 778);
        v15 = ((*v11 >> 3) + *(_DWORD *)(a1 + 716)) / 0x3E8u;
        if ( v14 <= v15 )
          v14 = ((*v11 >> 3) + *(_DWORD *)(a1 + 716)) / 0x3E8u;
        v16 = v15 + 56;
        v13 = v14 << v12;
        if ( v16 > v13 )
          v13 = v16;
      }
      else
      {
        v13 = *(unsigned __int16 *)(a1 + 780) << v12;
      }
      v17 = *(_DWORD *)(a1 + 772);
      if ( !v17 || v17 == -1 || (v18 = *(_DWORD *)(a1 + 748), v17 >= v18 + v13) )
      {
        if ( v10 >= 4 )
          goto LABEL_34;
        if ( *(_WORD *)(a1 + 780) != 1000 )
          goto LABEL_34;
        if ( *(_BYTE *)(a1 + 789) != 4 )
          goto LABEL_34;
        v18 = *(_DWORD *)(a1 + 748);
        if ( v18 + v13 <= 0x5208 )
          goto LABEL_34;
        v19 = 21000;
      }
      else
      {
        v19 = *(_DWORD *)(a1 + 772);
      }
      v13 = v19 - v18;
LABEL_34:
      v75 = *(_DWORD *)(a1 + 772);
      if ( v13 > 0xEA60 )
        v13 = 60000;
      v74 = *(_DWORD *)(a1 + 748);
      v73 = (*(_DWORD *)(a1 + 124) >> 7) & 3;
      v72 = (*(_DWORD *)(a1 + 124) >> 18) & 3;
      v71 = *(_DWORD *)(a1 + 112);
      v70 = *(_DWORD *)(a1 + 944);
      v69 = *(_DWORD *)(a1 + 144);
      v20 = *(_DWORD *)(a1 + 136);
      v68 = *v11 / 0x1F40u;
      v79 = (unsigned __int64)a1;
      McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DATA_TRANSFER_RETRANSMIT_ROUND_V1,
        (const GUID *)&v79,
        a1,
        v20,
        v12,
        v68,
        v13,
        v69,
        v70,
        v71,
        v72,
        v73,
        v74,
        v75);
      LODWORD(v3) = v76;
    }
  }
  if ( (*(_BYTE *)(a1 + 128) & 0x1F) == 0xD )
    TcpTcbChangeFastopenState(a1, 12LL, a3, v6);
  v21 = 23;
  if ( *(int *)(a1 + 112) >= 4 )
  {
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL) == 23 )
    {
      v40 = *(_WORD *)(a1 + 804);
      if ( (v40 & 0x1000) != 0 )
        *(_WORD *)(a1 + 804) = v40 | 0x4000;
    }
    v41 = *(_BYTE *)(a1 + 752);
    if ( v41 == 1 )
    {
      v42 = *(_QWORD *)(a1 + 904);
      if ( (*(_DWORD *)(v42 + 52) & 0x20000) != 0 )
        *(_DWORD *)(v42 + 464) = 0;
      else
        _InterlockedOr((volatile signed __int32 *)(v42 + 52), 0x20000u);
    }
    else
    {
      if ( v41 >= 3u && (*(_BYTE *)(a1 + 804) & 0x20) != 0 )
      {
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
        LOBYTE(v44) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v44, BindingHandleByTcb);
        *(_WORD *)(a1 + 804) &= ~0x20u;
      }
      if ( *(_BYTE *)(a1 + 752) >= (unsigned int)(*(_BYTE *)(*(_QWORD *)(a1 + 24) + 163LL) >> 1) )
      {
        v45 = *(_QWORD *)(a1 + 904);
        if ( (*(_DWORD *)(v45 + 52) & 0x20000) != 0 )
          ++*(_DWORD *)(v45 + 464);
      }
    }
    if ( dword_140229424
      && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0)
      && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 120) & 8) != 0 )
      {
        v46 = 1;
        v47 = 23;
        v48 = 1;
      }
      else
      {
        v48 = 0;
        v46 = 0;
        v47 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL);
        v21 = v47;
      }
      v49 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL),
              v48,
              1,
              *(const IN_ADDR **)(*(_QWORD *)(a1 + 32) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL),
              *(_WORD *)(a1 + 118));
      v78 = 0LL;
      v50 = *(_BYTE *)(a1 + 752);
      v51 = (__int64)v49;
      v77 = a1;
      v52 = SOCKADDR_SIZE(v47);
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 24),
        v46,
        **(_QWORD **)(a1 + 32),
        *(unsigned __int16 *)(a1 + 116));
      v53 = SOCKADDR_SIZE(v21);
      McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT,
        (unsigned int)&v77,
        a1,
        v53,
        v54,
        v52,
        v51,
        0,
        v50);
    }
    if ( *(_BYTE *)(a1 + 752) == 1 )
      TcpCheckAndThrottleInitialCwndTcb(a1);
    v55 = *(_DWORD *)(a1 + 124) & 0xFFFFFE7F;
    *(_DWORD *)(a1 + 124) = v55;
    if ( (v55 & 0xC0000) == 0 || *(_BYTE *)(a1 + 752) > 1u )
    {
      v56 = *(_DWORD *)(a1 + 144);
      v57 = *(_DWORD *)(a1 + 136);
      if ( v57 + *(_DWORD *)(a1 + 448) - *(_DWORD *)(a1 + 176) - v56 >= 0 && v57 - v56 < 0 )
      {
        v58 = *(_DWORD *)(a1 + 200);
        *(_DWORD *)(a1 + 808) &= ~0x400000u;
        *(_DWORD *)(a1 + 948) = v58;
        *(_DWORD *)(a1 + 952) = *(_DWORD *)(a1 + 196);
        *(_DWORD *)(a1 + 124) = v55 | 0x180;
        if ( dword_140229424 )
        {
          if ( (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402338A3 & 2) != 0 )
          {
            LODWORD(v64) = v57;
            *(_QWORD *)v80.Data4 = 0LL;
            *(_QWORD *)&v80.Data1 = a1;
            McTemplateK0pq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_SPURIOUS_RTO_DETECTION_BEGIN,
              &v80,
              a1,
              v64);
          }
        }
      }
    }
    *(_DWORD *)(a1 + 944) = *(_DWORD *)(a1 + 144);
    TcpSendTrackerRto(a1 + 968);
    *(_DWORD *)(a1 + 808) &= ~0x800000u;
    CcmClientTimeout(a1);
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402338A2 & 0x20) != 0 )
    {
      v67 = *(_DWORD *)(a1 + 200);
      v65 = *(_DWORD *)(a1 + 196);
      v81[1] = 0LL;
      v81[0] = a1;
      McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v59,
        (unsigned int)v81,
        a1,
        v65,
        v67);
    }
    v60 = *(_DWORD *)(a1 + 124) & 0xFFFC03FF;
    *(_DWORD *)(a1 + 124) = v60;
    if ( (v60 & 0xC0000) == 0x40000
      && dword_140229424
      && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0)
      && (byte_1402338A3 & 4) != 0 )
    {
      LODWORD(v66) = *(_DWORD *)(a1 + 144);
      LODWORD(v64) = *(_DWORD *)(a1 + 136);
      v82 = (unsigned __int64)a1;
      McTemplateK0pqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_LOSS_RECOVERY_EXIT,
        (const GUID *)&v82,
        a1,
        v64,
        v66);
    }
    TcpTcbChangeCongestionState(a1, 2);
    if ( (*(_BYTE *)(a1 + 792) & 7) == 6 )
      Bbr2SetCongestionState(a1, 2LL);
    if ( (*(_BYTE *)(a1 + 776) & 4) != 0 )
    {
      v61 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 8LL);
      v62 = *(_DWORD *)(a1 + 200);
      if ( v62 > *(_DWORD *)(v61 + 20) )
        *(_DWORD *)(v61 + 20) = v62;
      v63 = *(_DWORD *)(a1 + 200);
      if ( v63 < *(_DWORD *)(v61 + 24) )
        *(_DWORD *)(v61 + 24) = v63;
    }
  }
  else
  {
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL) == 23 )
    {
      v22 = *(_WORD *)(a1 + 804);
      if ( (v22 & 0x2000) != 0 )
        *(_WORD *)(a1 + 804) = v22 | 0x4000;
    }
    ++*(_BYTE *)(a1 + 1140);
    v23 = *(_BYTE *)(a1 + 752);
    if ( v23 == 1 )
    {
      a3 = 192LL * (unsigned int)v3;
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + a3 + 116);
      v24 = *(_QWORD *)(a1 + 904);
      if ( (*(_DWORD *)(v24 + 52) & 0x20000) != 0 )
        *(_DWORD *)(v24 + 464) = 0;
      else
        _InterlockedOr((volatile signed __int32 *)(v24 + 52), 0x20000u);
    }
    else if ( v23 >= *(_BYTE *)(a1 + 789) )
    {
      v25 = *(_QWORD *)(a1 + 904);
      if ( (*(_DWORD *)(v25 + 52) & 0x20000) != 0 )
        ++*(_DWORD *)(v25 + 464);
    }
    if ( !*(_DWORD *)(a1 + 160) )
      *(_DWORD *)(a1 + 120) |= 0x40000u;
    v26 = *(_DWORD *)(a1 + 808);
    if ( (v26 & 0x400) != 0 && *(_BYTE *)(a1 + 752) > 1u )
      *(_DWORD *)(a1 + 808) = v26 & 0xFFFFE3FF;
    v27 = *(_BYTE *)(a1 + 793);
    if ( (v27 & 0x10) != 0
      && ((*(_DWORD *)(a1 + 756) & 0xFFFFFF) == 2 || !*(_BYTE *)(*(_QWORD *)(a1 + 24) + 217LL))
      && *(_BYTE *)(a1 + 752) > 1u )
    {
      v28 = *(_DWORD *)(a1 + 760);
      *(_BYTE *)(a1 + 793) = v27 & 0xEF;
      *(_BYTE *)(a1 + 801) = 0;
      if ( v28 >= 0xFFFF )
      {
        v28 = 0xFFFF;
      }
      else if ( v28 <= 1 )
      {
        v28 = 1;
      }
      *(_DWORD *)(a1 + 760) = v28;
    }
    v29 = *(_WORD *)(a1 + 128) & 0x1F;
    if ( v29 == 5 || v29 == 4 )
    {
      TcpTcbChangeFastopenState(a1, 16LL, a3, v6);
      v30 = 192LL * (unsigned int)v3;
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + v30 + 112);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + v30 + 120);
    }
    else if ( ((v29 - 16) & 0xFFFD) == 0 && *(_BYTE *)(a1 + 752) == 1 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + 192LL * (unsigned int)v3 + 120);
    }
    TcpSendTrackerRto(a1 + 968);
    if ( *(_WORD *)(a1 + 776) )
      *(_BYTE *)(*(_QWORD *)(a1 + 928) + 64LL) ^= (*(_BYTE *)(a1 + 752) ^ *(_BYTE *)(*(_QWORD *)(a1 + 928) + 64LL)) & 7;
    if ( dword_140229424
      && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0)
      && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 120) & 8) != 0 )
      {
        v31 = 1;
        v32 = 23;
        v33 = 1;
      }
      else
      {
        v33 = 0;
        v31 = 0;
        v32 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL);
        v21 = v32;
      }
      v34 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL),
              v33,
              1,
              *(const IN_ADDR **)(*(_QWORD *)(a1 + 32) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL),
              *(_WORD *)(a1 + 118));
      v78 = 0LL;
      v35 = *(_BYTE *)(a1 + 752);
      v36 = (__int64)v34;
      v77 = a1;
      v37 = SOCKADDR_SIZE(v32);
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 24),
        v31,
        **(_QWORD **)(a1 + 32),
        *(unsigned __int16 *)(a1 + 116));
      v38 = SOCKADDR_SIZE(v21);
      McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_RETRANSMIT,
        (unsigned int)&v77,
        a1,
        v38,
        v39,
        v37,
        v36,
        0,
        v35);
    }
  }
  if ( !*(_WORD *)(a1 + 812) )
  {
    *(_DWORD *)(a1 + 120) |= 0x20000u;
    TcpTcbDelay(a1, v76);
  }
  TcpUpdateTcbSend(a1, *(_DWORD *)(a1 + 136));
  *(_DWORD *)(a1 + 120) |= 0x2000u;
  TcpTcbDelay(a1, v76);
}
