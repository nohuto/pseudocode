/*
 * XREFs of PfpStartLoggingHardFaultEvents
 * Callers:
 *     PfPowerActionNotify
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireSpinLockRaiseToDpc
 *     KeInitializeDpc
 *     KeInitializeTimer
 *     KeReleaseSpinLock
 *     KiSetTimerEx
 */

__int64 PfpStartLoggingHardFaultEvents()
{
  _DWORD *Pool2; // rax
  unsigned int v1; // edi
  __int64 v2; // rsi
  KIRQL v3; // al

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xA8uLL, 'DPfP');
  v1 = 0;
  v2 = (__int64)Pool2;
  if ( Pool2 )
  {
    Pool2[40] = 0;
    v3 = KeAcquireSpinLockRaiseToDpc(&qword_140E672A8);
    *(_DWORD *)(v2 + 164) = ++dword_140E672B4;
    _InterlockedOr((_DWORD *)&xmmword_140F0F6A8 + 1, 1u);
    KeReleaseSpinLock(&qword_140E672A8, v3);
    KeInitializeTimer((PKTIMER)(v2 + 64));
    KeInitializeDpc((PRKDPC)v2, PfpPowerActionDpcRoutine, (PVOID)v2);
    KiSetTimerEx(v2 + 64, -200000000LL, 0, 0, v2);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v1;
}
