/*
 * XREFs of TcpTcbProcessNonCumulativeAck @ 0x1400A0A64
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbDelay @ 0x14002DCF0 (TcpTcbDelay.c)
 *     TcpStartTimerTcbInternal @ 0x14002F1D0 (TcpStartTimerTcbInternal.c)
 *     TcpLimitedTransmitTcbSend @ 0x140032C70 (TcpLimitedTransmitTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     TcpEnterLossRecovery @ 0x1400AD16C (TcpEnterLossRecovery.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400AD488 (TcpContinueSpuriousRtoDetection.c)
 *     TcpSackRetransmitTcbSend @ 0x1400AD9B0 (TcpSackRetransmitTcbSend.c)
 *     Bbr2OnAck @ 0x1400AEBF8 (Bbr2OnAck.c)
 *     TcpComputeRtoTcbSend @ 0x1400B4F20 (TcpComputeRtoTcbSend.c)
 *     TcpShouldEnterLossRecovery @ 0x1400B9AD0 (TcpShouldEnterLossRecovery.c)
 *     Bbr2GenerateRateSample @ 0x14010F874 (Bbr2GenerateRateSample.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1401168E4 (TcpTerminateSpuriousRtoDetection.c)
 */

void __fastcall TcpTcbProcessNonCumulativeAck(
        __int64 SpinLock,
        char a2,
        __int64 a3,
        unsigned int *a4,
        __int64 a5,
        char a6)
{
  unsigned int v6; // ebp
  unsigned int v8; // ecx
  unsigned int v9; // r15d
  unsigned int v11; // ebx
  unsigned int v12; // edx
  int v13; // eax
  int v14; // edx
  KSPIN_LOCK *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  int v18; // ebx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int LockArray_high; // edx

  v6 = *a4;
  v8 = *(_DWORD *)(SpinLock + 124);
  v9 = a4[1];
  v11 = (v8 >> 7) & 3;
  if ( !v11 )
    goto LABEL_2;
  if ( (*(_BYTE *)(SpinLock + 793) & 1) == 0 )
  {
    v16 = SpinLock;
    goto LABEL_30;
  }
  if ( (v8 & 0x180) == 0x180 || !a2 )
    goto LABEL_2;
  v16 = SpinLock;
  if ( (*(_DWORD *)(SpinLock + 808) & 0x400000) != 0 )
  {
LABEL_30:
    TcpTerminateSpuriousRtoDetection(v16, v11);
    goto LABEL_2;
  }
  if ( (unsigned __int8)TcpContinueSpuriousRtoDetection((PKSPIN_LOCK)SpinLock) )
    return;
LABEL_2:
  v12 = *(_DWORD *)(SpinLock + 124);
  if ( ((v12 >> 18) & 3) != 0 )
  {
    if ( ((*(_DWORD *)(SpinLock + 124) >> 18) & 3) == 1 )
    {
      if ( a2 && a6 && (*(_BYTE *)(SpinLock + 128) & 0x60) == 0 )
      {
        v13 = TcpComputeRtoTcbSend(SpinLock);
        *(_DWORD *)(SpinLock + 748) = v13;
        TcpStartTimerTcbInternal(SpinLock, 0, v13, v9, v6, 0);
      }
      if ( (*(_BYTE *)(SpinLock + 793) & 1) != 0 )
      {
        TcpSackRetransmitTcbSend((PKSPIN_LOCK)SpinLock);
        goto LABEL_10;
      }
      if ( (*(_DWORD *)(SpinLock + 124) & 0x3FC00u) > 0xC00
        && _bittest16((const signed __int16 *)(SpinLock + 804), 9u)
        && ((*(_BYTE *)(SpinLock + 792) & 7) == 1
         || (*(_BYTE *)(SpinLock + 792) & 7) == 2
         || (*(_BYTE *)(SpinLock + 792) & 7) == 3
         || (*(_BYTE *)(SpinLock + 792) & 7u) - 4 <= 1) )
      {
        *(_DWORD *)(SpinLock + 196) += *(_DWORD *)(SpinLock + 176);
      }
      *(_DWORD *)(SpinLock + 120) |= 0x2000u;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
LABEL_36:
      TcpTcbDelay(SpinLock, LockArray_high);
      goto LABEL_14;
    }
    if ( ((*(_DWORD *)(SpinLock + 124) >> 18) & 3) == 2 )
    {
      if ( (v12 & 0x180) != 0 || v11 != 2 )
        goto LABEL_14;
      v18 = TcpComputeRtoTcbSend(SpinLock);
      MicrosecondCount = TcpQueryMicrosecondCount(v6, 0);
      TcpStartTimerTcbInternal(SpinLock, 0, v18, MicrosecondCount / 0x3E8, v6, 0);
      *(_DWORD *)(SpinLock + 120) |= 0x2000u;
      LockArray_high = v6;
      goto LABEL_36;
    }
  }
  else if ( (unsigned __int8)TcpShouldEnterLossRecovery(SpinLock) )
  {
    TcpEnterLossRecovery(v15);
  }
  else
  {
    if ( (v14 & 0x3FC00u) >= 0xC00 )
    {
LABEL_14:
      v15 = (KSPIN_LOCK *)SpinLock;
LABEL_15:
      KeReleaseSpinLockFromDpcLevel(v15);
      goto LABEL_10;
    }
    if ( (*(_BYTE *)(SpinLock + 793) & 1) != 0 && !a2 )
      goto LABEL_15;
    TcpLimitedTransmitTcbSend((unsigned __int16 *)v15);
  }
LABEL_10:
  if ( (*(_BYTE *)(SpinLock + 792) & 7) == 6 )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    Bbr2GenerateRateSample(SpinLock, v17, a5);
    Bbr2OnAck(SpinLock, a5, *(unsigned int *)(a5 + 36));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
