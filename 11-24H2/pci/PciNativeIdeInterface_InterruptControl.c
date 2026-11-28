/*
 * XREFs of PciNativeIdeInterface_InterruptControl @ 0x14002BF10
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciNativeIdeInterface_InterruptControl(__int64 a1, char a2)
{
  __int16 v4; // dx
  __int16 v5; // cx
  __int16 v6; // ax
  __int16 v7; // dx
  __int16 v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x80uLL);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v9, 4u, 2u);
  v4 = *(_WORD *)(a1 + 66);
  if ( a2 )
    v5 = v9 | 1;
  else
    v5 = v9 & 0xFFFE;
  v6 = v4 & 0xFFFE;
  v7 = v4 | 1;
  if ( !a2 )
    v7 = v6;
  *(_WORD *)(a1 + 66) = v7;
  v9 = v5;
  return PciWriteDeviceConfig(a1, (unsigned __int8 *)&v9, 4u, 2u);
}
