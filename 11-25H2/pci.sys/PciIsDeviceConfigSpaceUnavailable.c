/*
 * XREFs of PciIsDeviceConfigSpaceUnavailable
 * Callers:
 *     PciAdjustPmeEnable
 *     PciDevice_WaitWake
 *     PciDevice_WakeTriggered
 *     PciEnablePme
 *     PciPmeInterface_GetInformation
 *     PciPmeInterface_UpdateEnable
 *     PciRoutingInterface_UpdateInterruptLine
 *     PciScanBus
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
