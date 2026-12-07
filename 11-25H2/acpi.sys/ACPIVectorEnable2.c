/*
 * XREFs of ACPIVectorEnable2
 * Callers:
 *     <none>
 * Callees:
 *     ACPIVectorEnable
 */

__int64 __fastcall ACPIVectorEnable2(__int64 a1, unsigned int *a2)
{
  return ACPIVectorEnable(*(_QWORD *)(a1 + 768), a2);
}
