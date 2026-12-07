/*
 * XREFs of HvAddToLayoutStats
 * Callers:
 *     HvCheckBin
 *     HvCheckHive
 * Callees:
 *     <none>
 */

void __fastcall HvAddToLayoutStats(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 8) += a2;
  ++*(_DWORD *)(a1 + 12);
}
