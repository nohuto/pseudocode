/*
 * XREFs of TcpLeaveTcbDelivery
 * Callers:
 *     TcpCreateAndAcceptTcbComplete
 *     TcpCreateAndConnectTcbComplete
 *     TcpDeliverDataToClient
 *     TcpDeliverFinToClient
 *     TcpFlushTcbDelivery
 *     TcpPushRequestReceive
 * Callees:
 *     TcpAbortTcbDelivery
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpDeliverFinToClient
 *     TcpDeliverInput
 *     TcpDereferenceTcb
 *     TcpFlushRequestReceive
 *     TcpShutdownTcb
 *     TcpTimerUpdateNextExpirationTick
 */

__int64 __fastcall TcpLeaveTcbDelivery(LARGE_INTEGER *SpinLock, PKSPIN_LOCK a2, char a3)
{
  bool v5; // zf
  int v6; // ecx
  unsigned int LockArray_high; // ebp
  PKSPIN_LOCK p_QuadPart; // rdx
  unsigned __int8 *v10; // rsi
  unsigned __int8 v11; // cl
  PKSPIN_LOCK v12; // r8
  char *v13; // rdx
  char *v14; // r15
  unsigned __int64 v15; // rcx
  int v16; // ecx
  __int64 result; // rax
  __int64 v18; // rdx
  LARGE_INTEGER v19; // rax
  LARGE_INTEGER v20; // r8
  unsigned __int64 v21; // rcx
  LARGE_INTEGER PerformanceFrequency; // [rsp+50h] [rbp+8h] BYREF

  v5 = a2 == (PKSPIN_LOCK)&SpinLock[69];
  v6 = -1048577;
  if ( !v5 )
  {
    v6 = -2097153;
  }
  LockArray_high = 2048;
  SpinLock[15].LowPart &= v6;
  p_QuadPart = (PKSPIN_LOCK)&SpinLock[15].QuadPart;
  v10 = (unsigned __int8 *)*a2;
  *a2 = 0LL;
  v11 = *v10;
  if ( *v10 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    p_QuadPart = (PKSPIN_LOCK)&SpinLock[15].QuadPart;
  }
  if ( (v11 & 8) != 0 )
  {
    SpinLock[15].LowPart |= 0x2000u;
    if ( (SpinLock[15].LowPart & 0x400000) == 0 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)&SpinLock[1]) <= 1 )
      {
        __fastfail(0xEu);
      }
      SpinLock[15].LowPart |= 0x400000u;
      v12 = (PKSPIN_LOCK)&SpinLock[88].QuadPart;
      v13 = (char *)qword_14022D690 + 64 * (unsigned __int64)LockArray_high;
      SpinLock[88].QuadPart = 0LL;
      if ( *((_QWORD *)v13 + 1) )
      {
        **((_QWORD **)v13 + 2) = v12;
      }
      else
      {
        *((_QWORD *)v13 + 1) = v12;
      }
      *((_QWORD *)v13 + 2) = v12;
      if ( !*(_DWORD *)v13 )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v14 = (char *)TimerTable + 240 * LockArray_high;
          if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v14 + 3) )
          {
            PerformanceFrequency.QuadPart = 0LL;
            v19 = KeQueryPerformanceCounter(&PerformanceFrequency);
            v20 = PerformanceFrequency;
            *((_QWORD *)v14 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            v21 = ((1000000 * HIDWORD(v19.QuadPart) / (unsigned __int64)v20.QuadPart) << 32)
                + (1000000LL * v19.LowPart + ((1000000 * HIDWORD(v19.QuadPart) % (unsigned __int64)v20.QuadPart) << 32))
                / v20.QuadPart;
            if ( (__int64)(*((_QWORD *)v14 + 2) - v21) > 0 )
            {
              v21 = *((_QWORD *)v14 + 2);
            }
            *((_QWORD *)v14 + 2) = v21;
          }
          v15 = *((_QWORD *)v14 + 2);
        }
        else
        {
          v15 = TcpConvertPerformanceCounterToMicroseconds(0LL);
        }
        v16 = v15 / 0x3E8 + 10;
        if ( !v16 )
        {
          v16 = 1;
        }
        TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * LockArray_high, v16);
      }
    }
    *v10 &= ~8u;
    p_QuadPart = (PKSPIN_LOCK)&SpinLock[15].QuadPart;
    v11 = *v10;
  }
  if ( (v11 & ((SpinLock[15].QuadPart & 0x100000000LL) != 0)) != 0 )
  {
LABEL_19:
    result = TcpShutdownTcb((PKSPIN_LOCK)&SpinLock->QuadPart);
    if ( (_BYTE)result )
    {
      return (__int64)TcpDereferenceTcb((__int64)SpinLock, v18);
    }
    return result;
  }
  if ( a2[6] )
  {
    TcpDeliverInput(SpinLock, a2, a3, 2u);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&SpinLock->QuadPart);
  }
  else if ( (*(_DWORD *)p_QuadPart & 0xC0) == 0x40 && !(a2[3] + a2[4] + a2[10]) )
  {
    TcpDeliverFinToClient((PKSPIN_LOCK)&SpinLock->QuadPart);
    result = (unsigned int)SpinLock[15].HighPart;
    if ( (result & 2) != 0 )
    {
      return result;
    }
  }
  result = *v10;
  if ( !(_BYTE)result )
  {
    return result;
  }
  if ( (result & 2) != 0 )
  {
    return TcpAbortTcbDelivery((PKSPIN_LOCK)&SpinLock->QuadPart);
  }
  if ( (result & 1) != 0 )
  {
    goto LABEL_19;
  }
  if ( (result & 4) != 0 )
  {
    return TcpFlushRequestReceive((PKSPIN_LOCK)&SpinLock->QuadPart);
  }
  return result;
}
