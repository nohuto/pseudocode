/*
 * XREFs of PciBusAffectedByConsoleLock @ 0x14001557C
 * Callers:
 *     PciScanBus @ 0x14006CB98 (PciScanBus.c)
 *     PciSetConsoleState @ 0x140074900 (PciSetConsoleState.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciBusAffectedByConsoleLock(__int64 a1)
{
  __int64 v1; // rax
  bool result; // al

  result = 0;
  if ( PciEnableConsoleLockHandling )
  {
    v1 = *(_QWORD *)(a1 + 144);
    if ( v1 )
    {
      if ( (*(_DWORD *)(v1 + 920) & 0x400000LL) != 0 && (*(_DWORD *)(a1 + 736) & 0x400000LL) != 0 )
        return 1;
    }
  }
  return result;
}
