/*
 * XREFs of TcpEnterLossRecovery
 * Callers:
 *     TcpRackTimeout
 *     TcpTcbProcessNonCumulativeAck
 * Callees:
 *     __security_check_cookie
 *     Bbr2SetCongestionState
 *     CcmClientEnterLossRecovery
 *     McTemplateK0pqq_EtwWriteTransfer
 *     NlppIsCachedPathInformationValid
 *     TcpCheckAndThrottleInitialCwndTcb
 *     TcpComputeRtoTcbSend
 *     TcpFastRetransmitTcbSend
 *     TcpStartTimerTcbInternal
 *     TcpTcbChangeCongestionState
 *     TcpUpdatePathInfoTcb
 */

void __fastcall TcpEnterLossRecovery(PKSPIN_LOCK SpinLock, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // rsi
  unsigned int v8; // ecx
  int v9; // eax
  int v10; // eax
  int v11; // ecx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // eax
  int v19; // eax
  int v20; // [rsp+20h] [rbp-58h]
  int v21; // [rsp+28h] [rbp-50h]
  GUID v22; // [rsp+30h] [rbp-48h] BYREF

  v5 = a2;
  CcmClientEnterLossRecovery((__int64)SpinLock);
  *((_DWORD *)SpinLock + 236) = *((_DWORD *)SpinLock + 36);
  ++*((_QWORD *)TcpipGlobalCounters + 40 * v5 + 13);
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A3 & 4) != 0 )
  {
    v19 = *((_DWORD *)SpinLock + 36);
    *(_QWORD *)v22.Data4 = 0LL;
    v21 = v19;
    v20 = *((_DWORD *)SpinLock + 34);
    *(_QWORD *)&v22.Data1 = SpinLock;
    McTemplateK0pqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_LOSS_RECOVERY_ENTRY,
      &v22,
      SpinLock,
      v20,
      v21);
  }
  TcpTcbChangeCongestionState((__int64)SpinLock, 1);
  if ( (SpinLock[99] & 7) == 6 )
  {
    Bbr2SetCongestionState(SpinLock, 1LL);
  }
  if ( (*((_BYTE *)SpinLock + 798) & 8) != 0 )
  {
    v8 = *((_DWORD *)SpinLock + 262);
    if ( v8 <= *((_DWORD *)SpinLock + 50) )
    {
      v8 = *((_DWORD *)SpinLock + 50);
    }
    *((_DWORD *)SpinLock + 240) = 0;
    *((_DWORD *)SpinLock + 239) = 0;
    *((_DWORD *)SpinLock + 241) = v8;
  }
  v9 = *((_DWORD *)SpinLock + 295);
  if ( v9 )
  {
    v10 = v9 - a3;
    v11 = 0;
    if ( v10 >= 0 )
    {
      v11 = v10;
    }
    v12 = *((_DWORD *)SpinLock + 187);
    if ( v11 >= v12 )
    {
      *((_DWORD *)SpinLock + 187) = 0;
    }
    else
    {
      *((_DWORD *)SpinLock + 187) = v12 - v11;
    }
  }
  v13 = TcpComputeRtoTcbSend((__int64)SpinLock);
  *((_DWORD *)SpinLock + 187) += v13;
  TcpStartTimerTcbInternal((__int64)SpinLock, 0, v13, a3, v5, 0);
  if ( (SpinLock[97] & 2) != 0 )
  {
    v14 = *(_QWORD *)(SpinLock[116] + 16);
    if ( *(_DWORD *)(v14 + 88) != -1 )
    {
      *(_DWORD *)(v14 + 28) += *((_DWORD *)SpinLock + 49);
      *(_DWORD *)(*(_QWORD *)(SpinLock[116] + 16) + 32LL) += *(_DWORD *)(*(_QWORD *)(SpinLock[116] + 16) + 88LL);
      ++*(_DWORD *)(*(_QWORD *)(SpinLock[116] + 16) + 24LL);
    }
    *(_BYTE *)(*(_QWORD *)(SpinLock[116] + 16) + 44LL) = 1;
  }
  if ( !NlppIsCachedPathInformationValid(*((_DWORD *)SpinLock + 46), (_DWORD *)SpinLock[4]) )
  {
    TcpUpdatePathInfoTcb((unsigned __int64)SpinLock, 0LL, 0LL);
  }
  TcpCheckAndThrottleInitialCwndTcb((__int64)SpinLock);
  if ( (SpinLock[97] & 4) != 0 )
  {
    v15 = *(_QWORD *)(SpinLock[116] + 8);
    v16 = *((_DWORD *)SpinLock + 50);
    if ( v16 > *(_DWORD *)(v15 + 20) )
    {
      *(_DWORD *)(v15 + 20) = v16;
    }
    v17 = *(_QWORD *)(SpinLock[116] + 8);
    v18 = *((_DWORD *)SpinLock + 50);
    if ( v18 < *(_DWORD *)(v17 + 24) )
    {
      *(_DWORD *)(v17 + 24) = v18;
    }
  }
  TcpFastRetransmitTcbSend(SpinLock, a4);
}
