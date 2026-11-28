/*
 * XREFs of PciBus_DeviceUsageNotification @ 0x14007B450
 * Callers:
 *     <none>
 * Callees:
 *     PciLocalDeviceUsage @ 0x140050504 (PciLocalDeviceUsage.c)
 */

__int64 __fastcall PciBus_DeviceUsageNotification(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // r10

  v4 = PciLocalDeviceUsage((volatile signed __int32 *)(a3 + 12), *(_DWORD *)(a2 + 16), *(_BYTE *)(a2 + 8));
  if ( v4 >= 0
    && *(_DWORD *)(v5 + 16) == 3
    && *(_BYTE *)(v5 + 8)
    && *(_QWORD *)(a3 + 864)
    && (*(_QWORD *)(a3 + 736) & 0x1000000000LL) == 0 )
  {
    PoFxRegisterCrashdumpDevice();
    _InterlockedOr64((volatile signed __int64 *)(a3 + 736), 0x1000000000uLL);
  }
  return (unsigned int)v4;
}
