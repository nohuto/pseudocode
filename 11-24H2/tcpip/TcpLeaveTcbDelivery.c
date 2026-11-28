/*
 * XREFs of TcpLeaveTcbDelivery @ 0x14002D590
 * Callers:
 *     TcpDeliverFinToClient @ 0x140035D10 (TcpDeliverFinToClient.c)
 *     TcpFlushTcbDelivery @ 0x140035F80 (TcpFlushTcbDelivery.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x140061BD0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x140062B10 (TcpCreateAndConnectTcbComplete.c)
 *     TcpDeliverDataToClient @ 0x1400A543C (TcpDeliverDataToClient.c)
 *     TcpPushRequestReceive @ 0x140140760 (TcpPushRequestReceive.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x14002DA50 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpAbortTcbDelivery @ 0x14002DC60 (TcpAbortTcbDelivery.c)
 *     TcpDeliverFinToClient @ 0x140035D10 (TcpDeliverFinToClient.c)
 *     TcpFlushRequestReceive @ 0x140035F34 (TcpFlushRequestReceive.c)
 *     TcpShutdownTcb @ 0x1400841A4 (TcpShutdownTcb.c)
 *     TcpDeliverInput @ 0x1400A68C0 (TcpDeliverInput.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400AF740 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

__int64 __fastcall TcpLeaveTcbDelivery(unsigned int *SpinLock, PKSPIN_LOCK a2)
{
  bool v4; // zf
  int v5; // ecx
  unsigned int LockArray_high; // ebp
  PKSPIN_LOCK v7; // rdx
  unsigned __int8 *v8; // rsi
  unsigned __int8 v9; // cl
  PKSPIN_LOCK v10; // r8
  char *v11; // rdx
  __int64 v12; // rbx
  char *v13; // r15
  __int64 result; // rax
  LARGE_INTEGER v15; // rax
  LARGE_INTEGER v16; // r8
  unsigned __int64 v17; // rcx
  LARGE_INTEGER PerformanceFrequency; // [rsp+50h] [rbp+8h] BYREF

  v4 = a2 == (PKSPIN_LOCK)(SpinLock + 138);
  v5 = -1048577;
  if ( !v4 )
    v5 = -2097153;
  LockArray_high = 2048;
  SpinLock[30] &= v5;
  v7 = (PKSPIN_LOCK)(SpinLock + 30);
  v8 = (unsigned __int8 *)*a2;
  *a2 = 0LL;
  v9 = *v8;
  if ( *v8 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v7 = (PKSPIN_LOCK)(SpinLock + 30);
  }
  if ( (v9 & 8) != 0 )
  {
    SpinLock[30] |= 0x2000u;
    if ( (SpinLock[30] & 0x400000) == 0 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
        __fastfail(0xEu);
      SpinLock[30] |= 0x400000u;
      v10 = (PKSPIN_LOCK)(SpinLock + 176);
      v11 = (char *)qword_14022D718 + 64 * (unsigned __int64)LockArray_high;
      *((_QWORD *)SpinLock + 88) = 0LL;
      if ( *((_QWORD *)v11 + 1) )
        **((_QWORD **)v11 + 2) = v10;
      else
        *((_QWORD *)v11 + 1) = v10;
      *((_QWORD *)v11 + 2) = v10;
      if ( !*(_DWORD *)v11 )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v12 = MEMORY[0xFFFFF78000000008];
          v13 = (char *)TimerTable + 240 * LockArray_high;
          if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v13 + 3) )
          {
            PerformanceFrequency.QuadPart = 0LL;
            v15 = KeQueryPerformanceCounter(&PerformanceFrequency);
            v16 = PerformanceFrequency;
            *((_QWORD *)v13 + 3) = v12;
            v17 = ((1000000 * HIDWORD(v15.QuadPart) / (unsigned __int64)v16.QuadPart) << 32)
                + (1000000LL * v15.LowPart + ((1000000 * HIDWORD(v15.QuadPart) % (unsigned __int64)v16.QuadPart) << 32))
                / v16.QuadPart;
            if ( (__int64)(*((_QWORD *)v13 + 2) - v17) > 0 )
              v17 = *((_QWORD *)v13 + 2);
            *((_QWORD *)v13 + 2) = v17;
          }
        }
        else
        {
          TcpConvertPerformanceCounterToMicroseconds(0LL);
        }
        TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * LockArray_high);
      }
    }
    *v8 &= ~8u;
    v7 = (PKSPIN_LOCK)(SpinLock + 30);
    v9 = *v8;
  }
  if ( (v9 & ((SpinLock[31] & 1) != 0)) != 0 )
  {
LABEL_16:
    result = TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    if ( (_BYTE)result )
      return TcpDereferenceTcb((__int64)SpinLock);
    return result;
  }
  if ( a2[6] )
  {
    TcpDeliverInput((PKSPIN_LOCK)SpinLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
  else if ( (*(_DWORD *)v7 & 0xC0) == 0x40 && !(a2[3] + a2[4] + a2[10]) )
  {
    TcpDeliverFinToClient((PKSPIN_LOCK)SpinLock);
    result = SpinLock[31];
    if ( (result & 2) != 0 )
      return result;
  }
  result = *v8;
  if ( !(_BYTE)result )
    return result;
  if ( (result & 2) != 0 )
    return TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
  if ( (result & 1) != 0 )
    goto LABEL_16;
  if ( (result & 4) != 0 )
    return TcpFlushRequestReceive((PKSPIN_LOCK)SpinLock);
  return result;
}
