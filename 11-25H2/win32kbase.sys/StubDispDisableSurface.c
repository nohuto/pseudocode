/*
 * XREFs of ?StubDispDisableSurface@@YAXPEAUDHPDEV__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     EngDeleteSurface
 */

void __fastcall StubDispDisableSurface(HSURF *a1)
{
  EngDeleteSurface(a1[1]);
  a1[1] = 0LL;
}
