/*
 * XREFs of PciSynchronizedUnlinkDeviceFromParent
 * Callers:
 *     PciDestroyDevice
 * Callees:
 *     PciFindInterruptObjectForRootPort
 *     PciGetDriverProxyEndpoint
 *     PciSynchronizedUnlinkDeviceFromParentRoutine
 */

BOOLEAN __fastcall PciSynchronizedUnlinkDeviceFromParent(__int64 a1)
{
  __int64 v1; // r9
  PKINTERRUPT v3; // rax
  PVOID v4; // r9
  PKSYNCHRONIZE_ROUTINE SynchronizeRoutine; // [rsp+38h] [rbp+10h] BYREF

  SynchronizeRoutine = 0LL;
  if ( !PciFindInterruptObjectForRootPort(a1) )
  {
    return PciSynchronizedUnlinkDeviceFromParentRoutine(v1);
  }
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)&SynchronizeRoutine,
    (__int64)PciSynchronizedUnlinkDeviceFromParentRoutine);
  return KeSynchronizeExecution(v3, SynchronizeRoutine, v4);
}
