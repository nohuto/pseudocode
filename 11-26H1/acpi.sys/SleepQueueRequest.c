/*
 * XREFs of SleepQueueRequest
 * Callers:
 *     SleepStall
 * Callees:
 *     AcpiDiagTraceAmlError
 *     HeapAlloc
 *     LogError
 *     PrintDebugMessage
 */

__int64 __fastcall SleepQueueRequest(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 *v6; // rcx
  __int64 v7; // rax
  __int64 **v8; // r8
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v12; // rdx

  v2 = a2;
  v4 = HeapAlloc((HANDLE)(a1 + 480), 0x4D524648u, 0x40uLL);
  v5 = v4;
  if ( !v4 )
  {
    v10 = -1072431102;
    LogError(-1072431102);
    AcpiDiagTraceAmlError(a1, -1072431102);
    PrintDebugMessage(0x99u, 0LL, 0LL, 0LL, 0LL);
    return v10;
  }
  v4[1] = *(_QWORD *)(a1 + 416);
  *(_QWORD *)(a1 + 416) = v4;
  *(_DWORD *)v4 = 1346718803;
  v4[3] = ProcessSleep;
  byte_14008BB40 = KeAcquireSpinLockRaiseToDpc(&gmutSleep);
  v6 = &SleepQueue;
  v7 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + 10000 * v2;
  v5[6] = v7;
  v5[7] = a1;
  do
  {
    v8 = (__int64 **)(v6 + 1);
    v6 = (__int64 *)v6[1];
    if ( v6 == &SleepQueue )
    {
      goto LABEL_4;
    }
  }
  while ( v7 < v6[2] );
  v12 = *v6;
  if ( *(__int64 **)(*v6 + 8) != v6 )
  {
    goto LABEL_13;
  }
  v5[5] = v6;
  v5[4] = v12;
  *(_QWORD *)(v12 + 8) = v5 + 4;
  *v6 = (__int64)(v5 + 4);
LABEL_4:
  if ( *v8 != &SleepQueue )
  {
    goto LABEL_7;
  }
  v9 = SleepQueue;
  if ( *(__int64 **)(SleepQueue + 8) != &SleepQueue )
  {
LABEL_13:
    __fastfail(3u);
  }
  v5[5] = &SleepQueue;
  v5[4] = v9;
  *(_QWORD *)(v9 + 8) = v5 + 4;
  SleepQueue = (__int64)(v5 + 4);
  ExSetTimer(SleepTimer, *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v5[6], 0LL, 0LL);
LABEL_7:
  v10 = 0;
  KeReleaseSpinLock(&gmutSleep, byte_14008BB40);
  return v10;
}
