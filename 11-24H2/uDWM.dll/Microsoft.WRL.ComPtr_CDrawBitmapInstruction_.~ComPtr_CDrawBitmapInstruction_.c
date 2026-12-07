/*
 * XREFs of ??1?$ComPtr@VCDrawBitmapInstruction@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CCaptureManager::SetupWindowCapture_::_1_::dtor$1
 *     _CDCompThumbnailData::EnsureThumbnailVisual_::_1_::dtor$0
 *     _CDCompThumbnailData::EnsureThumbnailVisual_::_1_::dtor$1
 *     _CDesktopThumbnailCVIVisual::SetVisual_::_1_::dtor$3
 *     _CLivePreview::_FadeOutToGlass_::_1_::dtor$2
 *     _CTopLevelWindow::UpdateNCAreaBackground_::_1_::dtor$0
 *     _CTopLevelWindow::UpdateNCAreaBackground_::_1_::dtor$1
 *     _CWindowBorder::CloneVisualTree_::_1_::dtor$0
 *     _CWindowBorder::CreateBorderStructure_::_1_::dtor$0
 *     _CWindowBorder::CreateBorderStructure_::_1_::dtor$10
 *     _CWindowList::_CWindowList_::_1_::dtor$1
 *     _CWindowList::EnsureTopLevelWindow_::_1_::dtor$0
 *     _CWindowList::GetOverlayRootVisualForDesktop_::_1_::dtor$0
 *     _CWindowList::SetBlurredWallpaperSurface_::_1_::dtor$1
 *     _CWindowList::ZOrder_::_1_::dtor$1
 *     _CWindowTarget::CloneVisualTree_::_1_::dtor$0
 *     _CWindowTarget::CloneVisualTree_::_1_::dtor$1
 *     _CWindowTarget::Create_::_1_::dtor$0
 *     _CWindowTarget::CreateFromSharedHandle_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CDrawBitmapInstruction>::~ComPtr<CDrawBitmapInstruction>(CBaseObject **a1)
{
  return Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(a1);
}
