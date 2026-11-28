/*
 * XREFs of SleepstudyHelperCreateBlockerFromDevice @ 0x140077B90
 * Callers:
 *     PciDiagRegisterDeviceBlocker @ 0x14000EFB8 (PciDiagRegisterDeviceBlocker.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

__int64 SleepstudyHelperCreateBlockerFromDevice()
{
  if ( qword_140044840 )
    return qword_140044840(WPP_MAIN_CB.Dpc.DpcData);
  else
    return 3221225659LL;
}
