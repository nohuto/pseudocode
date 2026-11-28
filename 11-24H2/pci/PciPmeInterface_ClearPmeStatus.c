/*
 * XREFs of PciPmeInterface_ClearPmeStatus @ 0x140027820
 * Callers:
 *     <none>
 * Callees:
 *     PciAdjustPmeEnable @ 0x14000412C (PciAdjustPmeEnable.c)
 */

void __fastcall PciPmeInterface_ClearPmeStatus(__int64 a1)
{
  PciAdjustPmeEnable(*(_QWORD *)(a1 + 64), 0, 1);
}
