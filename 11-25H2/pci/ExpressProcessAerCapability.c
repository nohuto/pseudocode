/*
 * XREFs of ExpressProcessAerCapability @ 0x14005C548
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x1400506D0 (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     PciGetDriverProxyEndpoint @ 0x140018088 (PciGetDriverProxyEndpoint.c)
 *     ExpressPcInitWorkQueue @ 0x140061AC4 (ExpressPcInitWorkQueue.c)
 */

__int64 __fastcall ExpressProcessAerCapability(__int64 a1)
{
  unsigned __int8 *v1; // rdx
  int v3; // r8d
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned int v7; // r8d
  __int16 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v1 = (unsigned __int8 *)(a1 + 120);
  *(_DWORD *)(a1 + 120) = -1;
  v3 = *(unsigned __int16 *)(a1 + 112);
  v4 = *(_QWORD *)(a1 + 8);
  v10 = 0LL;
  PciWriteDeviceConfig(v4, v1, v3 + 4, 4u);
  *(_DWORD *)(a1 + 124) = *(_DWORD *)(a1 + 1487);
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 124), *(unsigned __int16 *)(a1 + 112) + 8, 4u);
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a1 + 1491);
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 128), *(unsigned __int16 *)(a1 + 112) + 12, 4u);
  *(_DWORD *)(a1 + 132) = -1;
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 132), *(unsigned __int16 *)(a1 + 112) + 16, 4u);
  *(_DWORD *)(a1 + 136) = *(_DWORD *)(a1 + 1495);
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 136), *(unsigned __int16 *)(a1 + 112) + 20, 4u);
  *(_DWORD *)(a1 + 140) = *(_DWORD *)(a1 + 1499);
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 140), *(unsigned __int16 *)(a1 + 112) + 24, 4u);
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 116), *(unsigned __int16 *)(a1 + 112), 0x2Cu);
  v5 = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a1 + 42) = *(_WORD *)(a1 + 1483) | *(_WORD *)(a1 + 42) & 0xFFF8;
  v9 = 15;
  PciWriteDeviceConfig(v5, (unsigned __int8 *)&v9, *(unsigned __int8 *)(v5 + 64) + 10, 2u);
  if ( *(_WORD *)(a1 + 114) )
  {
    PciGetDriverProxyEndpoint(&v10, (__int64)ExpressPcProcessWorkQueueItem);
    ExpressPcInitWorkQueue(v6, v10);
    v7 = *(unsigned __int16 *)(a1 + 114) + 6;
    *(_WORD *)(a1 + 198) = *(_WORD *)(a1 + 198) & 0xFFFC | 1;
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 198), v7, 2u);
    _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a1 + 8) + 1688LL), 0x80000000000000uLL);
  }
  return 0LL;
}
