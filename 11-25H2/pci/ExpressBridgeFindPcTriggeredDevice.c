/*
 * XREFs of ExpressBridgeFindPcTriggeredDevice @ 0x14002D240
 * Callers:
 *     ExpressBridgePcInterruptRoutine @ 0x140006E8C (ExpressBridgePcInterruptRoutine.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     PciFindDeviceByLocation @ 0x140019638 (PciFindDeviceByLocation.c)
 */

__int64 __fastcall ExpressBridgeFindPcTriggeredDevice(__int64 a1)
{
  __int64 v1; // rax
  __int64 DeviceByLocation; // rax
  __int64 v3; // rbx
  __int16 v5; // [rsp+40h] [rbp+8h] BYREF
  __int16 v6; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 144);
  v6 = 0;
  DeviceByLocation = PciFindDeviceByLocation(
                       *(_DWORD *)(*(_QWORD *)(a1 + 104) + 292LL) >> 8,
                       *(_DWORD *)(*(_QWORD *)(a1 + 104) + 292LL),
                       *(_DWORD *)(v1 + 8) & 0x1F,
                       (unsigned __int8)*(_DWORD *)(v1 + 8) >> 5,
                       1);
  v5 = 0;
  v3 = DeviceByLocation;
  PciReadSlotConfig(
    *(_QWORD *)(DeviceByLocation + 144),
    *(_DWORD *)(DeviceByLocation + 36),
    (unsigned __int8 *)&v5,
    0,
    2u);
  if ( (unsigned __int16)(v5 - 1) > 0xFFFDu )
    return 0LL;
  PciReadDeviceConfig(
    *(_QWORD *)(*(_QWORD *)(v3 + 216) + 8LL),
    (unsigned __int8 *)&v6,
    *(unsigned __int16 *)(*(_QWORD *)(v3 + 216) + 114LL) + 8,
    2u);
  return v3 & -(__int64)((v6 & 1) != 0);
}
