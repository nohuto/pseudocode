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
  KIRQL v11; // si
  int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // rdi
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
  int v48; // eax
  KIRQL v49; // dl
  int v50; // ecx
  __int64 BindingHandleByTcb; // rax
  int v52; // eax
  int v53; // eax
  unsigned int v54; // ecx
  __int64 v55; // r8
  int v56; // edi
  int v57; // eax
  ADDRESS_FAMILY v58; // r15
  _KPROCESS *v59; // rcx
  char ProcessId; // r13
  SOCKADDR_IN6_LH *v61; // rax
  __int64 *v62; // r8
  __int64 v63; // r12
  _KPROCESS *v64; // rcx
  __int64 v65; // rdi
  char ProcessStartKey; // al
  __int64 v67; // r14
  char v68; // si
  int v69; // r15d
  UCHAR v70; // al
  __int64 v71; // r8
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-F0h]
  __int64 v73; // [rsp+28h] [rbp-E8h]
  __int64 v74; // [rsp+30h] [rbp-E0h]
  __int64 v75; // [rsp+38h] [rbp-D8h]
  __int64 v76; // [rsp+40h] [rbp-D0h]
  int v77; // [rsp+40h] [rbp-D0h]
  __int64 v78; // [rsp+48h] [rbp-C8h]
  char v80; // [rsp+90h] [rbp-80h]
  KIRQL v81; // [rsp+91h] [rbp-7Fh] BYREF
  _BYTE v82[2]; // [rsp+92h] [rbp-7Eh] BYREF
  unsigned int v83; // [rsp+94h] [rbp-7Ch]
  KIRQL *v84; // [rsp+98h] [rbp-78h]
  __int64 v85; // [rsp+A0h] [rbp-70h] BYREF
  GUID v86; // [rsp+A8h] [rbp-68h] BYREF
  unsigned __int128 v87; // [rsp+B8h] [rbp-58h] BYREF
  GUID v88; // [rsp+C8h] [rbp-48h] BYREF
  unsigned __int128 v89; // [rsp+D8h] [rbp-38h] BYREF
  GUID v90; // [rsp+E8h] [rbp-28h] BYREF

  v7 = a4;
  v84 = a4;
  v81 = 0;
  v85 = 0LL;
  if ( KeGetCurrentIrql() < 2u && !KeReadStateEvent(HighNonPagedPoolEvent) )
  {
    TcpMppNppEvaluationHelper();
  }
  if ( !v7 )
  {
    v7 = &v81;
    v84 = &v81;
    v81 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    v11 = v81;
    if ( !a3 )
    {
      v12 = *((_DWORD *)SpinLock + 28);
      if ( ((v12 - 3) & 0xFFFFFFFA) == 0 && v12 != 8 )
      {
        goto LABEL_8;
      }
      v52 = *((_DWORD *)SpinLock + 30);
      if ( (v52 & 0x100) != 0 )
      {
        v31 = -1073741299;
      }
      else
      {
        v31 = -1073741436;
        if ( (v52 & 0x200) != 0 )
        {
          v31 = -1073741247;
        }
      }
LABEL_110:
      v49 = v11;
LABEL_113:
      KeReleaseSpinLock(SpinLock, v49);
      goto LABEL_56;
    }
    if ( (*((_DWORD *)SpinLock + 31) & 2) != 0
      || (v48 = *((_DWORD *)SpinLock + 28), (unsigned int)(v48 - 2) > 2) && v48 != 7 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 3u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_e4ba86d8b183312084494e00b2278d6a_Traceguids, SpinLock);
      }
      v31 = -1073741436;
      goto LABEL_110;
    }
  }
LABEL_8:
  if ( (*((_BYTE *)SpinLock + 804) & 8) != 0 )
  {
    v31 = -1073741436;
    KeReleaseSpinLock(SpinLock, *v7);
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A3 & 0x10) != 0 )
    {
      *(_QWORD *)v86.Data4 = 0LL;
      *(_QWORD *)&v86.Data1 = SpinLock;
      McTemplateK0pqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_SILENTMODE, &v86, SpinLock, 1, a2);
    }
    goto LABEL_56;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
  {
    v13 = *(_QWORD *)(*(_QWORD *)SpinLock[4] + 8LL);
    if ( *(_BYTE *)(v13 + 88) )
    {
      LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
      v31 = -1073741634;
      ++*((_QWORD *)TcpipGlobalCounters + 40 * v13 + 10);
      if ( unk_1402338A8 < 0 && dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v56 = SpinLock[15] & 8;
        if ( v56 )
        {
          v57 = 23;
          v80 = 1;
          v58 = 23;
        }
        else
        {
          v80 = 0;
          v58 = *(_WORD *)(SpinLock[3] + 24);
          v57 = v58;
        }
        v59 = (_KPROCESS *)SpinLock[106];
        v83 = v57;
        ProcessId = (unsigned __int8)PsGetProcessId(v59);
        v61 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(SpinLock[3] + 24),
                v56 != 0,
                1,
                *(const IN_ADDR **)(SpinLock[4] + 16),
                *(SCOPE_ID *)(SpinLock[4] + 8),
                *((_WORD *)SpinLock + 59));
        v62 = (__int64 *)SpinLock[4];
        v63 = (__int64)v61;
        v64 = (_KPROCESS *)SpinLock[106];
        *(_QWORD *)v86.Data4 = 0LL;
        *(_QWORD *)&v86.Data1 = SpinLock;
        v65 = *v62;
        ProcessStartKey = PsGetProcessStartKey(v64);
        v67 = *(_QWORD *)(v65 + 8);
        v68 = ProcessStartKey;
        v69 = SOCKADDR_SIZE(v58);
        InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v80, v65, *((_WORD *)SpinLock + 58));
        v70 = SOCKADDR_SIZE(v83);
        McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v70,
          &v86,
          1,
          (char)SpinLock,
          v70,
          v71,
          v69,
          v63,
          v78,
          ProcessId,
          *(_DWORD *)(v67 + 8),
          v68);
        v7 = v84;
        v31 = -1073741634;
      }
      v49 = *v7;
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
  v14 = SpinLock[113];
  v82[0] = 0;
  v15 = WfpOptionalInitializeEndpoint(v14);
  v6 = (unsigned int)v15;
  if ( v15 < 0 )
  {
    v16 = 0;
  }
  else
  {
    v16 = WfpStreamInspectSend(v14, a2, (__int64)v82, (__int64)&v85);
  }
  if ( dword_140229424 )
  {
    v87 = 0LL;
    if ( (unk_1402338AC & 8) != 0 )
    {
      v87 = (unsigned __int64)SpinLock;
      McTemplateK0ppqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &INET_INSPECT,
        (const GUID *)&v87,
        SpinLock,
        v14,
        0,
        v16,
        v6);
    }
  }
  if ( v82[0] )
  {
    *((_DWORD *)SpinLock + 202) &= ~0x100u;
  }
  if ( v16 != 1 )
  {
    if ( v16 == 2 && *((_DWORD *)SpinLock + 28) == 2 )
    {
      *((_WORD *)SpinLock + 64) &= ~0x200u;
LABEL_84:
      KeReleaseSpinLock(SpinLock, *v7);
LABEL_55:
      v31 = 259;
      goto LABEL_56;
    }
    KeReleaseSpinLock(SpinLock, *v7);
    if ( v16 == 2 )
    {
      goto LABEL_55;
    }
    TcpDereferenceTcb((__int64)SpinLock);
    v31 = -1073741790;
  }
  else
  {
LABEL_22:
    LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
    v17 = TcpSendRequestPool + ((unsigned __int64)(unsigned int)(v6 + 1) << 7);
    if ( !*(_BYTE *)(v17 + 176) )
    {
      PplpLazyInitializeLookasideList(TcpSendRequestPool, v17 + 64);
    }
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
      {
        TcpipEtwTransferActivity(*(_QWORD *)(v19 + 96), (__int64)SpinLock, 10);
      }
      v23 = TcpQueryMicrosecondCount(v6, 0) / 0x3E8;
      if ( SpinLock[57] )
      {
        v24 = a3;
        *(_QWORD *)SpinLock[58] = v19;
        SpinLock[58] = v19;
        SpinLock[56] += *(_QWORD *)(v19 + 64);
        v25 = SpinLock[56];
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
            v38 = *((unsigned __int16 *)SpinLock + 390) << v35;
          }
          else
          {
            v36 = *((unsigned __int16 *)SpinLock + 389);
            v37 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
            if ( v36 <= v37 )
            {
              v36 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
            }
            v38 = v36 << v35;
            if ( v37 + 56 > v38 )
            {
              v38 = v37 + 56;
            }
          }
          v39 = *((_DWORD *)SpinLock + 193);
          if ( v39 - 1 > 0xFFFFFFFD || (v46 = *((_DWORD *)SpinLock + 187), v39 >= v46 + v38) )
          {
            if ( v34 < 4 && *((_WORD *)SpinLock + 390) == 1000 && *((_BYTE *)SpinLock + 789) == 4 )
            {
              v50 = *((_DWORD *)SpinLock + 187);
              if ( v50 + v38 > 0x5208 )
              {
                v38 = 21000 - v50;
              }
            }
          }
          else
          {
            v38 = v39 - v46;
          }
          if ( v38 > 0xEA60 )
          {
            v38 = 60000;
          }
          v83 = v38;
          if ( (int)v23 - v33 > v38 + 10 )
          {
            v47 = *((_DWORD *)SpinLock + 49);
            *((_DWORD *)SpinLock + 30) &= ~0x8000000u;
            LODWORD(v84) = v47;
            CcmClientSendIdle((__int64)SpinLock, v23 - v33);
            if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && unk_1402338A2 < 0 )
            {
              v77 = *((_DWORD *)SpinLock + 116);
              LODWORD(v75) = v23;
              LODWORD(v74) = v6;
              LODWORD(v73) = *((_DWORD *)SpinLock + 49);
              LODWORD(BugCheckParameter4) = (_DWORD)v84;
              *(_QWORD *)v88.Data4 = 0LL;
              *(_QWORD *)&v88.Data1 = SpinLock;
              McTemplateK0pqqqqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_SEND_IDLE_END,
                &v88,
                SpinLock,
                BugCheckParameter4,
                v73,
                v74,
                v75,
                v77,
                v83);
            }
            if ( (*((_BYTE *)SpinLock + 796) & 2) != 0
              && *((_DWORD *)SpinLock + 49) > *((_DWORD *)SpinLock + 44)
                                            * (unsigned int)*((unsigned __int16 *)SpinLock + 391) )
            {
              if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && unk_1402338A2 < 0 )
              {
                LODWORD(v78) = v83;
                LODWORD(v76) = *((_DWORD *)SpinLock + 116);
                LODWORD(v75) = v23;
                LODWORD(v74) = v6;
                LODWORD(v73) = *((_DWORD *)SpinLock + 44) * *((unsigned __int16 *)SpinLock + 391);
                LODWORD(BugCheckParameter4) = *((_DWORD *)SpinLock + 49);
                v89 = (unsigned __int64)SpinLock;
                McTemplateK0pqqqqqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_CWND_RESTART,
                  (const GUID *)&v89,
                  SpinLock,
                  BugCheckParameter4,
                  v73,
                  v74,
                  v75,
                  v76,
                  v78);
              }
              *((_DWORD *)SpinLock + 49) = *((_DWORD *)SpinLock + 44) * *((unsigned __int16 *)SpinLock + 391);
            }
          }
        }
        v40 = *((_DWORD *)SpinLock + 28) == 2;
        v24 = a3;
        SpinLock[57] = v19;
        SpinLock[58] = v19;
        v41 = *(_QWORD *)(v19 + 64);
        SpinLock[56] = v41;
        LODWORD(v25) = v41;
        if ( v40 && !a3 )
        {
          *((_WORD *)SpinLock + 64) &= ~0x200u;
        }
      }
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A5 & 0x40) != 0 )
      {
        v42 = *(_DWORD *)(a2 + 48);
        v43 = L"injected";
        v44 = v25 + *((_DWORD *)SpinLock + 34) - v42;
        v45 = *((_DWORD *)SpinLock + 178) >> 3;
        *(_QWORD *)v90.Data4 = 0LL;
        *(_QWORD *)&v90.Data1 = SpinLock;
        if ( !v24 )
        {
          v43 = L"posted";
        }
        LODWORD(v75) = v25;
        LODWORD(v74) = v44;
        LODWORD(v73) = v42;
        McTemplateK0pzqqqpxxxqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)v43,
          &v90,
          SpinLock,
          v43,
          v73,
          v74,
          v75,
          *(_QWORD *)(a2 + 56),
          SpinLock[50],
          SpinLock[52],
          SpinLock[54],
          *((_DWORD *)SpinLock + 49),
          v45,
          *((_DWORD *)SpinLock + 281),
          *((_DWORD *)SpinLock + 283),
          *((_DWORD *)SpinLock + 284));
      }
      v26 = *(_QWORD *)(SpinLock[3] + 128) + 192 * v6;
      *(_QWORD *)(v26 + 88) += *(_QWORD *)(v19 + 64);
      if ( !SpinLock[5] || *((_WORD *)SpinLock + 406) )
      {
LABEL_41:
        *(_DWORD *)(v19 + 88) = v23;
        if ( SpinLock[57] == SpinLock[58] )
        {
          SpinLock[59] = v19;
          SpinLock[60] = *(_QWORD *)(v19 + 24);
          SpinLock[61] = *(_QWORD *)(v19 + 8);
          *((_DWORD *)SpinLock + 124) = *(_DWORD *)(v19 + 16);
        }
        else
        {
          if ( !SpinLock[59] )
          {
            SpinLock[59] = v19;
            SpinLock[60] = *(_QWORD *)(v19 + 24);
            SpinLock[61] = *(_QWORD *)(v19 + 8);
            *((_DWORD *)SpinLock + 124) = *(_DWORD *)(v19 + 16);
          }
          if ( (((*(_BYTE *)(v19 + 72) & 4) == 0) & (unsigned __int8)~(*((_BYTE *)SpinLock + 793) >> 5)) != 0 )
          {
            v27 = SpinLock[56] - (unsigned int)(*((_DWORD *)SpinLock + 36) - *((_DWORD *)SpinLock + 34));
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
          v53 = *((_DWORD *)SpinLock + 30);
          *((_DWORD *)SpinLock + 37) = *((_DWORD *)SpinLock + 34)
                                     + *((_DWORD *)SpinLock + 112)
                                     - (*((unsigned __int8 *)SpinLock + 793) >> 7);
          if ( (v53 & 0x800) == 0 )
          {
            *((_DWORD *)SpinLock + 30) = v53 | 0x1800;
          }
        }
        if ( (SpinLock[97] & 8) != 0 )
        {
          v54 = *((_DWORD *)SpinLock + 34) + *((_DWORD *)SpinLock + 112) - *((_DWORD *)SpinLock + 36);
          v55 = *(_QWORD *)(SpinLock[116] + 24);
          if ( *(_DWORD *)(v55 + 4) < v54 )
          {
            *(_DWORD *)(v55 + 4) = v54;
          }
        }
        if ( v28 && !a6 )
        {
          v29 = *((_DWORD *)SpinLock + 30);
          if ( (v29 & 0x100000) != 0 )
          {
            *(_BYTE *)SpinLock[69] |= 8u;
          }
          else
          {
            if ( (v29 & 0x200000) == 0 )
            {
              if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
              {
                __fastfail(0xEu);
              }
              TcpTcbSend(SpinLock, *v7, v6, v23);
              TcpDereferenceTcb((__int64)SpinLock);
              goto LABEL_55;
            }
            **(_BYTE **)SpinLock[82] |= 8u;
          }
        }
        goto LABEL_84;
      }
      if ( SpinLock[56] == *(_QWORD *)(v19 + 64) )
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
        if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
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
    v31 = -1073741801;
  }
LABEL_56:
  if ( v85 )
  {
    LOBYTE(v30) = 1;
    NetioDereferenceNetBufferList(v85, v30);
  }
  return v31;
}
