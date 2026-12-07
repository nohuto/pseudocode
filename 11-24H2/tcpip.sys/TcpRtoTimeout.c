/*
 * XREFs of TcpRtoTimeout
 * Callers:
 *     TcpRetransmitTimeout
 * Callees:
 *     __security_check_cookie
 *     Bbr2SetCongestionState
 *     CcmClientTimeout
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer
 *     OlmQueryBindingHandleByTcb
 *     SOCKADDR_SIZE
 *     TcpCheckAndThrottleInitialCwndTcb
 *     TcpSendTrackerRto
 *     TcpTcbChangeCongestionState
 *     TcpTcbChangeFastopenState
 *     TcpTcbDelay
 *     TcpUpdateTcbSend
 */

void __fastcall TcpRtoTimeout(__int64 a1)
{
  __int64 v1; // rbx
  char v3; // cl
  __int64 v4; // rdx
  int v5; // ecx
  char v6; // cl
  int v7; // edi
  _DWORD *v8; // r8
  unsigned __int8 v9; // bl
  unsigned int v10; // r10d
  unsigned int v11; // r10d
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // r11d
  int v15; // ecx
  int v16; // r10d
  int v17; // eax
  ADDRESS_FAMILY v18; // r15
  __int16 v19; // ax
  unsigned __int8 v20; // al
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // eax
  char v24; // cl
  unsigned int v25; // eax
  __int16 v26; // ax
  __int64 v27; // rdx
  char v28; // r13
  ADDRESS_FAMILY v29; // di
  char v30; // r10
  SOCKADDR_IN6_LH *v31; // rax
  int v32; // ebx
  SOCKADDR_IN6_LH *v33; // rsi
  int v34; // edi
  __int64 v35; // r8
  __int16 v36; // ax
  unsigned __int8 v37; // al
  __int64 v38; // rcx
  __int64 BindingHandleByTcb; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  char v42; // r13
  ADDRESS_FAMILY v43; // di
  char v44; // r10
  SOCKADDR_IN6_LH *v45; // rax
  int v46; // ebx
  SOCKADDR_IN6_LH *v47; // rsi
  int v48; // edi
  __int64 v49; // r8
  unsigned int v50; // edx
  int v51; // r9d
  int v52; // r8d
  int v53; // eax
  __int64 v54; // rdx
  unsigned int v55; // eax
  __int64 v56; // rcx
  unsigned int v57; // eax
  unsigned int v58; // eax
  __int64 v59; // [rsp+28h] [rbp-89h]
  __int64 v60; // [rsp+28h] [rbp-89h]
  __int64 v61; // [rsp+28h] [rbp-89h]
  __int64 v62; // [rsp+30h] [rbp-81h]
  __int64 v63; // [rsp+38h] [rbp-79h]
  unsigned int v64; // [rsp+38h] [rbp-79h]
  __int64 v65; // [rsp+48h] [rbp-69h]
  int v66; // [rsp+48h] [rbp-69h]
  __int64 v67; // [rsp+50h] [rbp-61h]
  int v68; // [rsp+50h] [rbp-61h]
  int v69; // [rsp+58h] [rbp-59h]
  int v70; // [rsp+60h] [rbp-51h]
  int v71; // [rsp+68h] [rbp-49h]
  int v72; // [rsp+70h] [rbp-41h]
  int v73; // [rsp+78h] [rbp-39h]
  unsigned int v74; // [rsp+88h] [rbp-29h]
  GUID v75; // [rsp+90h] [rbp-21h] BYREF
  unsigned __int128 v76; // [rsp+A0h] [rbp-11h] BYREF
  GUID v77; // [rsp+B0h] [rbp-1h] BYREF
  unsigned __int128 v78; // [rsp+C0h] [rbp+Fh] BYREF
  unsigned __int128 v79; // [rsp+D0h] [rbp+1Fh] BYREF

  LODWORD(v1) = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = *(_BYTE *)(a1 + 752);
  v74 = v1;
  if ( !v3 )
  {
    ++*(_DWORD *)(a1 + 1132);
  }
  if ( (*(_BYTE *)(a1 + 776) & 2) != 0 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL);
    if ( v3 )
    {
      ++*(_DWORD *)(v4 + 4);
    }
    if ( (*(_DWORD *)(a1 + 124) & 0x3FC00) == 0 )
    {
      ++*(_DWORD *)(v4 + 8);
    }
    if ( *(int *)(a1 + 112) >= 4 )
    {
      v5 = *(_DWORD *)(v4 + 88);
      if ( v5 != -1 )
      {
        *(_DWORD *)(v4 + 28) += *(_DWORD *)(a1 + 196);
        *(_DWORD *)(v4 + 32) += v5;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 24LL);
      }
      *(_BYTE *)(v4 + 44) = 1;
    }
  }
  v6 = *(_BYTE *)(a1 + 752);
  *(_BYTE *)(a1 + 752) = v6 + 1;
  if ( v6 == -1 )
  {
    *(_BYTE *)(a1 + 752) = -1;
  }
  ++*((_QWORD *)TcpipGlobalCounters + 40 * v1 + 12);
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
  {
    v76 = 0LL;
    if ( (unk_1402339C3 & 2) != 0 )
    {
      v7 = *(_DWORD *)(a1 + 112);
      v8 = (_DWORD *)(a1 + 712);
      v9 = *(_BYTE *)(a1 + 752);
      if ( v7 >= 4 )
      {
        v11 = *(unsigned __int16 *)(a1 + 778);
        v12 = ((*v8 >> 3) + *(_DWORD *)(a1 + 716)) / 0x3E8u;
        if ( v11 <= v12 )
        {
          v11 = ((*v8 >> 3) + *(_DWORD *)(a1 + 716)) / 0x3E8u;
        }
        v13 = v12 + 56;
        v10 = v11 << v9;
        if ( v13 > v10 )
        {
          v10 = v13;
        }
      }
      else
      {
        v10 = *(unsigned __int16 *)(a1 + 780) << v9;
      }
      v14 = *(_DWORD *)(a1 + 772);
      if ( !v14 || v14 == -1 || (v15 = *(_DWORD *)(a1 + 748), v14 >= v15 + v10) )
      {
        if ( v7 >= 4 )
        {
          goto LABEL_34;
        }
        if ( *(_WORD *)(a1 + 780) != 1000 )
        {
          goto LABEL_34;
        }
        if ( *(_BYTE *)(a1 + 789) != 4 )
        {
          goto LABEL_34;
        }
        v15 = *(_DWORD *)(a1 + 748);
        if ( v15 + v10 <= 0x5208 )
        {
          goto LABEL_34;
        }
        v16 = 21000;
      }
      else
      {
        v16 = *(_DWORD *)(a1 + 772);
      }
      v10 = v16 - v15;
LABEL_34:
      v73 = *(_DWORD *)(a1 + 772);
      if ( v10 > 0xEA60 )
      {
        v10 = 60000;
      }
      v72 = *(_DWORD *)(a1 + 748);
      v71 = (*(_DWORD *)(a1 + 124) >> 7) & 3;
      v70 = (*(_DWORD *)(a1 + 124) >> 18) & 3;
      v69 = *(_DWORD *)(a1 + 112);
      v68 = *(_DWORD *)(a1 + 944);
      v66 = *(_DWORD *)(a1 + 144);
      v17 = *(_DWORD *)(a1 + 136);
      v64 = *v8 / 0x1F40u;
      v76 = (unsigned __int64)a1;
      McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DATA_TRANSFER_RETRANSMIT_ROUND_V1,
        (const GUID *)&v76,
        a1,
        v17,
        v9,
        v64,
        v10,
        v66,
        v68,
        v69,
        v70,
        v71,
        v72,
        v73);
      LODWORD(v1) = v74;
    }
  }
  if ( (*(_BYTE *)(a1 + 128) & 0x1F) == 0xD )
  {
    TcpTcbChangeFastopenState(a1, 12);
  }
  v18 = 23;
  if ( *(int *)(a1 + 112) >= 4 )
  {
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL) == 23 )
    {
      v36 = *(_WORD *)(a1 + 804);
      if ( (v36 & 0x1000) != 0 )
      {
        *(_WORD *)(a1 + 804) = v36 | 0x4000;
      }
    }
    v37 = *(_BYTE *)(a1 + 752);
    if ( v37 == 1 )
    {
      v38 = *(_QWORD *)(a1 + 904);
      if ( (*(_DWORD *)(v38 + 52) & 0x20000) != 0 )
      {
        *(_DWORD *)(v38 + 464) = 0;
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)(v38 + 52), 0x20000u);
      }
    }
    else
    {
      if ( v37 >= 3u && (*(_BYTE *)(a1 + 804) & 0x20) != 0 )
      {
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
        LOBYTE(v40) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v40, BindingHandleByTcb);
        *(_WORD *)(a1 + 804) &= ~0x20u;
      }
      if ( *(_BYTE *)(a1 + 752) >= (unsigned int)(*(_BYTE *)(*(_QWORD *)(a1 + 24) + 163LL) >> 1) )
      {
        v41 = *(_QWORD *)(a1 + 904);
        if ( (*(_DWORD *)(v41 + 52) & 0x20000) != 0 )
        {
          ++*(_DWORD *)(v41 + 464);
        }
      }
    }
    if ( dword_140229424
      && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0)
      && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 120) & 8) != 0 )
      {
        v42 = 1;
        v43 = 23;
        v44 = 1;
      }
      else
      {
        v44 = 0;
        v42 = 0;
        v43 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL);
        v18 = v43;
      }
      v45 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL),
              v44,
              1,
              *(const IN_ADDR **)(*(_QWORD *)(a1 + 32) + 16LL),
              *(SCOPE_ID *)(*(_QWORD *)(a1 + 32) + 8LL),
              *(_WORD *)(a1 + 118));
      *(_QWORD *)v75.Data4 = 0LL;
      v46 = *(unsigned __int8 *)(a1 + 752);
      v47 = v45;
      *(_QWORD *)&v75.Data1 = a1;
      v48 = SOCKADDR_SIZE(v43);
      InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 24), v42, **(_QWORD **)(a1 + 32), *(_WORD *)(a1 + 116));
      LODWORD(v67) = v46;
      LODWORD(v65) = 0;
      LODWORD(v63) = v48;
      LODWORD(v61) = SOCKADDR_SIZE(v18);
      McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DATA_TRANSFER_RETRANSMIT,
        &v75,
        a1,
        v61,
        v49,
        v63,
        v47,
        v65,
        v67);
    }
    if ( *(_BYTE *)(a1 + 752) == 1 )
    {
      TcpCheckAndThrottleInitialCwndTcb(a1);
    }
    v50 = *(_DWORD *)(a1 + 124) & 0xFFFFFE7F;
    *(_DWORD *)(a1 + 124) = v50;
    if ( (v50 & 0xC0000) == 0 || *(_BYTE *)(a1 + 752) > 1u )
    {
      v51 = *(_DWORD *)(a1 + 144);
      v52 = *(_DWORD *)(a1 + 136);
      if ( v52 + *(_DWORD *)(a1 + 448) - *(_DWORD *)(a1 + 176) - v51 >= 0 && v52 - v51 < 0 )
      {
        v53 = *(_DWORD *)(a1 + 200);
        *(_DWORD *)(a1 + 808) &= ~0x400000u;
        *(_DWORD *)(a1 + 948) = v53;
        *(_DWORD *)(a1 + 952) = *(_DWORD *)(a1 + 196);
        *(_DWORD *)(a1 + 124) = v50 | 0x180;
        if ( dword_140229424 )
        {
          if ( (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402339C3 & 2) != 0 )
          {
            LODWORD(v59) = v52;
            *(_QWORD *)v77.Data4 = 0LL;
            *(_QWORD *)&v77.Data1 = a1;
            McTemplateK0pq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_SPURIOUS_RTO_DETECTION_BEGIN,
              &v77,
              a1,
              v59);
          }
        }
      }
    }
    *(_DWORD *)(a1 + 944) = *(_DWORD *)(a1 + 144);
    TcpSendTrackerRto(a1 + 968);
    *(_DWORD *)(a1 + 808) &= ~0x800000u;
    CcmClientTimeout(a1);
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402339C2 & 0x20) != 0 )
    {
      LODWORD(v62) = *(_DWORD *)(a1 + 200);
      LODWORD(v59) = *(_DWORD *)(a1 + 196);
      v78 = (unsigned __int64)a1;
      McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v54,
        (const GUID *)&v78,
        a1,
        v59,
        v62);
    }
    v55 = *(_DWORD *)(a1 + 124) & 0xFFFC03FF;
    *(_DWORD *)(a1 + 124) = v55;
    if ( (v55 & 0xC0000) == 0x40000
      && dword_140229424
      && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0)
      && (unk_1402339C3 & 4) != 0 )
    {
      LODWORD(v62) = *(_DWORD *)(a1 + 144);
      LODWORD(v59) = *(_DWORD *)(a1 + 136);
      v79 = (unsigned __int64)a1;
      McTemplateK0pqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_LOSS_RECOVERY_EXIT,
        (const GUID *)&v79,
        a1,
        v59,
        v62);
    }
    TcpTcbChangeCongestionState(a1, 2);
    if ( (*(_BYTE *)(a1 + 792) & 7) == 6 )
    {
      Bbr2SetCongestionState((_DWORD *)a1, 2LL);
    }
    if ( (*(_BYTE *)(a1 + 776) & 4) != 0 )
    {
      v56 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 8LL);
      v57 = *(_DWORD *)(a1 + 200);
      if ( v57 > *(_DWORD *)(v56 + 20) )
      {
        *(_DWORD *)(v56 + 20) = v57;
      }
      v58 = *(_DWORD *)(a1 + 200);
      if ( v58 < *(_DWORD *)(v56 + 24) )
      {
        *(_DWORD *)(v56 + 24) = v58;
      }
    }
  }
  else
  {
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL) == 23 )
    {
      v19 = *(_WORD *)(a1 + 804);
      if ( (v19 & 0x2000) != 0 )
      {
        *(_WORD *)(a1 + 804) = v19 | 0x4000;
      }
    }
    ++*(_BYTE *)(a1 + 1140);
    v20 = *(_BYTE *)(a1 + 752);
    if ( v20 == 1 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + 192LL * (unsigned int)v1 + 116);
      v21 = *(_QWORD *)(a1 + 904);
      if ( (*(_DWORD *)(v21 + 52) & 0x20000) != 0 )
      {
        *(_DWORD *)(v21 + 464) = 0;
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)(v21 + 52), 0x20000u);
      }
    }
    else if ( v20 >= *(_BYTE *)(a1 + 789) )
    {
      v22 = *(_QWORD *)(a1 + 904);
      if ( (*(_DWORD *)(v22 + 52) & 0x20000) != 0 )
      {
        ++*(_DWORD *)(v22 + 464);
      }
    }
    if ( !*(_DWORD *)(a1 + 160) )
    {
      *(_DWORD *)(a1 + 120) |= 0x40000u;
    }
    v23 = *(_DWORD *)(a1 + 808);
    if ( (v23 & 0x400) != 0 && *(_BYTE *)(a1 + 752) > 1u )
    {
      *(_DWORD *)(a1 + 808) = v23 & 0xFFFFE3FF;
    }
    v24 = *(_BYTE *)(a1 + 793);
    if ( (v24 & 0x10) != 0
      && ((*(_DWORD *)(a1 + 756) & 0xFFFFFF) == 2 || !*(_BYTE *)(*(_QWORD *)(a1 + 24) + 217LL))
      && *(_BYTE *)(a1 + 752) > 1u )
    {
      v25 = *(_DWORD *)(a1 + 760);
      *(_BYTE *)(a1 + 793) = v24 & 0xEF;
      *(_BYTE *)(a1 + 801) = 0;
      if ( v25 >= 0xFFFF )
      {
        v25 = 0xFFFF;
      }
      else if ( v25 <= 1 )
      {
        v25 = 1;
      }
      *(_DWORD *)(a1 + 760) = v25;
    }
    v26 = *(_WORD *)(a1 + 128) & 0x1F;
    if ( v26 == 5 || v26 == 4 )
    {
      TcpTcbChangeFastopenState(a1, 16);
      v27 = 192LL * (unsigned int)v1;
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + v27 + 112);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + v27 + 120);
    }
    else if ( ((v26 - 16) & 0xFFFD) == 0 && *(_BYTE *)(a1 + 752) == 1 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + 192LL * (unsigned int)v1 + 120);
    }
    TcpSendTrackerRto(a1 + 968);
    if ( *(_WORD *)(a1 + 776) )
    {
      *(_BYTE *)(*(_QWORD *)(a1 + 928) + 64LL) ^= (*(_BYTE *)(a1 + 752) ^ *(_BYTE *)(*(_QWORD *)(a1 + 928) + 64LL)) & 7;
    }
    if ( dword_140229424
      && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0)
      && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 120) & 8) != 0 )
      {
        v28 = 1;
        v29 = 23;
        v30 = 1;
      }
      else
      {
        v30 = 0;
        v28 = 0;
        v29 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL);
        v18 = v29;
      }
      v31 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL),
              v30,
              1,
              *(const IN_ADDR **)(*(_QWORD *)(a1 + 32) + 16LL),
              *(SCOPE_ID *)(*(_QWORD *)(a1 + 32) + 8LL),
              *(_WORD *)(a1 + 118));
      *(_QWORD *)v75.Data4 = 0LL;
      v32 = *(unsigned __int8 *)(a1 + 752);
      v33 = v31;
      *(_QWORD *)&v75.Data1 = a1;
      v34 = SOCKADDR_SIZE(v29);
      InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 24), v28, **(_QWORD **)(a1 + 32), *(_WORD *)(a1 + 116));
      LODWORD(v67) = v32;
      LODWORD(v65) = 0;
      LODWORD(v63) = v34;
      LODWORD(v60) = SOCKADDR_SIZE(v18);
      McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_RETRANSMIT,
        &v75,
        a1,
        v60,
        v35,
        v63,
        v33,
        v65,
        v67);
    }
  }
  if ( !*(_WORD *)(a1 + 812) )
  {
    *(_DWORD *)(a1 + 120) |= 0x20000u;
    TcpTcbDelay(a1, v74);
  }
  TcpUpdateTcbSend(a1, *(_DWORD *)(a1 + 136));
  *(_DWORD *)(a1 + 120) |= 0x2000u;
  TcpTcbDelay(a1, v74);
}
