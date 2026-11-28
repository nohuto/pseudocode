/*
 * XREFs of __security_check_cookie @ 0x180044230
 * Callers:
 *     USBPORT_Xdpc_iSignal @ 0x180001700 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_iMapTransfer @ 0x180001A90 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Xdpc_End @ 0x180003A90 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x180007090 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_EtwWriteHcData1 @ 0x180009A98 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_EtwWriteHcDeviceData1 @ 0x18000AB84 (USBPORT_EtwWriteHcDeviceData1.c)
 *     USBPORT_EtwWriteHcData5 @ 0x18000B7C0 (USBPORT_EtwWriteHcData5.c)
 *     USBPORT_EtwWriteHcDeviceEndpoint @ 0x18000BFA0 (USBPORT_EtwWriteHcDeviceEndpoint.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x18000D7B0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_EtwWriteHcDeviceData4 @ 0x18000FAAC (USBPORT_EtwWriteHcDeviceData4.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x180010140 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1800107C0 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_SCT_VendorClassCommand @ 0x1800120D0 (USBPORT_SCT_VendorClassCommand.c)
 *     USBPORT_IsochTransfer @ 0x180012310 (USBPORT_IsochTransfer.c)
 *     USBPORT_IsrDpc @ 0x180012B30 (USBPORT_IsrDpc.c)
 *     USBPORT_ControlTransfer @ 0x180013C60 (USBPORT_ControlTransfer.c)
 *     USBPORT_BulkOrInterruptTransfer @ 0x180013E50 (USBPORT_BulkOrInterruptTransfer.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x180014530 (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_TxCsqInsertIrpEx @ 0x180014B30 (USBPORT_TxCsqInsertIrpEx.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x1800162A0 (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1800163C0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_ProcessURB @ 0x180018DF0 (USBPORT_ProcessURB.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x18001C0D0 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x18001C5E4 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x18001C840 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_SimulateInterruptDpc @ 0x18001E030 (USBPORT_SimulateInterruptDpc.c)
 *     USBPORT_PdoPnP @ 0x18001E404 (USBPORT_PdoPnP.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x180021FB0 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1800230A0 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1800234D0 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x180023A30 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_GetControllerPerformanceInfo @ 0x180025354 (USBPORT_GetControllerPerformanceInfo.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x18002555C (USBPORT_UserGetBandwidthInformation.c)
 *     USBPORT_EtwWriteHcDeviceData2 @ 0x1800266F0 (USBPORT_EtwWriteHcDeviceData2.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData6 @ 0x1800275B0 (USBPORT_EtwWriteHcDeviceEndpointData6.c)
 *     MPf_GetHcCapabilities @ 0x180028318 (MPf_GetHcCapabilities.c)
 *     USBPORT_GetGlobalHacks @ 0x18002A1E4 (USBPORT_GetGlobalHacks.c)
 *     USBPORT_HcReset @ 0x18002AB0C (USBPORT_HcReset.c)
 *     USBPORT_IsCompanionController @ 0x18002ADB8 (USBPORT_IsCompanionController.c)
 *     USBPORT_StartDevice @ 0x18002B360 (USBPORT_StartDevice.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x18002C710 (USBPORT_SurpriseRemoveDpc.c)
 *     USBPORT_GetControllerNodeInfo @ 0x18002E308 (USBPORT_GetControllerNodeInfo.c)
 *     USBPORT_WmiLogEvent @ 0x18002E504 (USBPORT_WmiLogEvent.c)
 *     USBPORT_IsEnumeratorEqual @ 0x180034488 (USBPORT_IsEnumeratorEqual.c)
 *     USBPORT_MakeRootHubPdoName @ 0x18003454C (USBPORT_MakeRootHubPdoName.c)
 *     USB_MakeId @ 0x180034E0C (USB_MakeId.c)
 *     USBPORT_FdoDevicePowerState @ 0x180035A00 (USBPORT_FdoDevicePowerState.c)
 *     USBPORT_SyncPowerAndChirpUsb2Ports @ 0x180037CDC (USBPORT_SyncPowerAndChirpUsb2Ports.c)
 *     USBPORTSVC_InvalidateRootHub @ 0x180038F00 (USBPORTSVC_InvalidateRootHub.c)
 *     USBPORT_CreateRootHubPdo @ 0x180039180 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_HardResetRootPdo @ 0x180039858 (USBPORT_HardResetRootPdo.c)
 *     USBPORT_HcDisconnectRootHubPorts @ 0x1800399D8 (USBPORT_HcDisconnectRootHubPorts.c)
 *     USBPORT_HcReconnectRootHubPorts @ 0x180039B14 (USBPORT_HcReconnectRootHubPorts.c)
 *     USBPORT_AsyncTimerDpc @ 0x18003E410 (USBPORT_AsyncTimerDpc.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x18003E9C4 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPORT_EtwWriteHcData2 @ 0x18003EA9C (USBPORT_EtwWriteHcData2.c)
 *     USBPORT_EtwWriteHcData3 @ 0x18003EB74 (USBPORT_EtwWriteHcData3.c)
 *     USBPORT_EtwWriteHcDevice @ 0x18003EC5C (USBPORT_EtwWriteHcDevice.c)
 *     USBPORT_EtwWriteHcDeviceData3 @ 0x18003ED20 (USBPORT_EtwWriteHcDeviceData3.c)
 *     USBPORT_EtwWriteHcDeviceData6 @ 0x18003EE24 (USBPORT_EtwWriteHcDeviceData6.c)
 *     USBPORT_Initialize @ 0x18003F200 (USBPORT_Initialize.c)
 *     USBPORT_UserGetControllerInfo_0 @ 0x180040800 (USBPORT_UserGetControllerInfo_0.c)
 *     USBPORT_UserSendOnePacket @ 0x180041134 (USBPORT_UserSendOnePacket.c)
 *     USBPORT_ValidateRootPortApi @ 0x18004171C (USBPORT_ValidateRootPortApi.c)
 *     USBPORTRTPM_RequestDx @ 0x180042C2C (USBPORTRTPM_RequestDx.c)
 *     USBPORT_RuntimePMRegister @ 0x180043060 (USBPORT_RuntimePMRegister.c)
 *     __GSHandlerCheckCommon @ 0x1800440EC (__GSHandlerCheckCommon.c)
 *     USBPORT_MakeHcdDeviceName @ 0x1800520E0 (USBPORT_MakeHcdDeviceName.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
ReportFailure:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}
