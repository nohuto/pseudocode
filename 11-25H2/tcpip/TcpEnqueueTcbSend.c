/*
 * XREFs of TcpEnqueueTcbSend @ 0x140033130
 * Callers:
 *     InetInspectInjectSend @ 0x1400330C0 (InetInspectInjectSend.c)
 *     TcpTlConnectionSendCalloutRoutine @ 0x1400330F0 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpDisconnectTcb @ 0x1400852C8 (TcpDisconnectTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1400A9710 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     TcpipEtwTransferActivity @ 0x140027808 (TcpipEtwTransferActivity.c)
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpTcbSend @ 0x14002F6C0 (TcpTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     WfpOptionalInitializeEndpoint @ 0x14003424C (WfpOptionalInitializeEndpoint.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAF0 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B430 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D9D0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_q @ 0x1400A7F60 (WPP_SF_q.c)
 *     OlmQueryBindingHandleByTcb @ 0x1400B51D4 (OlmQueryBindingHandleByTcb.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1400B591C (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     CcmClientSendIdle @ 0x1400F8898 (CcmClientSendIdle.c)
 *     McTemplateK0pzqqqpxxxqqqqq_EtwWriteTransfer @ 0x1400F92DC (McTemplateK0pzqqqpxxxqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer @ 0x1401103B4 (McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x14013FF70 (McTemplateK0pqp_EtwWriteTransfer.c)
 *     TcpMppNppEvaluationHelper @ 0x140153638 (TcpMppNppEvaluationHelper.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall TcpEnqueueTcbSend(unsigned __int16 *SpinLock, __int64 a2, char a3, KIRQL *a4, char a5, char a6)
{
  __int64 v6; // r13
  KIRQL *v7; // r12
  KIRQL v11; // si
  int v12; // ecx
  __int64 v13; // rax
  KSPIN_LOCK v14; // rdi
  int v15; // eax
  int v16; // esi
  unsigned __int64 v17; // rdi
  _QWORD *v18; // rax
  KSPIN_LOCK v19; // rdi
  int v20; // edx
  __int64 v21; // rcx
  int v22; // eax
  unsigned __int64 v23; // rsi
  char v24; // r11
  KSPIN_LOCK v25; // r10
  __int64 v26; // rcx
  unsigned __int64 v27; // rdx
  char v28; // dl
  int v29; // eax
  __int64 v30; // rdx
  unsigned int v31; // edi
  int v33; // r9d
  int v34; // r10d
  char v35; // r11
  unsigned int v36; // r8d
  unsigned int v37; // edx
  unsigned int v38; // r8d
  unsigned int v39; // ecx
  bool v40; // zf
  KSPIN_LOCK v41; // rax
  int v42; // r9d
  const wchar_t *v43; // rdx
  int v44; // r8d
  int v45; // ecx
  int v46; // edx
  int v47; // eax
  unsigned int v48; // ecx
  unsigned int v49; // edx
  int v50; // eax
  KIRQL v51; // dl
  int v52; // ecx
  __int64 BindingHandleByTcb; // rax
  int v54; // eax
  int v55; // eax
  unsigned int v56; // ecx
  __int64 v57; // r8
  int v58; // edi
  int v59; // eax
  ADDRESS_FAMILY v60; // r15
  struct _KPROCESS *v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rax
  __int64 *v64; // r8
  __int64 v65; // r12
  KSPIN_LOCK v66; // rcx
  __int64 v67; // rdi
  int v68; // r15d
  UCHAR v69; // al
  __int64 v70; // r8
  char v71; // [rsp+28h] [rbp-E8h]
  int v72; // [rsp+40h] [rbp-D0h]
  int v73; // [rsp+40h] [rbp-D0h]
  unsigned __int8 v75; // [rsp+90h] [rbp-80h]
  KIRQL v76; // [rsp+91h] [rbp-7Fh] BYREF
  _BYTE v77[2]; // [rsp+92h] [rbp-7Eh] BYREF
  int v78; // [rsp+94h] [rbp-7Ch]
  KIRQL *v79; // [rsp+98h] [rbp-78h]
  __int64 v80; // [rsp+A0h] [rbp-70h] BYREF
  unsigned __int16 *v81; // [rsp+A8h] [rbp-68h] BYREF
  __int64 v82; // [rsp+B0h] [rbp-60h]
  __int128 v83; // [rsp+B8h] [rbp-58h] BYREF
  _QWORD v84[2]; // [rsp+C8h] [rbp-48h] BYREF
  _QWORD v85[2]; // [rsp+D8h] [rbp-38h] BYREF
  _QWORD v86[2]; // [rsp+E8h] [rbp-28h] BYREF

  v7 = a4;
  v79 = a4;
  v76 = 0;
  v80 = 0LL;
  if ( KeGetCurrentIrql() < 2u && !KeReadStateEvent(HighNonPagedPoolEvent) )
    TcpMppNppEvaluationHelper();
  if ( !v7 )
  {
    v7 = &v76;
    v79 = &v76;
    v76 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    v11 = v76;
    if ( !a3 )
    {
      v12 = *((_DWORD *)SpinLock + 28);
      if ( ((v12 - 3) & 0xFFFFFFFA) == 0 && v12 != 8 )
        goto LABEL_8;
      v54 = *((_DWORD *)SpinLock + 30);
      if ( (v54 & 0x100) != 0 )
      {
        v31 = -1073741299;
      }
      else
      {
        v31 = -1073741436;
        if ( (v54 & 0x200) != 0 )
          v31 = -1073741247;
      }
LABEL_110:
      v51 = v11;
LABEL_113:
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v51);
      goto LABEL_56;
    }
    if ( (*((_DWORD *)SpinLock + 31) & 2) != 0
      || (v50 = *((_DWORD *)SpinLock + 28), (unsigned int)(v50 - 2) > 2) && v50 != 7 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_e4ba86d8b183312084494e00b2278d6a_Traceguids, SpinLock);
      }
      v31 = -1073741436;
      goto LABEL_110;
    }
  }
LABEL_8:
  if ( (SpinLock[402] & 8) != 0 )
  {
    v31 = -1073741436;
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *v7);
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402338A3 & 0x10) != 0 )
    {
      v82 = 0LL;
      v81 = SpinLock;
      McTemplateK0pqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SILENTMODE,
        (unsigned int)&v81,
        (_DWORD)SpinLock,
        1,
        a2);
    }
    goto LABEL_56;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
  {
    v13 = *(_QWORD *)(**((_QWORD **)SpinLock + 4) + 8LL);
    if ( *(_BYTE *)(v13 + 88) )
    {
      LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
      v31 = -1073741634;
      ++*((_QWORD *)TcpipGlobalCounters + 40 * v13 + 10);
      if ( byte_1402338A8 < 0 && dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v58 = *((_DWORD *)SpinLock + 30) & 8;
        if ( v58 )
        {
          v59 = 23;
          v75 = 1;
          v60 = 23;
        }
        else
        {
          v75 = 0;
          v60 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
          v59 = v60;
        }
        v61 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 106);
        v78 = v59;
        PsGetProcessId(v61);
        LOBYTE(v62) = v58 != 0;
        v63 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 3) + 24LL),
                v62,
                1LL,
                *(_QWORD *)(*((_QWORD *)SpinLock + 4) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
                SpinLock[59]);
        v64 = (__int64 *)*((_QWORD *)SpinLock + 4);
        v65 = v63;
        v66 = *((_QWORD *)SpinLock + 106);
        v82 = 0LL;
        v81 = SpinLock;
        v67 = *v64;
        PsGetProcessStartKey(v66);
        v68 = SOCKADDR_SIZE(v60);
        InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 3), v75, v67, SpinLock[58]);
        v69 = SOCKADDR_SIZE(v78);
        McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v69,
          (unsigned int)&v81,
          1,
          (char)SpinLock,
          v69,
          v70,
          v68,
          v65);
        v7 = v79;
        v31 = -1073741634;
      }
      v51 = *v7;
      goto LABEL_113;
    }
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
    __fastfail(0xEu);
  if ( (*((_DWORD *)SpinLock + 202) & 0x100) == 0 || !a5 )
    goto LABEL_22;
  v14 = *((_QWORD *)SpinLock + 113);
  v77[0] = 0;
  v15 = WfpOptionalInitializeEndpoint(v14);
  v6 = (unsigned int)v15;
  if ( v15 < 0 )
    v16 = 0;
  else
    v16 = WfpStreamInspectSend(v14, a2, v77, &v80);
  if ( dword_140229424 )
  {
    v83 = 0LL;
    if ( (byte_1402338AC & 8) != 0 )
    {
      v83 = (unsigned __int64)SpinLock;
      McTemplateK0ppqqq_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &INET_INSPECT,
        &v83,
        SpinLock,
        v14,
        0,
        v16,
        v6);
    }
  }
  if ( v77[0] )
    *((_DWORD *)SpinLock + 202) &= ~0x100u;
  if ( v16 != 1 )
  {
    if ( v16 == 2 && *((_DWORD *)SpinLock + 28) == 2 )
    {
      SpinLock[64] &= ~0x200u;
LABEL_84:
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *v7);
LABEL_55:
      v31 = 259;
      goto LABEL_56;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *v7);
    if ( v16 == 2 )
      goto LABEL_55;
    TcpDereferenceTcb((__int64)SpinLock);
    v31 = -1073741790;
  }
  else
  {
LABEL_22:
    LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
    v17 = TcpSendRequestPool + ((unsigned __int64)(unsigned int)(v6 + 1) << 7);
    if ( !*(_BYTE *)(v17 + 176) )
      PplpLazyInitializeLookasideList(TcpSendRequestPool, v17 + 64);
    v18 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v17 + 64));
    v19 = (KSPIN_LOCK)v18;
    if ( v18 )
    {
      v20 = 0;
      v18[4] = *(_QWORD *)a2;
      v18[6] = *(_QWORD *)(a2 + 16);
      v18[1] = *(_QWORD *)(a2 + 32);
      v18[8] = *(_QWORD *)(a2 + 48);
      v18[3] = *(_QWORD *)(a2 + 48);
      *((_DWORD *)v18 + 4) = *(_DWORD *)(a2 + 40);
      v18[5] = 1LL;
      *v18 = 0LL;
      *((_DWORD *)v18 + 18) = 0;
      v21 = *(_QWORD *)(a2 + 56);
      v18[12] = v21;
      *((_DWORD *)v18 + 26) = v6;
      v22 = *(_DWORD *)(a2 + 24);
      if ( v22 )
      {
        if ( (v22 & 1) != 0 )
        {
          v20 = 2;
          *(_DWORD *)(v19 + 72) = 2;
        }
        if ( (*(_DWORD *)(a2 + 24) & 2) != 0 )
        {
          v20 |= 4u;
          *(_DWORD *)(v19 + 72) = v20;
        }
        if ( (*(_DWORD *)(a2 + 24) & 4) != 0 )
        {
          *(_DWORD *)(v19 + 72) = v20 | 8;
          *(_QWORD *)(v19 + 32) = *(_QWORD *)(a2 + 8);
        }
      }
      *(_QWORD *)(v19 + 80) = SpinLock;
      if ( v21 && Microsoft_Windows_Networking_CorrelationEnabled )
        TcpipEtwTransferActivity(*(_QWORD *)(v19 + 96), (__int64)SpinLock, 10);
      v23 = TcpQueryMicrosecondCount((unsigned int)v6, 0LL) / 0x3E8uLL;
      if ( *((_QWORD *)SpinLock + 57) )
      {
        v24 = a3;
        **((_QWORD **)SpinLock + 58) = v19;
        *((_QWORD *)SpinLock + 58) = v19;
        *((_QWORD *)SpinLock + 56) += *(_QWORD *)(v19 + 64);
        v25 = *((_QWORD *)SpinLock + 56);
      }
      else
      {
        v33 = *((_DWORD *)SpinLock + 116);
        if ( v33 && v33 - (int)v23 < 0 )
        {
          v34 = *((_DWORD *)SpinLock + 28);
          v35 = *((_BYTE *)SpinLock + 752);
          if ( v34 < 4 )
          {
            v38 = SpinLock[390] << v35;
          }
          else
          {
            v36 = SpinLock[389];
            v37 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
            if ( v36 <= v37 )
              v36 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
            v38 = v36 << v35;
            if ( v37 + 56 > v38 )
              v38 = v37 + 56;
          }
          v39 = *((_DWORD *)SpinLock + 193);
          if ( v39 - 1 > 0xFFFFFFFD || (v46 = *((_DWORD *)SpinLock + 187), v39 >= v46 + v38) )
          {
            if ( v34 < 4 && SpinLock[390] == 1000 && *((_BYTE *)SpinLock + 789) == 4 )
            {
              v52 = *((_DWORD *)SpinLock + 187);
              if ( v52 + v38 > 0x5208 )
                v38 = 21000 - v52;
            }
          }
          else
          {
            v38 = v39 - v46;
          }
          if ( v38 > 0xEA60 )
            v38 = 60000;
          v78 = v38;
          if ( (int)v23 - v33 > v38 + 10 )
          {
            v47 = *((_DWORD *)SpinLock + 49);
            *((_DWORD *)SpinLock + 30) &= ~0x8000000u;
            LODWORD(v79) = v47;
            CcmClientSendIdle(SpinLock);
            if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && byte_1402338A2 < 0 )
            {
              v72 = *((_DWORD *)SpinLock + 116);
              v71 = *((_DWORD *)SpinLock + 49);
              v84[1] = 0LL;
              v84[0] = SpinLock;
              McTemplateK0pqqqqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_SEND_IDLE_END,
                (unsigned int)v84,
                (_DWORD)SpinLock,
                (char)v79,
                v71,
                v6,
                v23,
                v72,
                v78);
            }
            if ( (SpinLock[398] & 2) != 0 )
            {
              v48 = *((_DWORD *)SpinLock + 44) * SpinLock[391];
              v49 = *((_DWORD *)SpinLock + 49);
              if ( v49 > v48 )
              {
                if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && byte_1402338A2 < 0 )
                {
                  v73 = *((_DWORD *)SpinLock + 116);
                  v85[1] = 0LL;
                  v85[0] = SpinLock;
                  McTemplateK0pqqqqqq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_CWND_RESTART,
                    (unsigned int)v85,
                    (_DWORD)SpinLock,
                    v49,
                    v48,
                    v6,
                    v23,
                    v73,
                    v78);
                }
                *((_DWORD *)SpinLock + 49) = *((_DWORD *)SpinLock + 44) * SpinLock[391];
              }
            }
          }
        }
        v40 = *((_DWORD *)SpinLock + 28) == 2;
        v24 = a3;
        *((_QWORD *)SpinLock + 57) = v19;
        *((_QWORD *)SpinLock + 58) = v19;
        v41 = *(_QWORD *)(v19 + 64);
        *((_QWORD *)SpinLock + 56) = v41;
        LODWORD(v25) = v41;
        if ( v40 && !a3 )
          SpinLock[64] &= ~0x200u;
      }
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402338A5 & 0x40) != 0 )
      {
        v42 = *(_DWORD *)(a2 + 48);
        v43 = L"injected";
        v44 = v25 + *((_DWORD *)SpinLock + 34) - v42;
        v45 = *((_DWORD *)SpinLock + 178) >> 3;
        v86[1] = 0LL;
        v86[0] = SpinLock;
        if ( !v24 )
          v43 = L"posted";
        McTemplateK0pzqqqpxxxqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (_DWORD)v43,
          (unsigned int)v86,
          (_DWORD)SpinLock,
          (__int64)v43,
          v42,
          v44,
          v25,
          *(_QWORD *)(a2 + 56),
          *((_QWORD *)SpinLock + 50),
          *((_QWORD *)SpinLock + 52),
          *((_QWORD *)SpinLock + 54),
          *((_DWORD *)SpinLock + 49),
          v45,
          *((_DWORD *)SpinLock + 281),
          *((_DWORD *)SpinLock + 283),
          *((_DWORD *)SpinLock + 284));
      }
      v26 = *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 128LL) + 192 * v6;
      *(_QWORD *)(v26 + 88) += *(_QWORD *)(v19 + 64);
      if ( !*((_QWORD *)SpinLock + 5) || SpinLock[406] )
      {
LABEL_41:
        *(_DWORD *)(v19 + 88) = v23;
        if ( *((_QWORD *)SpinLock + 57) == *((_QWORD *)SpinLock + 58) )
        {
          *((_QWORD *)SpinLock + 59) = v19;
          *((_QWORD *)SpinLock + 60) = *(_QWORD *)(v19 + 24);
          *((_QWORD *)SpinLock + 61) = *(_QWORD *)(v19 + 8);
          *((_DWORD *)SpinLock + 124) = *(_DWORD *)(v19 + 16);
        }
        else
        {
          if ( !*((_QWORD *)SpinLock + 59) )
          {
            *((_QWORD *)SpinLock + 59) = v19;
            *((_QWORD *)SpinLock + 60) = *(_QWORD *)(v19 + 24);
            *((_QWORD *)SpinLock + 61) = *(_QWORD *)(v19 + 8);
            *((_DWORD *)SpinLock + 124) = *(_DWORD *)(v19 + 16);
          }
          if ( (((*(_BYTE *)(v19 + 72) & 4) == 0) & (unsigned __int8)~(*((_BYTE *)SpinLock + 793) >> 5)) != 0 )
          {
            v27 = *((_QWORD *)SpinLock + 56) - (unsigned int)(*((_DWORD *)SpinLock + 36) - *((_DWORD *)SpinLock + 34));
            if ( *((unsigned int *)SpinLock + 44) > v27 && v27 < (unsigned __int64)*((unsigned int *)SpinLock + 41) >> 1 )
            {
              v28 = 0;
              goto LABEL_47;
            }
          }
        }
        v28 = 1;
LABEL_47:
        if ( (*(_DWORD *)(v19 + 72) & 2) != 0 )
        {
          v28 = 1;
          v55 = *((_DWORD *)SpinLock + 30);
          *((_DWORD *)SpinLock + 37) = *((_DWORD *)SpinLock + 34)
                                     + *((_DWORD *)SpinLock + 112)
                                     - (*((unsigned __int8 *)SpinLock + 793) >> 7);
          if ( (v55 & 0x800) == 0 )
            *((_DWORD *)SpinLock + 30) = v55 | 0x1800;
        }
        if ( (SpinLock[388] & 8) != 0 )
        {
          v56 = *((_DWORD *)SpinLock + 34) + *((_DWORD *)SpinLock + 112) - *((_DWORD *)SpinLock + 36);
          v57 = *(_QWORD *)(*((_QWORD *)SpinLock + 116) + 24LL);
          if ( *(_DWORD *)(v57 + 4) < v56 )
            *(_DWORD *)(v57 + 4) = v56;
        }
        if ( v28 && !a6 )
        {
          v29 = *((_DWORD *)SpinLock + 30);
          if ( (v29 & 0x100000) != 0 )
          {
            **((_BYTE **)SpinLock + 69) |= 8u;
          }
          else
          {
            if ( (v29 & 0x200000) == 0 )
            {
              if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
                __fastfail(0xEu);
              TcpTcbSend((char *)SpinLock, *v7, v6, v23);
              TcpDereferenceTcb((__int64)SpinLock);
              goto LABEL_55;
            }
            ***((_BYTE ***)SpinLock + 82) |= 8u;
          }
        }
        goto LABEL_84;
      }
      if ( *((_QWORD *)SpinLock + 56) == *(_QWORD *)(v19 + 64) )
      {
        if ( (SpinLock[402] & 0x20) == 0 )
        {
LABEL_124:
          BindingHandleByTcb = OlmQueryBindingHandleByTcb(SpinLock);
          if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
            SpinLock[402] |= 0x20u;
          goto LABEL_41;
        }
        if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
          KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
      }
      if ( (SpinLock[402] & 0x20) != 0 )
        goto LABEL_41;
      goto LABEL_124;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *v7);
    v31 = -1073741801;
  }
LABEL_56:
  if ( v80 )
  {
    LOBYTE(v30) = 1;
    NetioDereferenceNetBufferList(v80, v30);
  }
  return v31;
}
