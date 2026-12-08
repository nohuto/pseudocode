/*
 * XREFs of TcpEnqueueTcbSend
 * Callers:
 *     InetInspectInjectSend
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpDisconnectTcb
 *     TcpTlConnectionSendCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     CcmClientSendIdle
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqp_EtwWriteTransfer
 *     McTemplateK0pqqqqqq_EtwWriteTransfer
 *     McTemplateK0pzqqqpxxxqqqqq_EtwWriteTransfer
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer
 *     OlmQueryBindingHandleByTcb
 *     PplpLazyInitializeLookasideList
 *     SOCKADDR_SIZE
 *     TcpDereferenceTcb
 *     TcpipEtwTransferActivity
 *     TcpMppNppEvaluationHelper
 *     TcpQueryMicrosecondCount
 *     TcpTcbSend
 *     WfpOptionalInitializeEndpoint
 *     WPP_SF_q
 */

__int64 __fastcall TcpEnqueueTcbSend(PKSPIN_LOCK SpinLock, __int64 a2, char a3, KIRQL *a4, char a5, char a6)
{
  __int64 v6; // r13
  KIRQL *v7; // r12
  __int64 v11; // rdx
  __int64 v12; // rcx
  KIRQL v13; // si
  __int64 v14; // rax
  __int64 v15; // rdi
  int v16; // eax
  int v17; // esi
  unsigned __int64 v18; // rdi
  _QWORD *v19; // rax
  KSPIN_LOCK v20; // rdi
  int v21; // edx
  __int64 v22; // rcx
  int v23; // eax
  unsigned __int64 v24; // rsi
  char v25; // r11
  KSPIN_LOCK v26; // r10
  KSPIN_LOCK v27; // rdx
  __int64 v28; // rcx
  unsigned __int64 v29; // rdx
  char v30; // dl
  int v31; // eax
  __int64 v32; // rdx
  unsigned int v33; // edi
  int v35; // r9d
  int v36; // r10d
  char v37; // r11
  unsigned int v38; // r8d
  unsigned int v39; // edx
  unsigned int v40; // r8d
  unsigned int v41; // ecx
  bool v42; // zf
  KSPIN_LOCK v43; // rax
  int v44; // r9d
  const wchar_t *v45; // rdx
  int v46; // r8d
  int v47; // ecx
  int v48; // edx
  int v49; // eax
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
  _KPROCESS *v61; // rcx
  char ProcessId; // r13
  SOCKADDR_IN6_LH *v63; // rax
  __int64 *v64; // r8
  __int64 v65; // r12
  _KPROCESS *v66; // rcx
  __int64 v67; // rdi
  char ProcessStartKey; // al
  __int64 v69; // r14
  char v70; // si
  int v71; // r15d
  UCHAR v72; // al
  __int64 v73; // r8
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-F0h]
  __int64 v75; // [rsp+28h] [rbp-E8h]
  __int64 v76; // [rsp+30h] [rbp-E0h]
  __int64 v77; // [rsp+38h] [rbp-D8h]
  __int64 v78; // [rsp+40h] [rbp-D0h]
  int v79; // [rsp+40h] [rbp-D0h]
  __int64 v80; // [rsp+48h] [rbp-C8h]
  char v82; // [rsp+90h] [rbp-80h]
  KIRQL v83; // [rsp+91h] [rbp-7Fh] BYREF
  _BYTE v84[2]; // [rsp+92h] [rbp-7Eh] BYREF
  unsigned int v85; // [rsp+94h] [rbp-7Ch]
  KIRQL *v86; // [rsp+98h] [rbp-78h]
  __int64 v87; // [rsp+A0h] [rbp-70h] BYREF
  GUID v88; // [rsp+A8h] [rbp-68h] BYREF
  unsigned __int128 v89; // [rsp+B8h] [rbp-58h] BYREF
  GUID v90; // [rsp+C8h] [rbp-48h] BYREF
  unsigned __int128 v91; // [rsp+D8h] [rbp-38h] BYREF
  GUID v92; // [rsp+E8h] [rbp-28h] BYREF

  v7 = a4;
  v86 = a4;
  v83 = 0;
  v87 = 0LL;
  if ( KeGetCurrentIrql() < 2u && !KeReadStateEvent(HighNonPagedPoolEvent) )
  {
    TcpMppNppEvaluationHelper();
  }
  if ( !v7 )
  {
    v7 = &v83;
    v86 = &v83;
    v83 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    v13 = v83;
    if ( !a3 )
    {
      v12 = *((unsigned int *)SpinLock + 28);
      if ( (((_DWORD)v12 - 3) & 0xFFFFFFFA) == 0 && (_DWORD)v12 != 8 )
      {
        goto LABEL_8;
      }
      v54 = *((_DWORD *)SpinLock + 30);
      if ( (v54 & 0x100) != 0 )
      {
        v33 = -1073741299;
      }
      else
      {
        v33 = -1073741436;
        if ( (v54 & 0x200) != 0 )
        {
          v33 = -1073741247;
        }
      }
LABEL_110:
      v51 = v13;
LABEL_113:
      KeReleaseSpinLock(SpinLock, v51);
      goto LABEL_56;
    }
    if ( (*((_DWORD *)SpinLock + 31) & 2) != 0
      || (v50 = *((_DWORD *)SpinLock + 28), v12 = (unsigned int)(v50 - 2), (unsigned int)v12 > 2) && v50 != 7 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 3u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_e4ba86d8b183312084494e00b2278d6a_Traceguids, SpinLock);
      }
      v33 = -1073741436;
      goto LABEL_110;
    }
  }
LABEL_8:
  if ( (*((_BYTE *)SpinLock + 804) & 8) != 0 )
  {
    v33 = -1073741436;
    KeReleaseSpinLock(SpinLock, *v7);
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A3 & 0x10) != 0 )
    {
      *(_QWORD *)v88.Data4 = 0LL;
      *(_QWORD *)&v88.Data1 = SpinLock;
      McTemplateK0pqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_SILENTMODE, &v88, SpinLock, 1, a2);
    }
    goto LABEL_56;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v12, v11) )
  {
    v14 = *(_QWORD *)(*(_QWORD *)SpinLock[4] + 8LL);
    if ( *(_BYTE *)(v14 + 88) )
    {
      LODWORD(v14) = HIDWORD(KeGetPcr()[1].LockArray);
      v33 = -1073741634;
      ++*((_QWORD *)TcpipGlobalCounters + 40 * v14 + 10);
      if ( unk_1402338A8 < 0 && dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v58 = SpinLock[15] & 8;
        if ( v58 )
        {
          v59 = 23;
          v82 = 1;
          v60 = 23;
        }
        else
        {
          v82 = 0;
          v60 = *(_WORD *)(SpinLock[3] + 24);
          v59 = v60;
        }
        v61 = (_KPROCESS *)SpinLock[106];
        v85 = v59;
        ProcessId = (unsigned __int8)PsGetProcessId(v61);
        v63 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(SpinLock[3] + 24),
                v58 != 0,
                1,
                *(const IN_ADDR **)(SpinLock[4] + 16),
                *(SCOPE_ID *)(SpinLock[4] + 8),
                *((_WORD *)SpinLock + 59));
        v64 = (__int64 *)SpinLock[4];
        v65 = (__int64)v63;
        v66 = (_KPROCESS *)SpinLock[106];
        *(_QWORD *)v88.Data4 = 0LL;
        *(_QWORD *)&v88.Data1 = SpinLock;
        v67 = *v64;
        ProcessStartKey = PsGetProcessStartKey(v66);
        v69 = *(_QWORD *)(v67 + 8);
        v70 = ProcessStartKey;
        v71 = SOCKADDR_SIZE(v60);
        InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v82, v67, *((_WORD *)SpinLock + 58));
        v72 = SOCKADDR_SIZE(v85);
        McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v72,
          &v88,
          1,
          (char)SpinLock,
          v72,
          v73,
          v71,
          v65,
          v80,
          ProcessId,
          *(_DWORD *)(v69 + 8),
          v70);
        v7 = v86;
        v33 = -1073741634;
      }
      v51 = *v7;
      goto LABEL_113;
    }
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
  {
    __fastfail(0xEu);
  }
  if ( (SpinLock[101] & 0x100) == 0 || !a5 )
  {
    goto LABEL_22;
  }
  v15 = SpinLock[113];
  v84[0] = 0;
  v16 = WfpOptionalInitializeEndpoint(v15);
  v6 = (unsigned int)v16;
  if ( v16 < 0 )
  {
    v17 = 0;
  }
  else
  {
    v17 = WfpStreamInspectSend(v15, a2, (__int64)v84, (__int64)&v87);
  }
  if ( dword_140229424 )
  {
    v89 = 0LL;
    if ( (unk_1402338AC & 8) != 0 )
    {
      v89 = (unsigned __int64)SpinLock;
      McTemplateK0ppqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &INET_INSPECT,
        (const GUID *)&v89,
        SpinLock,
        v15,
        0,
        v17,
        v6);
    }
  }
  if ( v84[0] )
  {
    *((_DWORD *)SpinLock + 202) &= ~0x100u;
  }
  if ( v17 != 1 )
  {
    if ( v17 == 2 && *((_DWORD *)SpinLock + 28) == 2 )
    {
      *((_WORD *)SpinLock + 64) &= ~0x200u;
LABEL_84:
      KeReleaseSpinLock(SpinLock, *v7);
LABEL_55:
      v33 = 259;
      goto LABEL_56;
    }
    KeReleaseSpinLock(SpinLock, *v7);
    if ( v17 == 2 )
    {
      goto LABEL_55;
    }
    TcpDereferenceTcb((__int64)SpinLock);
    v33 = -1073741790;
  }
  else
  {
LABEL_22:
    LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
    v18 = TcpSendRequestPool + ((unsigned __int64)(unsigned int)(v6 + 1) << 7);
    if ( !*(_BYTE *)(v18 + 176) )
    {
      PplpLazyInitializeLookasideList(TcpSendRequestPool, v18 + 64);
    }
    v19 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v18 + 64));
    v20 = (KSPIN_LOCK)v19;
    if ( v19 )
    {
      v21 = 0;
      v19[4] = *(_QWORD *)a2;
      v19[6] = *(_QWORD *)(a2 + 16);
      v19[1] = *(_QWORD *)(a2 + 32);
      v19[8] = *(_QWORD *)(a2 + 48);
      v19[3] = *(_QWORD *)(a2 + 48);
      *((_DWORD *)v19 + 4) = *(_DWORD *)(a2 + 40);
      v19[5] = 1LL;
      *v19 = 0LL;
      *((_DWORD *)v19 + 18) = 0;
      v22 = *(_QWORD *)(a2 + 56);
      v19[12] = v22;
      *((_DWORD *)v19 + 26) = v6;
      v23 = *(_DWORD *)(a2 + 24);
      if ( v23 )
      {
        if ( (v23 & 1) != 0 )
        {
          v21 = 2;
          *(_DWORD *)(v20 + 72) = 2;
        }
        if ( (*(_DWORD *)(a2 + 24) & 2) != 0 )
        {
          v21 |= 4u;
          *(_DWORD *)(v20 + 72) = v21;
        }
        if ( (*(_DWORD *)(a2 + 24) & 4) != 0 )
        {
          *(_DWORD *)(v20 + 72) = v21 | 8;
          *(_QWORD *)(v20 + 32) = *(_QWORD *)(a2 + 8);
        }
      }
      *(_QWORD *)(v20 + 80) = SpinLock;
      if ( v22 && Microsoft_Windows_Networking_CorrelationEnabled )
      {
        TcpipEtwTransferActivity(*(_QWORD *)(v20 + 96), (__int64)SpinLock, 10);
      }
      v24 = TcpQueryMicrosecondCount(v6, 0) / 0x3E8;
      if ( SpinLock[57] )
      {
        v25 = a3;
        *(_QWORD *)SpinLock[58] = v20;
        SpinLock[58] = v20;
        SpinLock[56] += *(_QWORD *)(v20 + 64);
        v26 = SpinLock[56];
      }
      else
      {
        v35 = *((_DWORD *)SpinLock + 116);
        if ( v35 && v35 - (int)v24 < 0 )
        {
          v36 = *((_DWORD *)SpinLock + 28);
          v37 = *((_BYTE *)SpinLock + 752);
          if ( v36 < 4 )
          {
            v40 = *((unsigned __int16 *)SpinLock + 390) << v37;
          }
          else
          {
            v38 = *((unsigned __int16 *)SpinLock + 389);
            v39 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
            if ( v38 <= v39 )
            {
              v38 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
            }
            v40 = v38 << v37;
            if ( v39 + 56 > v40 )
            {
              v40 = v39 + 56;
            }
          }
          v41 = *((_DWORD *)SpinLock + 193);
          if ( v41 - 1 > 0xFFFFFFFD || (v48 = *((_DWORD *)SpinLock + 187), v41 >= v48 + v40) )
          {
            if ( v36 < 4 && *((_WORD *)SpinLock + 390) == 1000 && *((_BYTE *)SpinLock + 789) == 4 )
            {
              v52 = *((_DWORD *)SpinLock + 187);
              if ( v52 + v40 > 0x5208 )
              {
                v40 = 21000 - v52;
              }
            }
          }
          else
          {
            v40 = v41 - v48;
          }
          if ( v40 > 0xEA60 )
          {
            v40 = 60000;
          }
          v85 = v40;
          if ( (int)v24 - v35 > v40 + 10 )
          {
            v49 = *((_DWORD *)SpinLock + 49);
            *((_DWORD *)SpinLock + 30) &= ~0x8000000u;
            LODWORD(v86) = v49;
            CcmClientSendIdle((__int64)SpinLock, v24 - v35);
            if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && unk_1402338A2 < 0 )
            {
              v79 = *((_DWORD *)SpinLock + 116);
              LODWORD(v77) = v24;
              LODWORD(v76) = v6;
              LODWORD(v75) = *((_DWORD *)SpinLock + 49);
              LODWORD(BugCheckParameter4) = (_DWORD)v86;
              *(_QWORD *)v90.Data4 = 0LL;
              *(_QWORD *)&v90.Data1 = SpinLock;
              McTemplateK0pqqqqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_SEND_IDLE_END,
                &v90,
                SpinLock,
                BugCheckParameter4,
                v75,
                v76,
                v77,
                v79,
                v85);
            }
            if ( (*((_BYTE *)SpinLock + 796) & 2) != 0
              && *((_DWORD *)SpinLock + 49) > *((_DWORD *)SpinLock + 44)
                                            * (unsigned int)*((unsigned __int16 *)SpinLock + 391) )
            {
              if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && unk_1402338A2 < 0 )
              {
                LODWORD(v80) = v85;
                LODWORD(v78) = *((_DWORD *)SpinLock + 116);
                LODWORD(v77) = v24;
                LODWORD(v76) = v6;
                LODWORD(v75) = *((_DWORD *)SpinLock + 44) * *((unsigned __int16 *)SpinLock + 391);
                LODWORD(BugCheckParameter4) = *((_DWORD *)SpinLock + 49);
                v91 = (unsigned __int64)SpinLock;
                McTemplateK0pqqqqqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_CWND_RESTART,
                  (const GUID *)&v91,
                  SpinLock,
                  BugCheckParameter4,
                  v75,
                  v76,
                  v77,
                  v78,
                  v80);
              }
              *((_DWORD *)SpinLock + 49) = *((_DWORD *)SpinLock + 44) * *((unsigned __int16 *)SpinLock + 391);
            }
          }
        }
        v42 = *((_DWORD *)SpinLock + 28) == 2;
        v25 = a3;
        SpinLock[57] = v20;
        SpinLock[58] = v20;
        v43 = *(_QWORD *)(v20 + 64);
        SpinLock[56] = v43;
        LODWORD(v26) = v43;
        if ( v42 && !a3 )
        {
          *((_WORD *)SpinLock + 64) &= ~0x200u;
        }
      }
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A5 & 0x40) != 0 )
      {
        v44 = *(_DWORD *)(a2 + 48);
        v45 = L"injected";
        v46 = v26 + *((_DWORD *)SpinLock + 34) - v44;
        v47 = *((_DWORD *)SpinLock + 178) >> 3;
        *(_QWORD *)v92.Data4 = 0LL;
        *(_QWORD *)&v92.Data1 = SpinLock;
        if ( !v25 )
        {
          v45 = L"posted";
        }
        LODWORD(v77) = v26;
        LODWORD(v76) = v46;
        LODWORD(v75) = v44;
        McTemplateK0pzqqqpxxxqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)v45,
          &v92,
          SpinLock,
          v45,
          v75,
          v76,
          v77,
          *(_QWORD *)(a2 + 56),
          SpinLock[50],
          SpinLock[52],
          SpinLock[54],
          *((_DWORD *)SpinLock + 49),
          v47,
          *((_DWORD *)SpinLock + 281),
          *((_DWORD *)SpinLock + 283),
          *((_DWORD *)SpinLock + 284));
      }
      v27 = SpinLock[3];
      v28 = *(_QWORD *)(v27 + 128) + 192 * v6;
      *(_QWORD *)(v28 + 88) += *(_QWORD *)(v20 + 64);
      if ( !SpinLock[5] || *((_WORD *)SpinLock + 406) )
      {
LABEL_41:
        *(_DWORD *)(v20 + 88) = v24;
        if ( SpinLock[57] == SpinLock[58] )
        {
          SpinLock[59] = v20;
          SpinLock[60] = *(_QWORD *)(v20 + 24);
          SpinLock[61] = *(_QWORD *)(v20 + 8);
          *((_DWORD *)SpinLock + 124) = *(_DWORD *)(v20 + 16);
        }
        else
        {
          if ( !SpinLock[59] )
          {
            SpinLock[59] = v20;
            SpinLock[60] = *(_QWORD *)(v20 + 24);
            SpinLock[61] = *(_QWORD *)(v20 + 8);
            *((_DWORD *)SpinLock + 124) = *(_DWORD *)(v20 + 16);
          }
          if ( (((*(_BYTE *)(v20 + 72) & 4) == 0) & (unsigned __int8)~(*((_BYTE *)SpinLock + 793) >> 5)) != 0 )
          {
            v29 = SpinLock[56] - (unsigned int)(*((_DWORD *)SpinLock + 36) - *((_DWORD *)SpinLock + 34));
            if ( *((unsigned int *)SpinLock + 44) > v29 && v29 < (unsigned __int64)*((unsigned int *)SpinLock + 41) >> 1 )
            {
              v30 = 0;
              goto LABEL_47;
            }
          }
        }
        v30 = 1;
LABEL_47:
        if ( (*(_DWORD *)(v20 + 72) & 2) != 0 )
        {
          v30 = 1;
          v55 = *((_DWORD *)SpinLock + 30);
          *((_DWORD *)SpinLock + 37) = *((_DWORD *)SpinLock + 34)
                                     + *((_DWORD *)SpinLock + 112)
                                     - (*((unsigned __int8 *)SpinLock + 793) >> 7);
          if ( (v55 & 0x800) == 0 )
          {
            *((_DWORD *)SpinLock + 30) = v55 | 0x1800;
          }
        }
        if ( (SpinLock[97] & 8) != 0 )
        {
          v56 = *((_DWORD *)SpinLock + 34) + *((_DWORD *)SpinLock + 112) - *((_DWORD *)SpinLock + 36);
          v57 = *(_QWORD *)(SpinLock[116] + 24);
          if ( *(_DWORD *)(v57 + 4) < v56 )
          {
            *(_DWORD *)(v57 + 4) = v56;
          }
        }
        if ( v30 && !a6 )
        {
          v31 = *((_DWORD *)SpinLock + 30);
          if ( (v31 & 0x100000) != 0 )
          {
            *(_BYTE *)SpinLock[69] |= 8u;
          }
          else
          {
            if ( (v31 & 0x200000) == 0 )
            {
              if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
              {
                __fastfail(0xEu);
              }
              TcpTcbSend(SpinLock, *v7, v6, v24);
              TcpDereferenceTcb((__int64)SpinLock);
              goto LABEL_55;
            }
            **(_BYTE **)SpinLock[82] |= 8u;
          }
        }
        goto LABEL_84;
      }
      if ( SpinLock[56] == *(_QWORD *)(v20 + 64) )
      {
        if ( (*((_BYTE *)SpinLock + 804) & 0x20) == 0 )
        {
LABEL_124:
          BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)SpinLock);
          if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
          {
            *((_WORD *)SpinLock + 402) |= 0x20u;
          }
          goto LABEL_41;
        }
        if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v28, v27) )
        {
          KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
        }
      }
      if ( (*((_BYTE *)SpinLock + 804) & 0x20) != 0 )
      {
        goto LABEL_41;
      }
      goto LABEL_124;
    }
    KeReleaseSpinLock(SpinLock, *v7);
    v33 = -1073741801;
  }
LABEL_56:
  if ( v87 )
  {
    LOBYTE(v32) = 1;
    NetioDereferenceNetBufferList(v87, v32);
  }
  return v33;
}
