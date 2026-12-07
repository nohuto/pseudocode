/*
 * XREFs of TcpRackTimeout
 * Callers:
 *     TcpRetransmitTimeout
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqqq_EtwWriteTransfer
 *     TcpComputeRtoTcbSend
 *     TcpEnterLossRecovery
 *     TcpQueryMicrosecondCount
 *     TcpSackRetransmitTcbSend
 *     TcpSendTrackerDetectLoss
 *     TcpSendTrackerUpdateReoWnd
 *     TcpShouldEnterLossRecovery
 *     TcpStartTimerTcbInternal
 */

void __fastcall TcpRackTimeout(PKSPIN_LOCK SpinLock)
{
  unsigned int LockArray_high; // ebp
  unsigned __int64 v3; // rsi
  int MicrosecondCount; // eax
  int v5; // ecx
  unsigned int v6; // r9d
  int v7; // ebx
  int updated; // r15d
  int v9; // eax
  int v10; // eax
  KSPIN_LOCK *v11; // rcx
  int v12; // eax
  __int64 v13; // [rsp+20h] [rbp-68h]
  __int64 v14; // [rsp+28h] [rbp-60h]
  __int64 v15; // [rsp+30h] [rbp-58h]
  __int64 v16; // [rsp+38h] [rbp-50h]
  BOOL v17; // [rsp+40h] [rbp-48h]
  unsigned int v18; // [rsp+50h] [rbp-38h] BYREF
  GUID v19; // [rsp+58h] [rbp-30h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v5 = *((_DWORD *)SpinLock + 31);
  v6 = *((_DWORD *)SpinLock + 178);
  v7 = MicrosecondCount;
  v18 = 0;
  updated = TcpSendTrackerUpdateReoWnd(
              (unsigned __int64)(SpinLock + 121),
              *((_BYTE *)SpinLock + 811) & 1,
              *((_DWORD *)SpinLock + 34),
              *((_DWORD *)SpinLock + 36),
              (v5 & 0xC0000) == 0x40000,
              (v5 & 0x3FC00u) >= 0xC00,
              *((_DWORD *)SpinLock + 180),
              v6 >> 3);
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && unk_1402339C2 < 0 )
  {
    v12 = *((_DWORD *)SpinLock + 31);
    *(_QWORD *)v19.Data4 = 0LL;
    *(_QWORD *)&v19.Data1 = SpinLock;
    v17 = (v12 & 0xC0000) == 0x40000;
    LODWORD(v16) = (*((_DWORD *)SpinLock + 202) >> 23) & 1;
    LODWORD(v15) = *((_DWORD *)SpinLock + 263);
    LODWORD(v14) = *((_DWORD *)SpinLock + 36);
    LODWORD(v13) = *((_DWORD *)SpinLock + 34);
    McTemplateK0pqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_RACK_TIMEOUT,
      &v19,
      SpinLock,
      v13,
      v14,
      v15,
      v16,
      v17);
  }
  v9 = TcpComputeRtoTcbSend((__int64)SpinLock);
  *((_DWORD *)SpinLock + 187) += v9;
  TcpStartTimerTcbInternal((__int64)SpinLock, 0, v9, v3, LockArray_high, 0);
  if ( (unsigned __int8)TcpSendTrackerDetectLoss((unsigned __int64)(SpinLock + 121), updated, v7, &v18, 0LL) )
  {
    v10 = *((_DWORD *)SpinLock + 31);
    *((_DWORD *)SpinLock + 202) |= 0x800000u;
    if ( (v10 & 0xC0000) == 0x40000 )
    {
      TcpSackRetransmitTcbSend(SpinLock, 0LL, 0);
    }
    else
    {
      if ( !TcpShouldEnterLossRecovery((__int64)SpinLock) )
      {
        return;
      }
      TcpEnterLossRecovery(v11, LockArray_high, v3, *((_DWORD *)SpinLock + 263));
    }
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
}
