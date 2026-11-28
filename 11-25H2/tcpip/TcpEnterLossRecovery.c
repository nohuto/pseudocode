/*
 * XREFs of TcpEnterLossRecovery @ 0x1400AD16C
 * Callers:
 *     TcpTcbProcessNonCumulativeAck @ 0x1400A0A64 (TcpTcbProcessNonCumulativeAck.c)
 *     TcpRackTimeout @ 0x1400B88E0 (TcpRackTimeout.c)
 * Callees:
 *     TcpStartTimerTcbInternal @ 0x14002F1D0 (TcpStartTimerTcbInternal.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400A6924 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpUpdatePathInfoTcb @ 0x1400AAF04 (TcpUpdatePathInfoTcb.c)
 *     TcpFastRetransmitTcbSend @ 0x1400ACB5C (TcpFastRetransmitTcbSend.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1400ACE0C (TcpCheckAndThrottleInitialCwndTcb.c)
 *     NlppIsCachedPathInformationValid @ 0x1400ACFD0 (NlppIsCachedPathInformationValid.c)
 *     CcmClientEnterLossRecovery @ 0x1400ACFF8 (CcmClientEnterLossRecovery.c)
 *     TcpTcbChangeCongestionState @ 0x1400AD3D8 (TcpTcbChangeCongestionState.c)
 *     TcpComputeRtoTcbSend @ 0x1400B4F20 (TcpComputeRtoTcbSend.c)
 *     Bbr2SetCongestionState @ 0x1401411DC (Bbr2SetCongestionState.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall TcpEnterLossRecovery(char *SpinLock, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rsi
  unsigned int v6; // ecx
  int v7; // eax
  int v8; // eax
  int v9; // ecx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // eax
  int v17; // eax
  int v18; // [rsp+20h] [rbp-58h]
  int v19; // [rsp+28h] [rbp-50h]
  GUID v20; // [rsp+30h] [rbp-48h] BYREF

  v3 = a2;
  CcmClientEnterLossRecovery((__int64)SpinLock);
  *((_DWORD *)SpinLock + 236) = *((_DWORD *)SpinLock + 36);
  ++*((_QWORD *)TcpipGlobalCounters + 40 * v3 + 13);
  if ( dword_140229424 && (!TcpipTraceFiltersExist || SpinLock[804] < 0) && (byte_1402338A3 & 4) != 0 )
  {
    v17 = *((_DWORD *)SpinLock + 36);
    *(_QWORD *)v20.Data4 = 0LL;
    v19 = v17;
    v18 = *((_DWORD *)SpinLock + 34);
    *(_QWORD *)&v20.Data1 = SpinLock;
    McTemplateK0pqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_LOSS_RECOVERY_ENTRY,
      &v20,
      (__int64)SpinLock,
      v18,
      v19);
  }
  TcpTcbChangeCongestionState(SpinLock, 1LL);
  if ( (SpinLock[792] & 7) == 6 )
    Bbr2SetCongestionState(SpinLock, 1LL);
  if ( (SpinLock[798] & 8) != 0 )
  {
    v6 = *((_DWORD *)SpinLock + 262);
    if ( v6 <= *((_DWORD *)SpinLock + 50) )
      v6 = *((_DWORD *)SpinLock + 50);
    *((_DWORD *)SpinLock + 240) = 0;
    *((_DWORD *)SpinLock + 239) = 0;
    *((_DWORD *)SpinLock + 241) = v6;
  }
  v7 = *((_DWORD *)SpinLock + 295);
  if ( v7 )
  {
    v8 = v7 - a3;
    v9 = 0;
    if ( v8 >= 0 )
      v9 = v8;
    v10 = *((_DWORD *)SpinLock + 187);
    if ( v9 >= v10 )
      *((_DWORD *)SpinLock + 187) = 0;
    else
      *((_DWORD *)SpinLock + 187) = v10 - v9;
  }
  v11 = TcpComputeRtoTcbSend(SpinLock);
  *((_DWORD *)SpinLock + 187) += v11;
  TcpStartTimerTcbInternal((__int64)SpinLock, 0, v11, a3, v3, 0);
  if ( (SpinLock[776] & 2) != 0 )
  {
    v12 = *(_QWORD *)(*((_QWORD *)SpinLock + 116) + 16LL);
    if ( *(_DWORD *)(v12 + 88) != -1 )
    {
      *(_DWORD *)(v12 + 28) += *((_DWORD *)SpinLock + 49);
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 116) + 16LL) + 32LL) += *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 116) + 16LL)
                                                                                       + 88LL);
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 116) + 16LL) + 24LL);
    }
    *(_BYTE *)(*(_QWORD *)(*((_QWORD *)SpinLock + 116) + 16LL) + 44LL) = 1;
  }
  if ( !NlppIsCachedPathInformationValid(*((_DWORD *)SpinLock + 46), *((_DWORD **)SpinLock + 4)) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
  TcpCheckAndThrottleInitialCwndTcb((__int64)SpinLock);
  if ( (SpinLock[776] & 4) != 0 )
  {
    v13 = *(_QWORD *)(*((_QWORD *)SpinLock + 116) + 8LL);
    v14 = *((_DWORD *)SpinLock + 50);
    if ( v14 > *(_DWORD *)(v13 + 20) )
      *(_DWORD *)(v13 + 20) = v14;
    v15 = *(_QWORD *)(*((_QWORD *)SpinLock + 116) + 8LL);
    v16 = *((_DWORD *)SpinLock + 50);
    if ( v16 < *(_DWORD *)(v15 + 24) )
      *(_DWORD *)(v15 + 24) = v16;
  }
  TcpFastRetransmitTcbSend((int *)SpinLock);
}
