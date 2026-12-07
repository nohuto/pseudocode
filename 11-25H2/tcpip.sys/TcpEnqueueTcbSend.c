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
  __int64 v31; // rdx
  unsigned int v32; // edi
  int v34; // r9d
  int v35; // r10d
  char v36; // r11
  unsigned int v37; // r8d
  unsigned int v38; // edx
  unsigned int v39; // r8d
  unsigned int v40; // ecx
  bool v41; // zf
  KSPIN_LOCK v42; // rax
  int v43; // r9d
  const wchar_t *v44; // rdx
  int v45; // r8d
  int v46; // ecx
  int v47; // edx
  int v48; // eax
  int v49; // eax
  KIRQL v50; // dl
  int v51; // ecx
  __int64 BindingHandleByTcb; // rax
  int v53; // eax
  int v54; // eax
  unsigned int v55; // ecx
  __int64 v56; // r8
  int v57; // edi
  int v58; // eax
  ADDRESS_FAMILY v59; // r15
  _KPROCESS *v60; // rcx
  char ProcessId; // r13
  SOCKADDR_IN6_LH *v62; // rax
  __int64 *v63; // r8
  __int64 v64; // r12
  _KPROCESS *v65; // rcx
  __int64 v66; // rdi
  char ProcessStartKey; // al
  __int64 v68; // r14
  char v69; // si
  int v70; // r15d
  UCHAR v71; // al
  __int64 v72; // r8
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-F0h]
  __int64 v74; // [rsp+28h] [rbp-E8h]
  __int64 v75; // [rsp+30h] [rbp-E0h]
  __int64 v76; // [rsp+38h] [rbp-D8h]
  __int64 v77; // [rsp+40h] [rbp-D0h]
  int v78; // [rsp+40h] [rbp-D0h]
  __int64 v79; // [rsp+48h] [rbp-C8h]
  char v81; // [rsp+90h] [rbp-80h]
  KIRQL v82; // [rsp+91h] [rbp-7Fh] BYREF
  _BYTE v83[2]; // [rsp+92h] [rbp-7Eh] BYREF
  unsigned int v84; // [rsp+94h] [rbp-7Ch]
  KIRQL *v85; // [rsp+98h] [rbp-78h]
  __int64 v86; // [rsp+A0h] [rbp-70h] BYREF
  GUID v87; // [rsp+A8h] [rbp-68h] BYREF
  unsigned __int128 v88; // [rsp+B8h] [rbp-58h] BYREF
  GUID v89; // [rsp+C8h] [rbp-48h] BYREF
  unsigned __int128 v90; // [rsp+D8h] [rbp-38h] BYREF
  GUID v91; // [rsp+E8h] [rbp-28h] BYREF

  v7 = a4;
  v85 = a4;
  v82 = 0;
  v86 = 0LL;
  if ( KeGetCurrentIrql() < 2u && !KeReadStateEvent(HighNonPagedPoolEvent) )
  {
    TcpMppNppEvaluationHelper();
  }
  if ( !v7 )
  {
    v7 = &v82;
    v85 = &v82;
    v82 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    v11 = v82;
    if ( !a3 )
    {
      v12 = *((_DWORD *)SpinLock + 28);
      if ( ((v12 - 3) & 0xFFFFFFFA) == 0 && v12 != 8 )
      {
        goto LABEL_8;
      }
      v53 = *((_DWORD *)SpinLock + 30);
      if ( (v53 & 0x100) != 0 )
      {
        v32 = -1073741299;
      }
      else
      {
        v32 = -1073741436;
        if ( (v53 & 0x200) != 0 )
        {
          v32 = -1073741247;
        }
      }
LABEL_110:
      v50 = v11;
LABEL_113:
      KeReleaseSpinLock(SpinLock, v50);
      goto LABEL_56;
    }
    if ( (*((_DWORD *)SpinLock + 31) & 2) != 0
      || (v49 = *((_DWORD *)SpinLock + 28), (unsigned int)(v49 - 2) > 2) && v49 != 7 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 3u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_e4ba86d8b183312084494e00b2278d6a_Traceguids, SpinLock);
      }
      v32 = -1073741436;
      goto LABEL_110;
    }
  }
LABEL_8:
  if ( (*((_BYTE *)SpinLock + 804) & 8) != 0 )
  {
    v32 = -1073741436;
    KeReleaseSpinLock(SpinLock, *v7);
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A3 & 0x10) != 0 )
    {
      *(_QWORD *)v87.Data4 = 0LL;
      *(_QWORD *)&v87.Data1 = SpinLock;
      McTemplateK0pqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_SILENTMODE, &v87, SpinLock, 1, a2);
    }
    goto LABEL_56;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
  {
    v13 = *(_QWORD *)(*(_QWORD *)SpinLock[4] + 8LL);
    if ( *(_BYTE *)(v13 + 88) )
    {
      LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
      v32 = -1073741634;
      ++*((_QWORD *)TcpipGlobalCounters + 40 * v13 + 10);
      if ( unk_1402338A8 < 0 && dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v57 = SpinLock[15] & 8;
        if ( v57 )
        {
          v58 = 23;
          v81 = 1;
          v59 = 23;
        }
        else
        {
          v81 = 0;
          v59 = *(_WORD *)(SpinLock[3] + 24);
          v58 = v59;
        }
        v60 = (_KPROCESS *)SpinLock[106];
        v84 = v58;
        ProcessId = (unsigned __int8)PsGetProcessId(v60);
        v62 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(SpinLock[3] + 24),
                v57 != 0,
                1,
                *(const IN_ADDR **)(SpinLock[4] + 16),
                *(SCOPE_ID *)(SpinLock[4] + 8),
                *((_WORD *)SpinLock + 59));
        v63 = (__int64 *)SpinLock[4];
        v64 = (__int64)v62;
        v65 = (_KPROCESS *)SpinLock[106];
        *(_QWORD *)v87.Data4 = 0LL;
        *(_QWORD *)&v87.Data1 = SpinLock;
        v66 = *v63;
        ProcessStartKey = PsGetProcessStartKey(v65);
        v68 = *(_QWORD *)(v66 + 8);
        v69 = ProcessStartKey;
        v70 = SOCKADDR_SIZE(v59);
        InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v81, v66, *((_WORD *)SpinLock + 58));
        v71 = SOCKADDR_SIZE(v84);
        McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v71,
          &v87,
          1,
          (char)SpinLock,
          v71,
          v72,
          v70,
          v64,
          v79,
          ProcessId,
          *(_DWORD *)(v68 + 8),
          v69);
        v7 = v85;
        v32 = -1073741634;
      }
      v50 = *v7;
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
  v83[0] = 0;
  v15 = WfpOptionalInitializeEndpoint(v14);
  v6 = (unsigned int)v15;
  if ( v15 < 0 )
  {
    v16 = 0;
  }
  else
  {
    v16 = WfpStreamInspectSend(v14, a2, (__int64)v83, (__int64)&v86);
  }
  if ( dword_140229424 )
  {
    v88 = 0LL;
    if ( (unk_1402338AC & 8) != 0 )
    {
      v88 = (unsigned __int64)SpinLock;
      McTemplateK0ppqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &INET_INSPECT,
        (const GUID *)&v88,
        SpinLock,
        v14,
        0,
        v16,
        v6);
    }
  }
  if ( v83[0] )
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
      v32 = 259;
      goto LABEL_56;
    }
    KeReleaseSpinLock(SpinLock, *v7);
    if ( v16 == 2 )
    {
      goto LABEL_55;
    }
    TcpDereferenceTcb((__int64)SpinLock, v31);
    v32 = -1073741790;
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
        v34 = *((_DWORD *)SpinLock + 116);
        if ( v34 && v34 - (int)v23 < 0 )
        {
          v35 = *((_DWORD *)SpinLock + 28);
          v36 = *((_BYTE *)SpinLock + 752);
          if ( v35 < 4 )
          {
            v39 = *((unsigned __int16 *)SpinLock + 390) << v36;
          }
          else
          {
            v37 = *((unsigned __int16 *)SpinLock + 389);
            v38 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
            if ( v37 <= v38 )
            {
              v37 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
            }
            v39 = v37 << v36;
            if ( v38 + 56 > v39 )
            {
              v39 = v38 + 56;
            }
          }
          v40 = *((_DWORD *)SpinLock + 193);
          if ( v40 - 1 > 0xFFFFFFFD || (v47 = *((_DWORD *)SpinLock + 187), v40 >= v47 + v39) )
          {
            if ( v35 < 4 && *((_WORD *)SpinLock + 390) == 1000 && *((_BYTE *)SpinLock + 789) == 4 )
            {
              v51 = *((_DWORD *)SpinLock + 187);
              if ( v51 + v39 > 0x5208 )
              {
                v39 = 21000 - v51;
              }
            }
          }
          else
          {
            v39 = v40 - v47;
          }
          if ( v39 > 0xEA60 )
          {
            v39 = 60000;
          }
          v84 = v39;
          if ( (int)v23 - v34 > v39 + 10 )
          {
            v48 = *((_DWORD *)SpinLock + 49);
            *((_DWORD *)SpinLock + 30) &= ~0x8000000u;
            LODWORD(v85) = v48;
            CcmClientSendIdle((__int64)SpinLock, v23 - v34);
            if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && unk_1402338A2 < 0 )
            {
              v78 = *((_DWORD *)SpinLock + 116);
              LODWORD(v76) = v23;
              LODWORD(v75) = v6;
              LODWORD(v74) = *((_DWORD *)SpinLock + 49);
              LODWORD(BugCheckParameter4) = (_DWORD)v85;
              *(_QWORD *)v89.Data4 = 0LL;
              *(_QWORD *)&v89.Data1 = SpinLock;
              McTemplateK0pqqqqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_SEND_IDLE_END,
                &v89,
                SpinLock,
                BugCheckParameter4,
                v74,
                v75,
                v76,
                v78,
                v84);
            }
            if ( (*((_BYTE *)SpinLock + 796) & 2) != 0
              && *((_DWORD *)SpinLock + 49) > *((_DWORD *)SpinLock + 44)
                                            * (unsigned int)*((unsigned __int16 *)SpinLock + 391) )
            {
              if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && unk_1402338A2 < 0 )
              {
                LODWORD(v79) = v84;
                LODWORD(v77) = *((_DWORD *)SpinLock + 116);
                LODWORD(v76) = v23;
                LODWORD(v75) = v6;
                LODWORD(v74) = *((_DWORD *)SpinLock + 44) * *((unsigned __int16 *)SpinLock + 391);
                LODWORD(BugCheckParameter4) = *((_DWORD *)SpinLock + 49);
                v90 = (unsigned __int64)SpinLock;
                McTemplateK0pqqqqqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_CWND_RESTART,
                  (const GUID *)&v90,
                  SpinLock,
                  BugCheckParameter4,
                  v74,
                  v75,
                  v76,
                  v77,
                  v79);
              }
              *((_DWORD *)SpinLock + 49) = *((_DWORD *)SpinLock + 44) * *((unsigned __int16 *)SpinLock + 391);
            }
          }
        }
        v41 = *((_DWORD *)SpinLock + 28) == 2;
        v24 = a3;
        SpinLock[57] = v19;
        SpinLock[58] = v19;
        v42 = *(_QWORD *)(v19 + 64);
        SpinLock[56] = v42;
        LODWORD(v25) = v42;
        if ( v41 && !a3 )
        {
          *((_WORD *)SpinLock + 64) &= ~0x200u;
        }
      }
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A5 & 0x40) != 0 )
      {
        v43 = *(_DWORD *)(a2 + 48);
        v44 = L"injected";
        v45 = v25 + *((_DWORD *)SpinLock + 34) - v43;
        v46 = *((_DWORD *)SpinLock + 178) >> 3;
        *(_QWORD *)v91.Data4 = 0LL;
        *(_QWORD *)&v91.Data1 = SpinLock;
        if ( !v24 )
        {
          v44 = L"posted";
        }
        LODWORD(v76) = v25;
        LODWORD(v75) = v45;
        LODWORD(v74) = v43;
        McTemplateK0pzqqqpxxxqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)v44,
          &v91,
          SpinLock,
          v44,
          v74,
          v75,
          v76,
          *(_QWORD *)(a2 + 56),
          SpinLock[50],
          SpinLock[52],
          SpinLock[54],
          *((_DWORD *)SpinLock + 49),
          v46,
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
          v54 = *((_DWORD *)SpinLock + 30);
          *((_DWORD *)SpinLock + 37) = *((_DWORD *)SpinLock + 34)
                                     + *((_DWORD *)SpinLock + 112)
                                     - (*((unsigned __int8 *)SpinLock + 793) >> 7);
          if ( (v54 & 0x800) == 0 )
          {
            *((_DWORD *)SpinLock + 30) = v54 | 0x1800;
          }
        }
        if ( (SpinLock[97] & 8) != 0 )
        {
          v55 = *((_DWORD *)SpinLock + 34) + *((_DWORD *)SpinLock + 112) - *((_DWORD *)SpinLock + 36);
          v56 = *(_QWORD *)(SpinLock[116] + 24);
          if ( *(_DWORD *)(v56 + 4) < v55 )
          {
            *(_DWORD *)(v56 + 4) = v55;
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
              TcpDereferenceTcb((__int64)SpinLock, v30);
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
    v32 = -1073741801;
  }
LABEL_56:
  if ( v86 )
  {
    LOBYTE(v31) = 1;
    NetioDereferenceNetBufferList(v86, v31);
  }
  return v32;
}
