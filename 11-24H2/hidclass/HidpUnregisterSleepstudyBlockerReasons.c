/*
 * XREFs of HidpUnregisterSleepstudyBlockerReasons @ 0x180022F4C
 * Callers:
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1800156FC (HidpRegisterSleepstudyBlockerReasons.c)
 *     HidpFdoRemoveDevice @ 0x18003B844 (HidpFdoRemoveDevice.c)
 *     HidpFdoPnp @ 0x18003D678 (HidpFdoPnp.c)
 * Callees:
 *     SleepstudyHelper_UnregisterComponent @ 0x18002797C (SleepstudyHelper_UnregisterComponent.c)
 */

void __fastcall HidpUnregisterSleepstudyBlockerReasons(KSPIN_LOCK *a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // si

  v1 = a1 + 267;
  v3 = KeAcquireSpinLockRaiseToDpc(a1 + 267);
  if ( a1[268] )
  {
    SleepstudyHelper_UnregisterComponent();
    a1[268] = 0LL;
  }
  if ( a1[269] )
  {
    SleepstudyHelper_UnregisterComponent();
    a1[269] = 0LL;
  }
  if ( a1[270] )
  {
    SleepstudyHelper_UnregisterComponent();
    a1[270] = 0LL;
  }
  if ( a1[271] )
  {
    SleepstudyHelper_UnregisterComponent();
    a1[271] = 0LL;
  }
  if ( a1[272] )
  {
    SleepstudyHelper_UnregisterComponent();
    a1[272] = 0LL;
  }
  KeReleaseSpinLock(v1, v3);
}
