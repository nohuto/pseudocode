/*
 * XREFs of TcpContinueSpuriousRtoDetection
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAck
 *     TcpTcbProcessNonCumulativeAck
 * Callees:
 *     __security_check_cookie
 *     Bbr2SetCongestionState
 *     CcmClientSpuriousTimeout
 *     InetDereferenceNextHopAf
 *     InetFastSendDatagramsOnPathAf
 *     InetReferenceNextHopAf
 *     McTemplateK0pq_EtwWriteTransfer
 *     NlppIsCachedPathInformationValid
 *     TcpBeginTcbSend
 *     TcpLocateTcbSend
 *     TcpQueryMicrosecondCount
 *     TcpTcbChangeCongestionState
 *     TcpTerminateSpuriousRtoDetection
 *     TcpUpdatePathInfoTcb
 *     TcpUpdateTcbSend
 *     WPP_SF_qDD
 */

char __fastcall TcpContinueSpuriousRtoDetection(PKSPIN_LOCK SpinLock, int a2)
{
  unsigned int LockArray_high; // r13d
  char v5; // r12
  unsigned __int64 v6; // r15
  int v7; // r9d
  int v8; // esi
  int v10; // edx
  int v11; // r8d
  int v12; // r9d
  unsigned int v13; // edi
  __int64 v14; // rax
  __int64 v15; // r15
  volatile signed __int64 *v16; // rsi
  __int16 v17; // ax
  int v18; // eax
  __int64 v19; // [rsp+28h] [rbp-99h]
  int v20; // [rsp+28h] [rbp-99h]
  char v21[4]; // [rsp+A8h] [rbp-19h] BYREF
  _WORD v22[2]; // [rsp+ACh] [rbp-15h] BYREF
  _DWORD v23[10]; // [rsp+B0h] [rbp-11h] BYREF
  unsigned __int128 v24; // [rsp+D8h] [rbp+17h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v21[0] = 0;
  v5 = 0;
  v6 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  v7 = *((_DWORD *)SpinLock + 31) >> 7;
  v8 = v7 & 3;
  if ( v8 == 3 )
  {
    if ( *((_DWORD *)SpinLock + 34) - *((_DWORD *)SpinLock + 236) >= 0 )
    {
      goto LABEL_10;
    }
  }
  else if ( v8 == 2 && *((_DWORD *)SpinLock + 34) - *((_DWORD *)SpinLock + 236) > 0 )
  {
    goto LABEL_10;
  }
  *((_DWORD *)SpinLock + 31) ^= ((unsigned __int16)*((_DWORD *)SpinLock + 31) ^ (unsigned __int16)(((_WORD)v7 - 1) << 7)) & 0x180;
  if ( (((_BYTE)v7 - 1) & 3) == 2 )
  {
    if ( !a2 )
    {
      goto LABEL_13;
    }
LABEL_10:
    TcpTerminateSpuriousRtoDetection((__int64)SpinLock, v8);
    return 0;
  }
  v17 = *((_WORD *)SpinLock + 388);
  if ( v17 && (v17 & 2) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(SpinLock[116] + 16) + 128LL);
  }
  CcmClientSpuriousTimeout((__int64)SpinLock, 1);
  v18 = *((_DWORD *)SpinLock + 178);
  *((_DWORD *)SpinLock + 202) &= ~1u;
  *((_DWORD *)SpinLock + 31) &= 0xFFFC027F;
  *((_DWORD *)SpinLock + 178) = 2 * v18;
  v5 = 1;
  TcpTcbChangeCongestionState((__int64)SpinLock, 0);
  if ( (SpinLock[99] & 7) == 6 )
  {
    Bbr2SetCongestionState(SpinLock, 0LL);
  }
  if ( (SpinLock[97] & 4) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(SpinLock[116] + 8) + 8LL);
  }
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402339C3 & 2) != 0 )
  {
    v20 = *((_DWORD *)SpinLock + 35);
    v24 = (unsigned __int64)SpinLock;
    McTemplateK0pq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_DATA_TRANSFER_SPURIOUS_TIMEOUT,
      (const GUID *)&v24,
      SpinLock,
      v20);
  }
  TcpUpdateTcbSend((__int64)SpinLock, *((_DWORD *)SpinLock + 36));
  if ( a2 )
  {
    return 0;
  }
LABEL_13:
  if ( !NlppIsCachedPathInformationValid(*((_DWORD *)SpinLock + 46), (_DWORD *)SpinLock[4]) )
  {
    TcpUpdatePathInfoTcb((unsigned __int64)SpinLock, 0LL, 0LL);
  }
  v10 = *((_DWORD *)SpinLock + 44);
  v11 = *((_DWORD *)SpinLock + 36);
  v12 = *((_DWORD *)SpinLock + 34);
  v13 = 2 * v10;
  if ( v12 + *((_DWORD *)SpinLock + 112) - v11 - 2 * v10 < 0 || (int)(v12 + *((_DWORD *)SpinLock + 40) - v11 - v13) < 0 )
  {
    if ( v12 + *((_DWORD *)SpinLock + 112) - v10 - v11 < 0 || v12 + *((_DWORD *)SpinLock + 40) - v10 - v11 < 0 )
    {
      v22[0] = 0;
      goto LABEL_9;
    }
    v13 = *((_DWORD *)SpinLock + 44);
  }
  v22[0] = 0;
  if ( v13 )
  {
    if ( (*((_DWORD *)SpinLock + 31) & 0x180) != 0 )
    {
      memset(&v23[1], 0, 32);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        LODWORD(v19) = v13;
        WPP_SF_qDD(
          WPP_GLOBAL_Control->Logger,
          0x11u,
          (__int64)&WPP_e4ba86d8b183312084494e00b2278d6a_Traceguids,
          SpinLock,
          v19,
          v11);
      }
      v23[0] = *((_DWORD *)SpinLock + 36);
      TcpLocateTcbSend((__int64)SpinLock, 0LL, (__int64)v23);
      v14 = TcpBeginTcbSend(
              (unsigned __int64)SpinLock,
              (__int64)v23,
              v13,
              0x10u,
              (__int64)v22,
              v21,
              LockArray_high,
              v6,
              0LL,
              0LL);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        LODWORD(v19) = v13;
        WPP_SF_qDD(
          WPP_GLOBAL_Control->Logger,
          0x10u,
          (__int64)&WPP_e4ba86d8b183312084494e00b2278d6a_Traceguids,
          SpinLock,
          v19,
          *((_DWORD *)SpinLock + 35));
      }
      v14 = TcpBeginTcbSend(
              (unsigned __int64)SpinLock,
              0LL,
              v13,
              0x10u,
              (__int64)v22,
              v21,
              LockArray_high,
              v6,
              0LL,
              0LL);
    }
    v15 = v14;
    if ( v14 )
    {
      v16 = (volatile signed __int64 *)SpinLock[115];
      if ( v16 )
      {
        InetReferenceNextHopAf(SpinLock[3], (unsigned int *)SpinLock[115]);
      }
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      InetFastSendDatagramsOnPathAf(
        SpinLock[3],
        v15,
        0LL,
        0,
        SpinLock[114],
        SpinLock[4],
        (__int64)v16,
        6,
        (PKSPIN_LOCK)SpinLock[113],
        (unsigned __int16 *)SpinLock + 58,
        (unsigned __int8)v21[0],
        16,
        v22[0] & 2,
        *((unsigned __int16 *)SpinLock + 406),
        *((_WORD *)SpinLock + 91),
        *((_DWORD *)SpinLock + 111),
        1u,
        0,
        SpinLock[106],
        v13);
      if ( v16 )
      {
        InetDereferenceNextHopAf(SpinLock[3], v16);
      }
      return 1;
    }
  }
LABEL_9:
  if ( (*((_DWORD *)SpinLock + 31) & 0x180) != 0 )
  {
    goto LABEL_10;
  }
  if ( !v5 )
  {
    return 0;
  }
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  return 1;
}
