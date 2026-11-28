/*
 * XREFs of PciKsrInitialize @ 0x14008A9B0
 * Callers:
 *     DriverEntry @ 0x140089A6C (DriverEntry.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140003C34 (WPP_RECORDER_SF_d.c)
 *     PciGetDriverParameterDword @ 0x14003295C (PciGetDriverParameterDword.c)
 *     PciKsrRestorePersistentContext @ 0x14008AB14 (PciKsrRestorePersistentContext.c)
 */

int PciKsrInitialize()
{
  int result; // eax
  __int64 v1; // rdx
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  char v5; // bl
  int Default; // eax
  int v7; // edx
  __int64 v8; // rcx
  int v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v10 = 0LL;
  v9 = 0;
  v11 = 0LL;
  PciKsrShutdownContext = 0LL;
  result = KsrGetFirmwareInformation(&v10);
  if ( result >= 0 )
  {
    if ( (*(_DWORD *)(v10 + 328) & 1) != 0 )
    {
      LOBYTE(v1) = 1;
      v2 = KsrFreePersistedMemory(&GUID_PCI_KSR_CONTEXT, v1);
      v5 = v2;
      if ( v2 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v3, v4);
        LOBYTE(v7) = 2;
        WPP_RECORDER_SF_d(Default, v7, 9, 10, (__int64)&WPP_64d37f779757318e4d78e7b6591ba9ed_Traceguids, v5);
      }
    }
    else
    {
      KsrEnumeratePersistedMemory(&GUID_PCI_KSR_CONTEXT, PciKsrEnumeratePersistedMemory, &v11);
      if ( v11 )
      {
        result = PciKsrRestorePersistentContext();
        if ( result < 0 )
          return result;
        PciKsrBoot = 1;
      }
    }
    result = IoRegisterPlugPlayNotification(
               (IO_NOTIFICATION_EVENT_CATEGORY)4,
               0,
               0LL,
               PciDriverObject,
               (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)PciKsrCallback,
               0LL,
               &PciKsrCallbackObject);
    if ( PciKsrBoot )
    {
      result = PciGetDriverParameterDword(v8, &v9);
      if ( result >= 0 )
      {
        if ( v9 )
          PciKsrPriorityEnumerationEnabled = 1;
      }
    }
  }
  return result;
}
