/*
 * XREFs of USBPORT_IsLinked @ 0x180024ADC
 * Callers:
 *     USBPORT_Xdpc_iSignal @ 0x180001700 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x180002A50 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x180007090 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x180010140 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1800107C0 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_IsrDpc @ 0x180012B30 (USBPORT_IsrDpc.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x180014530 (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_TxCsqInsertIrpEx @ 0x180014B30 (USBPORT_TxCsqInsertIrpEx.c)
 *     USBPORT_Xdpc_iSetState @ 0x180022B20 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_AxCsqRemoveIrp @ 0x1800321A0 (USBPORT_AxCsqRemoveIrp.c)
 * Callees:
 *     <none>
 */

char __fastcall USBPORT_IsLinked(_QWORD *a1)
{
  char result; // al

  result = 0;
  if ( *a1 )
  {
    if ( a1[1] )
      return 1;
  }
  return result;
}
