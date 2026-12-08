/*
 * XREFs of DpiFdoDisconnectInterrupt
 * Callers:
 *     DpiFdoStartAdapter
 *     DpiFdoStopAdapter
 * Callees:
 *     <none>
 */

void __fastcall DpiFdoDisconnectInterrupt(struct _DEVICE_OBJECT *a1)
{
  PVOID DeviceExtension; // rdx
  _IO_DISCONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-18h] BYREF

  DeviceExtension = a1->DeviceExtension;
  *(&Parameters.Version + 1) = 0;
  Parameters.Version = *((_DWORD *)DeviceExtension + 346);
  Parameters.ConnectionContext.Generic = (PVOID)*((_QWORD *)DeviceExtension + 174);
  *((_QWORD *)DeviceExtension + 174) = 0LL;
  IoDisconnectInterruptEx(&Parameters);
}
