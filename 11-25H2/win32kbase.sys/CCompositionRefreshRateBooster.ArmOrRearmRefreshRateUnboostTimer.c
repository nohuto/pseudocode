/*
 * XREFs of ?ArmOrRearmRefreshRateUnboostTimer@CCompositionRefreshRateBooster@@AEAAXI@Z
 * Callers:
 *     ?BoostRefreshRateForInput@CCompositionRefreshRateBooster@@AEAAXW4TimeoutInterval@1@@Z
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CCompositionRefreshRateBooster::ArmOrRearmRefreshRateUnboostTimer(PULONG_PTR PushLock, unsigned int a2)
{
  LARGE_INTEGER v4; // rcx
  LARGE_INTEGER PerformanceCounter; // rbx
  LARGE_INTEGER v6; // r8
  void *v7; // r14
  LARGE_INTEGER DueTime; // [rsp+70h] [rbp+8h] BYREF
  int v9; // [rsp+78h] [rbp+10h]

  DueTime.QuadPart = -10000LL * (int)a2;
  CPushLock::AcquireLockExclusive(PushLock);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( (__int64)(1000 * (PerformanceCounter.QuadPart - PushLock[3]) / gliQpcFreq.QuadPart) >= 10
    || a2 > *((_DWORD *)PushLock + 5) )
  {
    v7 = *(void **)(*(_QWORD *)(((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))W32GetUserSessionState)(
                                  (LARGE_INTEGER)v4.QuadPart,
                                  1000 * (PerformanceCounter.QuadPart - PushLock[3]) % gliQpcFreq.QuadPart,
                                  (LARGE_INTEGER)v6.QuadPart)
                              + 3104)
                  + 80LL);
    if ( ZwCancelTimer(v7, 0LL) < 0 )
    {
      v9 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 481);
    }
    if ( ZwSetTimer(v7, &DueTime, 0LL, 0LL, 0, 0, 0LL) < 0 )
    {
      v9 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 492);
    }
    PushLock[3] = PerformanceCounter.QuadPart;
    *((_DWORD *)PushLock + 5) = a2;
  }
  CPushLock::ReleaseLock(PushLock);
}
