/*
 * XREFs of ?ReadTexture@CDrawingContext@@QEBAXXZ
 * Callers:
 *     ?CopyAndTransform@CGammaBlendLayer@@AEAAJPEAVCDrawingContext@@PEAVIDeviceTexture@@AEBUD2D_POINTANDSIZE_L@@2W4SurfaceShaderType@@@Z
 *     ?RenderComposeTop@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 *     ?RenderComposeTop@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 *     ?RenderComposeTop@CRemoteRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 *     ?RenderLayer@CResampleLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     ?RenderLayerWithSurfaceShader@CExternalLayer@@IEAAJPEAVCDrawingContext@@PEAVIDeviceTexture@@AEBUD2D_POINTANDSIZE_L@@2W4SurfaceShaderType@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDrawingContext::ReadTexture(CDrawingContext *this)
{
  (*(void (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 4) + 112LL))(
    *((_QWORD *)this + 4),
    ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
}
