/*
 * XREFs of PciSynchronizedUnlinkDeviceFromParent @ 0x1400509A0
 * Callers:
 *     PciDestroyDevice @ 0x140028718 (PciDestroyDevice.c)
 * Callees:
 *     PciGetDriverProxyEndpoint @ 0x140018088 (PciGetDriverProxyEndpoint.c)
 *     PciSynchronizedUnlinkDeviceFromParentRoutine @ 0x14001AE50 (PciSynchronizedUnlinkDeviceFromParentRoutine.c)
 *     PciFindInterruptObjectForRootPort @ 0x14007FFD4 (PciFindInterruptObjectForRootPort.c)
 */

BOOLEAN __fastcall PciSynchronizedUnlinkDeviceFromParent(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  PKINTERRUPT v5; // rax
  PVOID v6; // r9
  PKSYNCHRONIZE_ROUTINE SynchronizeRoutine; // [rsp+38h] [rbp+10h] BYREF

  SynchronizeRoutine = 0LL;
  if ( !PciFindInterruptObjectForRootPort(a1, a2, a3, a1) )
    return PciSynchronizedUnlinkDeviceFromParentRoutine(v3);
  PciGetDriverProxyEndpoint(&SynchronizeRoutine, (__int64)PciSynchronizedUnlinkDeviceFromParentRoutine);
  return KeSynchronizeExecution(v5, SynchronizeRoutine, v6);
}
