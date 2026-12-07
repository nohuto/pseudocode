/*
 * XREFs of TcpTcbProcessNonCumulativeAck
 * Callers:
 *     TcpTcbCarefulDatagram
 * Callees:
 *     Bbr2GenerateRateSample
 *     Bbr2OnAck
 *     TcpComputeRtoTcbSend
 *     TcpContinueSpuriousRtoDetection
 *     TcpEnterLossRecovery
 *     TcpLimitedTransmitTcbSend
 *     TcpQueryMicrosecondCount
 *     TcpSackRetransmitTcbSend
 *     TcpShouldEnterLossRecovery
 *     TcpStartTimerTcbInternal
 *     TcpTcbDelay
 *     TcpTerminateSpuriousRtoDetection
 */

void __fastcall TcpTcbProcessNonCumulativeAck(
        __int64 SpinLock,
        char a2,
        unsigned int a3,
        unsigned int *a4,
        _DWORD *a5,
        char a6)
{
  unsigned int v6; // ebp
  unsigned int v8; // ecx
  unsigned int v10; // r15d
  int v12; // ebx
  unsigned int v13; // edx
  int v14; // eax
  int v15; // edx
  KSPIN_LOCK *v16; // rcx
  PKSPIN_LOCK v17; // rcx
  __int64 v18; // rdx
  int v19; // ebx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int LockArray_high; // edx

  v6 = *a4;
  v8 = *(_DWORD *)(SpinLock + 124);
  v10 = a4[1];
  v12 = (v8 >> 7) & 3;
  if ( !v12 )
  {
    goto LABEL_2;
  }
  if ( (*(_BYTE *)(SpinLock + 793) & 1) == 0 )
  {
    v17 = (PKSPIN_LOCK)SpinLock;
    goto LABEL_30;
  }
  if ( (v8 & 0x180) == 0x180 || !a2 )
  {
    goto LABEL_2;
  }
  v17 = (PKSPIN_LOCK)SpinLock;
  if ( (*(_DWORD *)(SpinLock + 808) & 0x400000) != 0 )
  {
LABEL_30:
    TcpTerminateSpuriousRtoDetection((__int64)v17, v12);
    goto LABEL_2;
  }
  if ( TcpContinueSpuriousRtoDetection((PKSPIN_LOCK)SpinLock, 0) )
  {
    return;
  }
LABEL_2:
  v13 = *(_DWORD *)(SpinLock + 124);
  if ( ((v13 >> 18) & 3) != 0 )
  {
    if ( ((*(_DWORD *)(SpinLock + 124) >> 18) & 3) == 1 )
    {
      if ( a2 && a6 && (*(_BYTE *)(SpinLock + 128) & 0x60) == 0 )
      {
        v14 = TcpComputeRtoTcbSend(SpinLock);
        *(_DWORD *)(SpinLock + 748) = v14;
        TcpStartTimerTcbInternal(SpinLock, 0, v14, v10, v6, 0);
      }
      if ( (*(_BYTE *)(SpinLock + 793) & 1) != 0 )
      {
        TcpSackRetransmitTcbSend((PKSPIN_LOCK)SpinLock, 0LL, a3);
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
      if ( (v13 & 0x180) != 0 || v12 != 2 )
      {
        goto LABEL_14;
      }
      v19 = TcpComputeRtoTcbSend(SpinLock);
      MicrosecondCount = TcpQueryMicrosecondCount(v6, 0);
      TcpStartTimerTcbInternal(SpinLock, 0, v19, MicrosecondCount / 0x3E8, v6, 0);
      *(_DWORD *)(SpinLock + 120) |= 0x2000u;
      LockArray_high = v6;
      goto LABEL_36;
    }
  }
  else if ( TcpShouldEnterLossRecovery(SpinLock) )
  {
    TcpEnterLossRecovery(v16, v6, v10, a3);
  }
  else
  {
    if ( (v15 & 0x3FC00u) >= 0xC00 )
    {
LABEL_14:
      v16 = (KSPIN_LOCK *)SpinLock;
LABEL_15:
      KeReleaseSpinLockFromDpcLevel(v16);
      goto LABEL_10;
    }
    if ( (*(_BYTE *)(SpinLock + 793) & 1) != 0 && !a2 )
    {
      goto LABEL_15;
    }
    TcpLimitedTransmitTcbSend(v16);
  }
LABEL_10:
  if ( (*(_BYTE *)(SpinLock + 792) & 7) == 6 )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    Bbr2GenerateRateSample(SpinLock, v18, a5);
    Bbr2OnAck(SpinLock, (__int64)a5, a5[9]);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
