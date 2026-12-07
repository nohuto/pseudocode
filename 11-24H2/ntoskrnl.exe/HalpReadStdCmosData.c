/*
 * XREFs of HalpReadStdCmosData
 * Callers:
 *     <none>
 * Callees:
 *     HalpReadCmosDataByPort
 */

__int64 __fastcall HalpReadStdCmosData(__int64 a1, __int64 a2, int a3)
{
  return HalpReadCmosDataByPort(a1, a2, a1, a2, a3);
}
