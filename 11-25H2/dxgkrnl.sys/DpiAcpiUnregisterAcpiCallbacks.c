/*
 * XREFs of DpiAcpiUnregisterAcpiCallbacks
 * Callers:
 *     DpiAddDevice
 *     DpiFdoHandleRemoveDevice
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall DpiAcpiUnregisterAcpiCallbacks(PDEVICE_OBJECT a1)
{
  void (__fastcall **DeviceExtension)(_QWORD, void (__fastcall *)(PVOID, unsigned int, __int64)); // rbx

  DeviceExtension = (void (__fastcall **)(_QWORD, void (__fastcall *)(PVOID, unsigned int, __int64)))a1->DeviceExtension;
  AcquireMiniportListMutex();
  if ( dword_14016D010 )
  {
    DeviceExtension[117](DeviceExtension[108], DpiAcpiEventCallback);
    if ( !--dword_14016D010 )
    {
      IoUnregisterPlugPlayNotification(qword_14016D008);
      qword_14016D008 = 0LL;
      ExUnregisterCallback(CallbackRegistration);
      CallbackRegistration = 0LL;
    }
  }
  ReleaseMiniportListMutex();
}
