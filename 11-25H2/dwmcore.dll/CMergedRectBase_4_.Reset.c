/*
 * XREFs of ?Reset@?$CMergedRectBase@$03@@QEAAXXZ
 * Callers:
 *     ?RenderDirtyRegion@CHolographicInteropTarget@@AEAAJPEAVCHolographicInteropTexture@@IIPEAVIRenderTargetBitmap@@PEAVCDrawingContext@@@Z
 *     ?UpdateDirtyRegion@CHolographicInteropTexture@@QEAAXXZ
 *     ?UpdateTargetDirty@CCaptureRenderTarget@@MEAAXAEBVCTreeDirty@@_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedRectBase<4>::Reset(__int64 a1)
{
  __int64 result; // rax
  bool v2; // zf

  result = 0LL;
  v2 = *(_BYTE *)(a1 + 168) == 0xFF;
  *(_DWORD *)a1 = 0;
  *(_BYTE *)(a1 + 164) = 0;
  if ( !v2 )
  {
    *(_BYTE *)(a1 + 168) = 0;
  }
  return result;
}
