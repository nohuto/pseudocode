/*
 * XREFs of PciBusShouldBeDisabledByConsoleLock @ 0x140021390
 * Callers:
 *     PciScanBus @ 0x14006CB98 (PciScanBus.c)
 *     PciSetConsoleState @ 0x140074900 (PciSetConsoleState.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciBusShouldBeDisabledByConsoleLock(__int64 a1)
{
  return !PciConsoleState
      || PciConsoleState == 2 && (!*(_QWORD *)(a1 + 152) || (*(_DWORD *)(a1 + 736) & 0x80000LL) != 0);
}
