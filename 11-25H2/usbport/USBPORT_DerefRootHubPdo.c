/*
 * XREFs of USBPORT_DerefRootHubPdo @ 0x18001DDD4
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
 *     USBPORT_SetRootHubPdo @ 0x18003AEFC (USBPORT_SetRootHubPdo.c)
 *     USBPORT_UsbFdoUserIoctl @ 0x1800401C8 (USBPORT_UsbFdoUserIoctl.c)
 *     USBPORT_UserGetBusStatistics0 @ 0x180040664 (USBPORT_UserGetBusStatistics0.c)
 *     USBPORT_UserPowerInformation @ 0x180040B78 (USBPORT_UserPowerInformation.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_DerefRootHubPdo(__int64 a1, _QWORD *a2, int a3)
{
  ULONG_PTR v3; // rbx
  __int64 v5; // rbp
  int *v6; // rsi
  KSPIN_LOCK *v7; // rdi
  KIRQL v8; // al

  v3 = *(_QWORD *)(a1 + 64);
  v5 = a3;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v6 = (int *)a2[8];
  USBPORT_AssertSig((ULONG_PTR)v6, *v6, 0x4F445052u);
  v7 = (KSPIN_LOCK *)(v3 + 1048);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 1048));
  --v6[v5 + 289];
  LOBYTE(v3) = v8;
  ObfDereferenceObject(a2);
  KeReleaseSpinLock(v7, v3);
}
