/*
 * XREFs of USBPORT_RefRootHubPdo @ 0x18001DCC8
 * Callers:
 *     USBPORT_UserGetRootHubName @ 0x18001D9B0 (USBPORT_UserGetRootHubName.c)
 *     USBPORT_SendSynchronousUsbIoctlRequest @ 0x18001DB4C (USBPORT_SendSynchronousUsbIoctlRequest.c)
 *     USBPORT_FdoDeviceControlIrp @ 0x18001DE7C (USBPORT_FdoDeviceControlIrp.c)
 *     USBPORT_FdoPnP @ 0x18001EB78 (USBPORT_FdoPnP.c)
 *     USBPORT_StopDevice @ 0x18002C224 (USBPORT_StopDevice.c)
 *     USBPORTBUSIF_GetRootHubSymbolicName @ 0x18002F450 (USBPORTBUSIF_GetRootHubSymbolicName.c)
 *     ReadUsb2CfgFlag @ 0x1800312B4 (ReadUsb2CfgFlag.c)
 *     USBPORT_InvokeRhCallback @ 0x180031904 (USBPORT_InvokeRhCallback.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x180035500 (USBPORT_CompleteHubPdoWaitWake.c)
 *     USBPORT_FdoDevicePowerState @ 0x180035A00 (USBPORT_FdoDevicePowerState.c)
 *     USBPORT_RootHub_PowerUsb2Port @ 0x18003A814 (USBPORT_RootHub_PowerUsb2Port.c)
 *     USBPORT_UsbFdoUserIoctl @ 0x1800401C8 (USBPORT_UsbFdoUserIoctl.c)
 *     USBPORT_UserGetBusStatistics0 @ 0x180040664 (USBPORT_UserGetBusStatistics0.c)
 *     USBPORT_UserPowerInformation @ 0x180040B78 (USBPORT_UserPowerInformation.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_iRefRootHubPdo @ 0x18001DD58 (USBPORT_iRefRootHubPdo.c)
 */

__int64 __fastcall USBPORT_RefRootHubPdo(__int64 a1, unsigned int a2)
{
  ULONG_PTR v2; // rbx
  KIRQL v5; // di
  __int64 v6; // rax
  KSPIN_LOCK *v7; // rcx
  __int64 v8; // rbx

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1048));
  v6 = USBPORT_iRefRootHubPdo(a1, a2);
  v7 = (KSPIN_LOCK *)(v2 + 1048);
  v8 = v6;
  KeReleaseSpinLock(v7, v5);
  return v8;
}
