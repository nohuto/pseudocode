/*
 * XREFs of ?RenderAndPresent@CRemoteRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?RenderAndPresent@CRemoteRenderTarget@@WEI@EAAJPEAVCDrawingContext@@@Z
 *     ?RenderAndPresent@CRemoteRenderTarget@@WFA@EAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Present@CRemoteRenderTarget@@IEAAJXZ
 *     ?Render@CRemoteRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?UpdateCursorForRemoteApp@CRemoteRenderTarget@@IEAAJXZ
 */

__int64 __fastcall CRemoteRenderTarget::RenderAndPresent(CRemoteRenderTarget *this, struct CDrawingContext *a2)
{
  LARGE_INTEGER *v2; // rdi
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9

  v2 = (LARGE_INTEGER *)((char *)this - 96);
  v3 = CRemoteRenderTarget::Render((CRemoteRenderTarget *)((char *)this - 96), a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x7Bu, 0LL);
  }
  CRemoteRenderTarget::Present(v2);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                          v5,
                          v6,
                          v7) )
  {
    CRemoteRenderTarget::UpdateCursorForRemoteApp((CRemoteRenderTarget *)v2, v8, v9, v10);
  }
  return v4;
}
