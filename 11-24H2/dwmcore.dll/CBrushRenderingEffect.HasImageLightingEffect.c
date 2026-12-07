/*
 * XREFs of ?HasImageLightingEffect@CBrushRenderingEffect@@QEBA_NXZ
 * Callers:
 *     ?FillVertexAndIndexBuffers@CD3DBatchExecutionContext@@QEAAJPEAPEBQEBVCBatchCommand@@PEBVCRenderingEffect@@@Z
 *     ?Render@CDrawListEntryBatch@@UEAAJXZ
 * Callees:
 *     <none>
 */

bool __fastcall CBrushRenderingEffect::HasImageLightingEffect(CBrushRenderingEffect *this)
{
  return (*(_DWORD *)(*((_QWORD *)this + 2) + 264LL) & 4) != 0;
}
