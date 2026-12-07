/*
 * XREFs of PpmPerfQueryPackageId
 * Callers:
 *     <none>
 * Callees:
 *     KeGetPrcb
 */

__int64 __fastcall PpmPerfQueryPackageId(unsigned int a1)
{
  return *(unsigned int *)(KeGetPrcb(a1) + 36392);
}
