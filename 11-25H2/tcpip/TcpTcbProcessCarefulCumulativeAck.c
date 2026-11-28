/*
 * XREFs of TcpTcbProcessCarefulCumulativeAck @ 0x1400AE550
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbDelay @ 0x14002DCF0 (TcpTcbDelay.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400A6924 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpUpdatePathInfoTcb @ 0x1400AAF04 (TcpUpdatePathInfoTcb.c)
 *     TcpFastRetransmitTcbSend @ 0x1400ACB5C (TcpFastRetransmitTcbSend.c)
 *     NlppIsCachedPathInformationValid @ 0x1400ACFD0 (NlppIsCachedPathInformationValid.c)
 *     TcpTcbChangeCongestionState @ 0x1400AD3D8 (TcpTcbChangeCongestionState.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400AD488 (TcpContinueSpuriousRtoDetection.c)
 *     TcpSackRetransmitTcbSend @ 0x1400AD9B0 (TcpSackRetransmitTcbSend.c)
 *     CcmClientCumulativeAck @ 0x1400AE9A0 (CcmClientCumulativeAck.c)
 *     Bbr2OnAck @ 0x1400AEBF8 (Bbr2OnAck.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400AFB00 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1400B0054 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     Bbr2SetCongestionState @ 0x1401411DC (Bbr2SetCongestionState.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

bool __fastcall TcpTcbProcessCarefulCumulativeAck(PKSPIN_LOCK SpinLock, int a2, int a3, int a4, int a5, _DWORD *a6)
{
  unsigned int v8; // esi
  unsigned int v9; // r15d
  int v11; // r8d
  unsigned int v12; // ebp
  unsigned int v13; // eax
  int v14; // ecx
  __int64 v15; // rax
  __int64 v17; // [rsp+20h] [rbp-88h]
  __int64 v18; // [rsp+28h] [rbp-80h]
  __int128 v19; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int128 v20; // [rsp+50h] [rbp-58h] BYREF

  v8 = a2 - a3;
  v9 = a2 - a3 + a5;
  if ( (SpinLock[99] & 7) == 6
    && (*((_DWORD *)SpinLock + 31) & 0xC0000) == 0x40000
    && a2 - *((_DWORD *)SpinLock + 236) >= 0 )
  {
    Bbr2SetCongestionState(SpinLock, 0LL);
  }
  CcmClientCumulativeAck(SpinLock, v8);
  if ( (SpinLock[99] & 7) == 6 )
  {
    v11 = *((_DWORD *)SpinLock + 271);
    if ( v11 && (int)(SpinLock[134] / *((unsigned int *)SpinLock + 44) - v11) > 0 )
      *((_DWORD *)SpinLock + 271) = 0;
    if ( a6[9] )
      *((_DWORD *)SpinLock + 272) = TcpConvertPerformanceCounterToMicroseconds(0LL);
    if ( *a6 )
    {
      v12 = a6[6];
      a6[5] = SpinLock[134] / *((unsigned int *)SpinLock + 44) - a6[2];
      a6[4] = *((_DWORD *)SpinLock + 270) / *((_DWORD *)SpinLock + 44) - a6[1];
      if ( (int)(TcpConvertPerformanceCounterToMicroseconds(0LL) - *a6) <= 0 )
        v13 = 0;
      else
        v13 = TcpConvertPerformanceCounterToMicroseconds(0LL) - *a6;
      if ( v12 > v13 )
        v13 = v12;
      a6[6] = v13;
      if ( (signed int)v13 < *((_DWORD *)SpinLock + 180) )
        a6[6] = -1;
    }
    else
    {
      *(_QWORD *)(a6 + 5) = -1LL;
    }
    Bbr2OnAck(SpinLock, a6, (unsigned int)a6[9]);
  }
  *((_WORD *)SpinLock + 64) &= ~0x80u;
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
  {
    v19 = 0LL;
    if ( byte_1402338A2 < 0 )
      McTemplateK0pqqqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
        (unsigned int)&v19,
        (_DWORD)SpinLock,
        *((_DWORD *)SpinLock + 49),
        *((_DWORD *)SpinLock + 40),
        v8,
        *((_DWORD *)SpinLock + 34) - v8,
        SpinLock,
        0LL);
  }
  v14 = *((_DWORD *)SpinLock + 31);
  v15 = v14 & 0xC0000;
  if ( (_DWORD)v15 == 0x40000 )
  {
    LODWORD(v15) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( a2 - *((_DWORD *)SpinLock + 236) >= 0 )
    {
      *((_DWORD *)SpinLock + 202) &= ~0x800000u;
      *((_DWORD *)SpinLock + 31) = v14 & 0xFFFC03FF;
      SpinLock[125] = 0LL;
      ++*((_QWORD *)TcpipGlobalCounters + 40 * v15 + 14);
      TcpTcbChangeCongestionState((__int64)SpinLock, 0);
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402338A3 & 4) != 0 )
      {
        LODWORD(v18) = *((_DWORD *)SpinLock + 36);
        LODWORD(v17) = *((_DWORD *)SpinLock + 34);
        v20 = (unsigned __int64)SpinLock;
        McTemplateK0pqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_LOSS_RECOVERY_EXIT,
          (const GUID *)&v20,
          (__int64)SpinLock,
          v17,
          v18);
      }
      return 1;
    }
    if ( a4 )
      return 1;
    if ( (*((_BYTE *)SpinLock + 793) & 1) != 0 )
    {
      TcpSackRetransmitTcbSend((unsigned int *)SpinLock, 0LL, v9);
    }
    else
    {
      if ( !NlppIsCachedPathInformationValid(*((_DWORD *)SpinLock + 46), (_DWORD *)SpinLock[4]) )
        TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
      *((_DWORD *)SpinLock + 30) |= 0x2000u;
      TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
      TcpFastRetransmitTcbSend((int *)SpinLock);
    }
    return 0;
  }
  else
  {
    if ( (v14 & 0x3FC00) != 0 && (SpinLock[97] & 2) != 0 )
    {
      ++*(_DWORD *)(*(_QWORD *)(SpinLock[116] + 16) + 64LL);
      *(_DWORD *)(*(_QWORD *)(SpinLock[116] + 16) + 72LL) += (unsigned __int8)(*((_DWORD *)SpinLock + 31) >> 10);
      ++*(_DWORD *)(*(_QWORD *)(SpinLock[116] + 16) + 76LL);
    }
    *((_DWORD *)SpinLock + 31) &= 0xFFFC03FF;
    if ( (*((_DWORD *)SpinLock + 31) & 0x180) == 0 )
      return 1;
    return TcpContinueSpuriousRtoDetection(SpinLock, a4) == 0;
  }
}
