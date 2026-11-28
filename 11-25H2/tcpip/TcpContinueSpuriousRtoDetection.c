/*
 * XREFs of TcpContinueSpuriousRtoDetection @ 0x1400AD488
 * Callers:
 *     TcpTcbProcessNonCumulativeAck @ 0x1400A0A64 (TcpTcbProcessNonCumulativeAck.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1400AE550 (TcpTcbProcessCarefulCumulativeAck.c)
 * Callees:
 *     InetDereferenceNextHopAf @ 0x140021E20 (InetDereferenceNextHopAf.c)
 *     TcpLocateTcbSend @ 0x140022940 (TcpLocateTcbSend.c)
 *     TcpUpdateTcbSend @ 0x140022AF4 (TcpUpdateTcbSend.c)
 *     InetFastSendDatagramsOnPathAf @ 0x140030AA0 (InetFastSendDatagramsOnPathAf.c)
 *     TcpBeginTcbSend @ 0x1400312E0 (TcpBeginTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     WPP_SF_qDD @ 0x1400A7384 (WPP_SF_qDD.c)
 *     TcpUpdatePathInfoTcb @ 0x1400AAF04 (TcpUpdatePathInfoTcb.c)
 *     InetReferenceNextHopAf @ 0x1400AC460 (InetReferenceNextHopAf.c)
 *     NlppIsCachedPathInformationValid @ 0x1400ACFD0 (NlppIsCachedPathInformationValid.c)
 *     TcpTcbChangeCongestionState @ 0x1400AD3D8 (TcpTcbChangeCongestionState.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400B58AC (McTemplateK0pq_EtwWriteTransfer.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1401168E4 (TcpTerminateSpuriousRtoDetection.c)
 *     CcmClientSpuriousTimeout @ 0x1401169B4 (CcmClientSpuriousTimeout.c)
 *     Bbr2SetCongestionState @ 0x1401411DC (Bbr2SetCongestionState.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

char __fastcall TcpContinueSpuriousRtoDetection(PKSPIN_LOCK SpinLock, int a2)
{
  unsigned int LockArray_high; // r13d
  unsigned __int64 MicrosecondCount; // rax
  char v6; // r12
  __int64 v7; // rdx
  unsigned __int64 v8; // r15
  int v9; // r9d
  unsigned int v10; // esi
  int v12; // edx
  int v13; // r8d
  int v14; // r9d
  unsigned int v15; // edi
  _QWORD *v16; // rax
  __int64 v17; // r15
  volatile signed __int64 *v18; // rsi
  __int16 v19; // ax
  int v20; // eax
  __int64 v21; // [rsp+28h] [rbp-99h]
  int v22; // [rsp+28h] [rbp-99h]
  char v23[4]; // [rsp+A8h] [rbp-19h] BYREF
  _WORD v24[2]; // [rsp+ACh] [rbp-15h] BYREF
  _DWORD v25[10]; // [rsp+B0h] [rbp-11h] BYREF
  _QWORD v26[2]; // [rsp+D8h] [rbp+17h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v23[0] = 0;
  v6 = 0;
  v7 = *((unsigned int *)SpinLock + 31);
  v8 = MicrosecondCount / 0x3E8;
  v9 = *((_DWORD *)SpinLock + 31) >> 7;
  v10 = v9 & 3;
  if ( v10 == 3 )
  {
    if ( *((_DWORD *)SpinLock + 34) - *((_DWORD *)SpinLock + 236) >= 0 )
      goto LABEL_10;
  }
  else if ( v10 == 2 && *((_DWORD *)SpinLock + 34) - *((_DWORD *)SpinLock + 236) > 0 )
  {
    goto LABEL_10;
  }
  *((_DWORD *)SpinLock + 31) = v7 ^ ((unsigned __int16)v7 ^ (unsigned __int16)(((_WORD)v9 - 1) << 7)) & 0x180;
  if ( (((_BYTE)v9 - 1) & 3) == 2 )
  {
    if ( !a2 )
      goto LABEL_13;
LABEL_10:
    TcpTerminateSpuriousRtoDetection(SpinLock, v10);
    return 0;
  }
  v19 = *((_WORD *)SpinLock + 388);
  if ( v19 && (v19 & 2) != 0 )
    ++*(_DWORD *)(*(_QWORD *)(SpinLock[116] + 16) + 128LL);
  LOBYTE(v7) = 1;
  CcmClientSpuriousTimeout(SpinLock, v7);
  v20 = *((_DWORD *)SpinLock + 178);
  *((_DWORD *)SpinLock + 202) &= ~1u;
  *((_DWORD *)SpinLock + 31) &= 0xFFFC027F;
  *((_DWORD *)SpinLock + 178) = 2 * v20;
  v6 = 1;
  TcpTcbChangeCongestionState((__int64)SpinLock, 0);
  if ( (SpinLock[99] & 7) == 6 )
    Bbr2SetCongestionState(SpinLock, 0LL);
  if ( (SpinLock[97] & 4) != 0 )
    ++*(_DWORD *)(*(_QWORD *)(SpinLock[116] + 8) + 8LL);
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402338A3 & 2) != 0 )
  {
    v22 = *((_DWORD *)SpinLock + 35);
    v26[1] = 0LL;
    v26[0] = SpinLock;
    McTemplateK0pq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_DATA_TRANSFER_SPURIOUS_TIMEOUT,
      v26,
      SpinLock,
      v22);
  }
  TcpUpdateTcbSend((__int64)SpinLock, *((_DWORD *)SpinLock + 36));
  if ( a2 )
    return 0;
LABEL_13:
  if ( !NlppIsCachedPathInformationValid(*((_DWORD *)SpinLock + 46), (_DWORD *)SpinLock[4]) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
  v12 = *((_DWORD *)SpinLock + 44);
  v13 = *((_DWORD *)SpinLock + 36);
  v14 = *((_DWORD *)SpinLock + 34);
  v15 = 2 * v12;
  if ( v14 + *((_DWORD *)SpinLock + 112) - v13 - 2 * v12 < 0 || (int)(v14 + *((_DWORD *)SpinLock + 40) - v13 - v15) < 0 )
  {
    if ( v14 + *((_DWORD *)SpinLock + 112) - v12 - v13 < 0 || v14 + *((_DWORD *)SpinLock + 40) - v12 - v13 < 0 )
    {
      v24[0] = 0;
      goto LABEL_9;
    }
    v15 = *((_DWORD *)SpinLock + 44);
  }
  v24[0] = 0;
  if ( v15 )
  {
    if ( (*((_DWORD *)SpinLock + 31) & 0x180) != 0 )
    {
      memset(&v25[1], 0, 32);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        LODWORD(v21) = v15;
        WPP_SF_qDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          (__int64)&WPP_e4ba86d8b183312084494e00b2278d6a_Traceguids,
          SpinLock,
          v21,
          v13);
      }
      v25[0] = *((_DWORD *)SpinLock + 36);
      TcpLocateTcbSend((__int64)SpinLock, 0LL, (__int64)v25);
      v16 = TcpBeginTcbSend(
              (__int64)SpinLock,
              (unsigned __int8 *)v25,
              v15,
              0x10u,
              (__int64)v24,
              v23,
              LockArray_high,
              v8,
              0LL,
              0LL);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        LODWORD(v21) = v15;
        WPP_SF_qDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_e4ba86d8b183312084494e00b2278d6a_Traceguids,
          SpinLock,
          v21,
          *((_DWORD *)SpinLock + 35));
      }
      v16 = TcpBeginTcbSend((__int64)SpinLock, 0LL, v15, 0x10u, (__int64)v24, v23, LockArray_high, v8, 0LL, 0LL);
    }
    v17 = (__int64)v16;
    if ( v16 )
    {
      v18 = (volatile signed __int64 *)SpinLock[115];
      if ( v18 )
        InetReferenceNextHopAf(SpinLock[3], (unsigned int *)SpinLock[115]);
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      InetFastSendDatagramsOnPathAf(
        SpinLock[3],
        v17,
        0LL,
        0,
        SpinLock[114],
        SpinLock[4],
        (__int64)v18,
        6u,
        (PKSPIN_LOCK)SpinLock[113],
        (__int16 *)SpinLock + 58,
        (unsigned __int8)v23[0],
        16,
        v24[0] & 2,
        *((unsigned __int16 *)SpinLock + 406),
        *((_WORD *)SpinLock + 91),
        *((_DWORD *)SpinLock + 111),
        1u,
        0,
        SpinLock[106],
        v15);
      if ( v18 )
        InetDereferenceNextHopAf(SpinLock[3], v18);
      return 1;
    }
  }
LABEL_9:
  if ( (*((_DWORD *)SpinLock + 31) & 0x180) != 0 )
    goto LABEL_10;
  if ( !v6 )
    return 0;
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  return 1;
}
