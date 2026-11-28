/*
 * XREFs of PciBridgeInterface_SetLtrEnable @ 0x140023610
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 */

unsigned __int8 __fastcall PciBridgeInterface_SetLtrEnable(__int64 a1, char a2)
{
  __int64 v2; // r8
  unsigned __int8 result; // al

  v2 = *(_QWORD *)(a1 + 216);
  if ( v2 )
  {
    result = *(_BYTE *)(v2 + 40) & 0xF;
    if ( result >= 2u && (*(_DWORD *)(v2 + 52) & 0x800) != 0 )
    {
      if ( a2 )
        *(_WORD *)(v2 + 46) |= 0x400u;
      else
        *(_WORD *)(v2 + 46) &= ~0x400u;
      return PciWriteDeviceConfig(
               *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
               (unsigned __int8 *)(*(_QWORD *)(a1 + 216) + 46LL),
               (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 64LL) + 40,
               2u);
    }
  }
  return result;
}
