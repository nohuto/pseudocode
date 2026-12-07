/*
 * XREFs of PoFxRegisterDripsWatchdogCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     PopFxBugCheck
 */

void PoFxRegisterDripsWatchdogCallback(
        POHANDLE Handle,
        PPO_FX_DRIPS_WATCHDOG_CALLBACK Callback,
        BOOLEAN IncludeChildDevices,
        PDRIVER_OBJECT MatchingDriverObject)
{
  __int64 v4; // rdi
  KIRQL v9; // al

  v4 = *((_QWORD *)Handle + 6);
  v9 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 88));
  if ( *((_QWORD *)Handle + 21) )
  {
    PopFxBugCheck(0x622uLL, (ULONG_PTR)Handle, 0LL, 0LL);
  }
  if ( IncludeChildDevices )
  {
    _InterlockedOr((volatile signed __int32 *)Handle + 216, 8u);
  }
  *((_QWORD *)Handle + 113) = MatchingDriverObject;
  *((_QWORD *)Handle + 21) = Callback;
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 88), v9);
}
