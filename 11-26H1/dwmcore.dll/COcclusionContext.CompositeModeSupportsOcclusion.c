/*
 * XREFs of ?CompositeModeSupportsOcclusion@COcclusionContext@@AEAA_NPEBVCVisual@@@Z
 * Callers:
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall COcclusionContext::CompositeModeSupportsOcclusion(COcclusionContext *this, const struct CVisual *a2)
{
  int v2; // eax

  v2 = *((_DWORD *)a2 + 50);
  return v2 != 2 && v2 != 4;
}
