/*
 * XREFs of PciWriteCommandRegisterRaw @ 0x1400215B0
 * Callers:
 *     PciPreScanSubtree @ 0x1400855B8 (PciPreScanSubtree.c)
 * Callees:
 *     PciWriteConfigRaw @ 0x14001AB24 (PciWriteConfigRaw.c)
 */

__int64 __fastcall PciWriteCommandRegisterRaw(__int64 a1, unsigned int a2, unsigned int a3, __int16 a4)
{
  ULONG_PTR v5; // [rsp+20h] [rbp-18h]
  __int16 v6; // [rsp+58h] [rbp+20h] BYREF

  v6 = a4;
  LODWORD(v5) = 4;
  return PciWriteConfigRaw(a1, a2, a3, (unsigned __int8 *)&v6, v5, 2u);
}
