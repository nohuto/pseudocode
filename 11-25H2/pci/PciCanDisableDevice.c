/*
 * XREFs of PciCanDisableDevice @ 0x14001BE8C
 * Callers:
 *     PciDevice_Remove @ 0x14001F0E0 (PciDevice_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x140026760 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_QueryStop @ 0x140057250 (PciDevice_QueryStop.c)
 *     PciAttemptDisconnectDevice @ 0x140058D7C (PciAttemptDisconnectDevice.c)
 *     PciConfigureBusNumbers @ 0x14007885C (PciConfigureBusNumbers.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciCanDisableDevice(__int64 a1)
{
  __int64 v1; // r8
  bool v2; // dl

  v1 = *(_QWORD *)(a1 + 1712);
  v2 = (v1 & 0xC2) != 0;
  if ( (v1 & 0x10000) != 0 )
    v2 = 1;
  if ( (*(_BYTE *)(a1 + 1688) & 4) != 0 || v2 )
    return 3LL;
  if ( (v1 & 0x40000000) != 0 )
    return 1LL;
  if ( *(_BYTE *)(a1 + 52) == 1 )
    return *(_DWORD *)(a1 + 1708) & 1;
  return 0LL;
}
