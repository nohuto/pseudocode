/*
 * XREFs of FlRdmapLogInterfaceEvent
 * Callers:
 *     FlRdmaBindAdapter
 *     FlRdmaPnpEvent
 *     FlRdmapNSINotificationWorkerRoutine
 *     FlRdmaUnbindAdapter
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer
 */

void __fastcall FlRdmapLogInterfaceEvent(_DWORD *a1, char a2, char a3)
{
  char v3; // al

  if ( (unk_1402338A7 & 0x20) != 0 )
  {
    v3 = (a1[50] & 2) != 0 && (a1[49] & 6) == 0;
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_INTERFACE_EVENT,
      &MICROSOFT_TCPIP_PROVIDER,
      a1[274],
      a2,
      v3,
      a3);
  }
}
