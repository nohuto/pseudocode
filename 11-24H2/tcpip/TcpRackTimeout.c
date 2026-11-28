/*
 * XREFs of TcpRackTimeout @ 0x1400B8520
 * Callers:
 *     TcpRetransmitTimeout @ 0x1400B7120 (TcpRetransmitTimeout.c)
 * Callees:
 *     TcpStartTimerTcbInternal @ 0x14002F1D0 (TcpStartTimerTcbInternal.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     McTemplateK0pqqqqq_EtwWriteTransfer @ 0x14009F684 (McTemplateK0pqqqqq_EtwWriteTransfer.c)
 *     TcpEnterLossRecovery @ 0x1400ACDAC (TcpEnterLossRecovery.c)
 *     TcpSackRetransmitTcbSend @ 0x1400AD5F0 (TcpSackRetransmitTcbSend.c)
 *     TcpComputeRtoTcbSend @ 0x1400B4B60 (TcpComputeRtoTcbSend.c)
 *     TcpSendTrackerDetectLoss @ 0x1400B8760 (TcpSendTrackerDetectLoss.c)
 *     TcpSendTrackerUpdateReoWnd @ 0x1400B8980 (TcpSendTrackerUpdateReoWnd.c)
 *     TcpShouldEnterLossRecovery @ 0x1400B9710 (TcpShouldEnterLossRecovery.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall TcpRackTimeout(PKSPIN_LOCK SpinLock)
{
  unsigned int LockArray_high; // ebp
  unsigned __int64 v3; // rsi
  int MicrosecondCount; // eax
  int v5; // ecx
  unsigned int v6; // r9d
  int v7; // ebx
  int v8; // edx
  int updated; // r15d
  int v10; // eax
  int v11; // eax
  char *v12; // rcx
  int v13; // eax
  __int64 v14; // [rsp+20h] [rbp-68h]
  __int64 v15; // [rsp+28h] [rbp-60h]
  __int64 v16; // [rsp+30h] [rbp-58h]
  __int64 v17; // [rsp+38h] [rbp-50h]
  BOOL v18; // [rsp+40h] [rbp-48h]
  int v19; // [rsp+50h] [rbp-38h] BYREF
  GUID v20; // [rsp+58h] [rbp-30h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v5 = *((_DWORD *)SpinLock + 31);
  v6 = *((_DWORD *)SpinLock + 178);
  v7 = MicrosecondCount;
  v19 = 0;
  LOBYTE(v8) = *((_BYTE *)SpinLock + 811) & 1;
  updated = TcpSendTrackerUpdateReoWnd(
              (int)SpinLock + 968,
              v8,
              *((_DWORD *)SpinLock + 34),
              *((_DWORD *)SpinLock + 36),
              (v5 & 0xC0000) == 0x40000,
              (v5 & 0x3FC00u) >= 0xC00,
              *((_DWORD *)SpinLock + 180),
              v6 >> 3);
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && byte_1402339C2 < 0 )
  {
    v13 = *((_DWORD *)SpinLock + 31);
    *(_QWORD *)v20.Data4 = 0LL;
    *(_QWORD *)&v20.Data1 = SpinLock;
    v18 = (v13 & 0xC0000) == 0x40000;
    LODWORD(v17) = (*((_DWORD *)SpinLock + 202) >> 23) & 1;
    LODWORD(v16) = *((_DWORD *)SpinLock + 263);
    LODWORD(v15) = *((_DWORD *)SpinLock + 36);
    LODWORD(v14) = *((_DWORD *)SpinLock + 34);
    McTemplateK0pqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_RACK_TIMEOUT,
      &v20,
      SpinLock,
      v14,
      v15,
      v16,
      v17,
      v18);
  }
  v10 = TcpComputeRtoTcbSend((__int64)SpinLock);
  *((_DWORD *)SpinLock + 187) += v10;
  TcpStartTimerTcbInternal((__int64)SpinLock, 0, v10, v3, LockArray_high, 0);
  if ( (unsigned __int8)TcpSendTrackerDetectLoss((int)SpinLock + 968, updated, v7, (unsigned int)&v19, 0LL) )
  {
    v11 = *((_DWORD *)SpinLock + 31);
    *((_DWORD *)SpinLock + 202) |= 0x800000u;
    if ( (v11 & 0xC0000) == 0x40000 )
    {
      TcpSackRetransmitTcbSend((unsigned int *)SpinLock, 0LL, 0);
    }
    else
    {
      if ( !(unsigned __int8)TcpShouldEnterLossRecovery(SpinLock) )
        return;
      TcpEnterLossRecovery(v12, LockArray_high, v3);
    }
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
}
