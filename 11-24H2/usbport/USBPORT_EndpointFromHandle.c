/*
 * XREFs of USBPORT_EndpointFromHandle @ 0x1800158C0
 * Callers:
 *     USBPORT_Core_iAbortEndpoint @ 0x1800012B8 (USBPORT_Core_iAbortEndpoint.c)
 *     USBPORT_Core_iMapTransfer @ 0x180001A90 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x180002A50 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_AddPipeHandle @ 0x180008BBC (USBPORT_AddPipeHandle.c)
 *     USBPORT_AbortAllTransfers @ 0x1800095E8 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_DeviceHasQueuedTransfers @ 0x1800096CC (USBPORT_DeviceHasQueuedTransfers.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x180009CC0 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_CloneDevice @ 0x18000A084 (USBPORT_CloneDevice.c)
 *     USBPORT_InitializeDevice @ 0x18000A790 (USBPORT_InitializeDevice.c)
 *     USBPORT_ClosePipe @ 0x18000ADFC (USBPORT_ClosePipe.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x18000AFB8 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_RundownHostController @ 0x18000B3C4 (USBPORT_RundownHostController.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x18000D094 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_SendCommand @ 0x18000DBD8 (USBPORT_SendCommand.c)
 *     USBPORT_InternalOpenInterface @ 0x18000F38C (USBPORT_InternalOpenInterface.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1800138A8 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_Core_TimeoutAllTransfers @ 0x180015634 (USBPORT_Core_TimeoutAllTransfers.c)
 *     USBPORTSVC_CompleteIsoTransfer @ 0x180015E80 (USBPORTSVC_CompleteIsoTransfer.c)
 *     USBPORT_Core_iCheckAbortList @ 0x180017EA0 (USBPORT_Core_iCheckAbortList.c)
 *     USBPORT_ProcessURB @ 0x180018DF0 (USBPORT_ProcessURB.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x18001C840 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x18001FEB0 (USBPORTBUSIF_AbortAllDevicePipes.c)
 *     USBPORTBUSIF_BusQueryDeviceInformation @ 0x1800204C0 (USBPORTBUSIF_BusQueryDeviceInformation.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x180021FB0 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_Core_iEndpointPaused @ 0x180025D58 (USBPORT_Core_iEndpointPaused.c)
 *     USBPORT_Core_iEndpointActive @ 0x180026454 (USBPORT_Core_iEndpointActive.c)
 *     USBPORT_Split_iCancelParentTransfer @ 0x1800311B8 (USBPORT_Split_iCancelParentTransfer.c)
 *     USBPORT_AxCsqRemoveIrp @ 0x1800321A0 (USBPORT_AxCsqRemoveIrp.c)
 *     USBPORT_Ev_Rh_IntrEp_Close @ 0x180039698 (USBPORT_Ev_Rh_IntrEp_Close.c)
 *     USBPORT_AllocateForwardProgressContext @ 0x18003C8C4 (USBPORT_AllocateForwardProgressContext.c)
 *     USBPORT_SendCommandEx @ 0x18003D9B0 (USBPORT_SendCommandEx.c)
 * Callees:
 *     <none>
 */

ULONG_PTR __fastcall USBPORT_EndpointFromHandle(ULONG_PTR BugCheckParameter2)
{
  ULONG_PTR result; // rax

  if ( *(_DWORD *)(BugCheckParameter2 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x66725045uLL, 0LL);
  result = *(_QWORD *)(BugCheckParameter2 + 24);
  if ( *(_DWORD *)(result + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, result, 0x50456368uLL, 0LL);
  return result;
}
