/*
 * XREFs of ?ProtectedContentSupportsOcclusion@@YA_NPEBVCVisual@@@Z
 * Callers:
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall ProtectedContentSupportsOcclusion(const struct CVisual *a1)
{
  return *((char *)a1 + 106) >= 0 || !*((_BYTE *)g_pComposition + 6506);
}
