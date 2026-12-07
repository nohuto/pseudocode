/*
 * XREFs of ?Reset@?$CMergedRectBase@$07@@QEAAXXZ
 * Callers:
 *     ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Render@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Render@CRemoteAppRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Render@CRemoteRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderTargetDirty@COffScreenRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?Reset@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedRectBase<8>::Reset(__int64 a1)
{
  __int64 result; // rax
  bool v2; // zf

  result = 0LL;
  v2 = *(_BYTE *)(a1 + 440) == 0xFF;
  *(_DWORD *)a1 = 0;
  *(_BYTE *)(a1 + 436) = 0;
  if ( !v2 )
  {
    *(_BYTE *)(a1 + 440) = 0;
  }
  return result;
}
