/*
 * XREFs of PciBridgeAssertSecondaryReset @ 0x14001E0EC
 * Callers:
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x140017B90 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     PciSecondaryBusReset @ 0x14005B260 (PciSecondaryBusReset.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciBridgeAssertSecondaryReset(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int16 v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v5 = 0;
  PciReadSlotConfig(*(_QWORD *)(v2 + 104), *((_DWORD *)a1 + 2), (unsigned __int8 *)&v5, 0x3Eu, 2u);
  v3 = *a1;
  v5 |= 0x40u;
  PciWriteSlotConfig(*(_QWORD *)(v3 + 104), *((_DWORD *)a1 + 2), (__int64)&v5, 0x3Eu, 2u);
  return ((__int64 (__fastcall *)(__int64, __int64))a1[129])(a1[130], 100LL);
}
