/*
 * XREFs of ?ReadTexture@CDrawingContext@@QEBAXXZ
 * Callers:
 *     ?CopyAndTransform@CGammaBlendLayer@@AEAAJPEAVCDrawingContext@@PEAVIDeviceTexture@@AEBUD2D_POINTANDSIZE_L@@2W4SurfaceShaderType@@@Z
 *     ?RenderComposeTop@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 *     ?RenderComposeTop@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 *     ?RenderComposeTop@CRemoteRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 *     ?RenderLayer@CResampleLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDrawingContext::ReadTexture(CDrawingContext *this)
{
  (*(void (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 3) + 112LL))(
    *((_QWORD *)this + 3),
    ((unsigned __int64)this + 16) & -(__int64)(this != 0LL));
}
