/*
 * XREFs of FlRdmapLogInterfaceEvent @ 0x1401A512C
 * Callers:
 *     FlRdmaPnpEvent @ 0x140127FE0 (FlRdmaPnpEvent.c)
 *     FlRdmaBindAdapter @ 0x14012D930 (FlRdmaBindAdapter.c)
 *     FlRdmaUnbindAdapter @ 0x1401A4FB0 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1401A5190 (FlRdmapNSINotificationWorkerRoutine.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E590 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

void __fastcall FlRdmapLogInterfaceEvent(_DWORD *a1, char a2, char a3)
{
  char v3; // al

  if ( (byte_1402339C7 & 0x20) != 0 )
  {
    v3 = (a1[50] & 2) != 0 && (a1[49] & 6) == 0;
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&NDKPI_INTERFACE_EVENT,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      a1[274],
      a2,
      v3,
      a3);
  }
}
