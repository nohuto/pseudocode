/*
 * XREFs of SleepstudyHelperBlockerActiveReference
 * Callers:
 *     PciDiagRegisterDeviceBlocker
 *     PciPowerUpDevice
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 SleepstudyHelperBlockerActiveReference()
{
  if ( qword_140044810 )
  {
    return qword_140044810();
  }
  else
  {
    return 3221225659LL;
  }
}
