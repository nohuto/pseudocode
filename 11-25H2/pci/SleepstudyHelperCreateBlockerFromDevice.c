/*
 * XREFs of SleepstudyHelperCreateBlockerFromDevice @ 0x140077B30
 * Callers:
 *     PciDiagRegisterDeviceBlocker @ 0x14000EFB8 (PciDiagRegisterDeviceBlocker.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

__int64 SleepstudyHelperCreateBlockerFromDevice()
{
  if ( qword_140044830 )
    return qword_140044830(WPP_MAIN_CB.Dpc.DpcData);
  else
    return 3221225659LL;
}
