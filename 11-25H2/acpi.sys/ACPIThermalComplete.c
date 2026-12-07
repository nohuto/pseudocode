/*
 * XREFs of ACPIThermalComplete
 * Callers:
 *     <none>
 * Callees:
 *     ACPIThermalLoop
 */

void __fastcall ACPIThermalComplete(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  ACPIThermalLoop(a4, 0x40000000);
}
