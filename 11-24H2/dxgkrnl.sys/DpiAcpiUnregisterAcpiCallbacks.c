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

void __fastcall DpiAcpiUnregisterAcpiCallbacks(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  AcquireMiniportListMutex();
  if ( dword_14016C090 )
  {
    (*(void (__fastcall **)(_QWORD, void (__fastcall *)(PVOID, unsigned int, __int64)))(v1 + 936))(
      *(_QWORD *)(v1 + 864),
      DpiAcpiEventCallback);
    if ( !--dword_14016C090 )
    {
      IoUnregisterPlugPlayNotification(qword_14016C088);
      qword_14016C088 = 0LL;
      ExUnregisterCallback(CallbackRegistration);
      CallbackRegistration = 0LL;
    }
  }
  ReleaseMiniportListMutex();
}
