/*
 * XREFs of PciIsDeviceConfigSpaceUnavailable @ 0x140009F40
 * Callers:
 *     PciDevice_WaitWake @ 0x140003D30 (PciDevice_WaitWake.c)
 *     PciAdjustPmeEnable @ 0x14000412C (PciAdjustPmeEnable.c)
 *     PciDevice_WakeTriggered @ 0x1400081C0 (PciDevice_WakeTriggered.c)
 *     PciEnablePme @ 0x140008448 (PciEnablePme.c)
 *     PciPmeInterface_GetInformation @ 0x140009900 (PciPmeInterface_GetInformation.c)
 *     PciPmeInterface_UpdateEnable @ 0x140009FA0 (PciPmeInterface_UpdateEnable.c)
 *     PciScanBus @ 0x14006CB98 (PciScanBus.c)
 *     PciRoutingInterface_UpdateInterruptLine @ 0x140077880 (PciRoutingInterface_UpdateInterruptLine.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciIsDeviceConfigSpaceUnavailable(__int64 a1)
{
  bool result; // al
  __int64 v2; // rax

  result = *(_DWORD *)(a1 + 1420) == 3
        && *(_DWORD *)(a1 + 1368) == 4
        && ((v2 = *(_QWORD *)(a1 + 144), *(_QWORD *)(v2 + 144))
          ? (LOBYTE(v2) = ~(*(_QWORD *)(v2 + 736) >> 8))
          : (v2 = *(_QWORD *)(a1 + 1688) >> 29),
            (v2 & 1) != 0)
        || (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 736LL) & 0x40000000) != 0LL;
  return result;
}
