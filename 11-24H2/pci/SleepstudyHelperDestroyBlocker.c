/*
 * XREFs of SleepstudyHelperDestroyBlocker @ 0x140013A1C
 * Callers:
 *     PciDiagRegisterDeviceBlocker @ 0x14000EFB8 (PciDiagRegisterDeviceBlocker.c)
 *     PciDiagUnregisterDeviceBlocker @ 0x1400139B0 (PciDiagUnregisterDeviceBlocker.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

__int64 SleepstudyHelperDestroyBlocker()
{
  if ( qword_140044858 )
    return qword_140044858();
  else
    return 3221225659LL;
}
