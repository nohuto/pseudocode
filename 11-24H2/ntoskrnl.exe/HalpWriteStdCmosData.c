/*
 * XREFs of HalpWriteStdCmosData
 * Callers:
 *     <none>
 * Callees:
 *     HalpWriteCmosDataByPort
 */

__int64 __fastcall HalpWriteStdCmosData(__int64 a1, __int64 a2, int a3)
{
  return HalpWriteCmosDataByPort(a1, a2, a1, a2, a3);
}
