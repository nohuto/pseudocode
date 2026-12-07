/*
 * XREFs of ?GetEffectiveDirectFlipMode@COverlayContext@@QEBA?AW4Enum@DirectFlipMode@@XZ
 * Callers:
 *     ?ApplyConfiguration@COverlayContext@@QEAAX_NPEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 *     ?IsComputeScribbleSupported@CDDisplayRenderTarget@@UEBA_NXZ
 *     ?IsComputeScribbleSupported@CLegacyRenderTarget@@UEBA_NXZ
 *     ?RenderDirtyRegion@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 *     ?RenderDirtyRegion@CLegacyRenderTarget@@MEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 * Callees:
 *     ?RenderingRealizationChanged@CDirectFlipInfo@@QEBA_NXZ
 */

__int64 __fastcall COverlayContext::GetEffectiveDirectFlipMode(__int64 a1)
{
  CDirectFlipInfo *v1; // rcx
  unsigned int v3; // ebx

  v1 = *(CDirectFlipInfo **)(a1 + 19408);
  if ( !v1 )
  {
    return 0LL;
  }
  v3 = *((_DWORD *)v1 + 13);
  if ( v3 == 4 && !CDirectFlipInfo::RenderingRealizationChanged(v1) )
  {
    return 2;
  }
  return v3;
}
