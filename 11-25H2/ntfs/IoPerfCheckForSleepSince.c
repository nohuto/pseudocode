/*
 * XREFs of IoPerfCheckForSleepSince @ 0x1400027A0
 * Callers:
 *     NtfsIoPerfCollectTrimData @ 0x140002530 (NtfsIoPerfCollectTrimData.c)
 * Callees:
 *     <none>
 */

char __fastcall IoPerfCheckForSleepSince(__int64 a1)
{
  char v1; // bl
  LARGE_INTEGER PerformanceCounter; // rbp
  ULONGLONG UnbiasedInterruptTime; // r14
  char v6; // di
  LONGLONG v7; // r8
  ULONGLONG v8; // kr00_8
  __int64 v9; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a1 > 0 && a1 < (__int64)xmmword_140098350 && BYTE8(xmmword_140098360) )
    return 1;
  KeAcquireInStackQueuedSpinLock(&IoPerfSleepDetection, &LockHandle);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v6 = 1;
  v7 = 1000000 * (PerformanceCounter.QuadPart - (__int64)xmmword_140098350) / *((_QWORD *)&xmmword_140098350 + 1);
  v8 = UnbiasedInterruptTime - qword_140098348;
  v9 = v7 - (UnbiasedInterruptTime - qword_140098348) / 0xA;
  if ( v7 <= (__int64)((UnbiasedInterruptTime - qword_140098348) / 0xA) )
    v9 = v8 / 0xA - v7;
  if ( v9 <= (__int64)(v8 / 0xA) / 10 )
  {
    if ( a1 <= 0 || a1 >= (__int64)xmmword_140098350 || !BYTE8(xmmword_140098360) )
      v6 = 0;
  }
  else
  {
    v1 = 1;
  }
  if ( PerformanceCounter.QuadPart - (__int64)xmmword_140098350 >= (__int64)xmmword_140098360 )
  {
    BYTE8(xmmword_140098360) = v1;
    *(LARGE_INTEGER *)&xmmword_140098350 = PerformanceCounter;
    qword_140098348 = UnbiasedInterruptTime;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v6;
}
