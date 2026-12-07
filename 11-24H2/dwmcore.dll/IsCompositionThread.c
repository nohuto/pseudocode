/*
 * XREFs of ?IsCompositionThread@@YA_NXZ
 * Callers:
 *     ?ForceUpdateRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAAJXZ
 *     ?InternalGetDXGIFactory@CDisplayManager@@AEAAJPEAPEAUIDXGIFactory5@@@Z
 * Callees:
 *     ?IsCompositionThread@CComposition@@QEBA_NXZ
 */

char __fastcall IsCompositionThread(CComposition *a1)
{
  char v1; // bl

  v1 = 0;
  if ( g_pComposition )
  {
    return CComposition::IsCompositionThread(a1);
  }
  return v1;
}
