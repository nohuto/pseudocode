/*
 * XREFs of HalpcSetCmosDataByType
 * Callers:
 *     <none>
 * Callees:
 *     HalpCmosRangeHandler
 */

__int64 __fastcall HalpcSetCmosDataByType(int a1, unsigned int a2, __int64 a3, int a4)
{
  return HalpCmosRangeHandler(1u, a1, a2, a3, a4);
}
