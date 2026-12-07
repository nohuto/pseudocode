/*
 * XREFs of PciKsrInitialize
 * Callers:
 *     DriverEntry
 * Callees:
 *     PciGetDriverParameterDword
 *     PciKsrRestorePersistentContext
 *     WPP_RECORDER_SF_d
 */

int PciKsrInitialize()
{
  int result; // eax
  __int64 v1; // rdx
  int v2; // ebx
  RECORDER_LOG Default; // rax
  __int64 v4; // rcx
  int v5; // [rsp+50h] [rbp+8h] BYREF
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  v6 = 0LL;
  v5 = 0;
  v7 = 0LL;
  PciKsrShutdownContext = 0LL;
  result = KsrGetFirmwareInformation((__int64)&v6);
  if ( result >= 0 )
  {
    if ( (*(_DWORD *)(v6 + 328) & 1) != 0 )
    {
      LOBYTE(v1) = 1;
      v2 = KsrFreePersistedMemory((__int64)&GUID_PCI_KSR_CONTEXT, v1);
      if ( v2 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
        WPP_RECORDER_SF_d(Default, 2u, 9u, 0xAu, (LPGUID)&WPP_64d37f779757318e4d78e7b6591ba9ed_Traceguids, v2);
      }
    }
    else
    {
      KsrEnumeratePersistedMemory((__int64)&GUID_PCI_KSR_CONTEXT, (__int64)PciKsrEnumeratePersistedMemory, (__int64)&v7);
      if ( v7 )
      {
        result = PciKsrRestorePersistentContext(v7);
        if ( result < 0 )
        {
          return result;
        }
        PciKsrBoot = 1;
      }
    }
    result = IoRegisterPlugPlayNotification(
               EventCategoryKernelSoftRestart,
               0,
               0LL,
               PciDriverObject,
               (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)PciKsrCallback,
               0LL,
               &PciKsrCallbackObject);
    if ( PciKsrBoot )
    {
      result = PciGetDriverParameterDword(v4, &v5);
      if ( result >= 0 )
      {
        if ( v5 )
        {
          PciKsrPriorityEnumerationEnabled = 1;
        }
      }
    }
  }
  return result;
}
