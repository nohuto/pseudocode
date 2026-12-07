/*
 * XREFs of SleepstudyHelperCreateBlockerFromDevice
 * Callers:
 *     PciDiagRegisterDeviceBlocker
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 SleepstudyHelperCreateBlockerFromDevice()
{
  if ( qword_140044830 )
  {
    return qword_140044830(PcipSleepstudyLibraryHandle);
  }
  else
  {
    return 3221225659LL;
  }
}
