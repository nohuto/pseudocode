/*
 * XREFs of PciDeviceOptInFpb @ 0x140050D3C
 * Callers:
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciDeviceOptInFpb(__int64 a1)
{
  __int64 v1; // rax

  if ( *(_BYTE *)(a1 + 65) )
  {
    if ( !_bittest64((const signed __int64 *)(a1 + 1712), 0x34u) )
    {
      v1 = *(_QWORD *)(a1 + 136);
      if ( (!v1
         || (*(_BYTE *)(v1 + 72) & 0x10) != 0
         || (PciSystemWideHackFlags & 0x80u) != 0
         || (TestOscOverride & 0x10) != 0
         || !PciFpbOptOutInNonNativeMode)
        && !_bittest64((const signed __int64 *)(*(_QWORD *)(a1 + 144) + 736LL), 0x25u) )
      {
        if ( PciFpbDefaultPolicy != 1 )
          return (PciSystemWideHackFlags & 0x100000) == 0;
        if ( (PciSystemWideHackFlags & 0x200000) != 0 )
          return 1;
      }
    }
  }
  return 0;
}
