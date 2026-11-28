/*
 * XREFs of SleepstudyHelperBlockerActiveReference @ 0x14000ED30
 * Callers:
 *     PciPowerUpDevice @ 0x14000E3E8 (PciPowerUpDevice.c)
 *     PciDiagRegisterDeviceBlocker @ 0x14000EFB8 (PciDiagRegisterDeviceBlocker.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

__int64 SleepstudyHelperBlockerActiveReference()
{
  if ( qword_140044810 )
    return qword_140044810();
  else
    return 3221225659LL;
}
