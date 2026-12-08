/*
 * XREFs of ??1?$ComPtr@UICompositionProjectedShadowCasterCollection@Composition@UI@Windows@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CAnalogCompositorManager::CAnalogCompositorManager_::_1_::dtor$2
 *     _CAnalogCompositorManager::CAnalogCompositorManager_::_1_::dtor$3
 *     _CAnalogCompositorManager::CAnalogCompositorManager_::_1_::dtor$4
 *     _CAnalogCompositorManager::CAnalogCompositorManager_::_1_::dtor$5
 *     _CAnimationEngine::AddToStoryboard_::_1_::dtor$1
 *     _CDesktopManager::CreateMonitorRenderTargets_::_1_::dtor$9
 *     _CProjectedShadowScene::CProjectedShadowSceneInstance::AddCasterFromSharedHandle_::_1_::dtor$1
 *     _CSpriteVisual::Initialize_::_1_::dtor$1
 *     _CSpriteVisual::Initialize_::_1_::dtor$2
 *     _CSpriteVisual::Initialize_::_1_::dtor$3
 *     _CSpriteVisual::Initialize_::_1_::dtor$4
 *     _CSpriteVisual::Initialize_::_1_::dtor$5
 *     _CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_1_::dtor$0
 *     _CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_1_::dtor$1
 *     _CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_1_::dtor$10
 *     _CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_1_::dtor$11
 *     _CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_1_::dtor$12
 *     _CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_1_::dtor$2
 *     _CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_1_::dtor$4
 *     _CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_1_::dtor$5
 *     _CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_1_::dtor$6
 *     _CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_1_::dtor$7
 *     _CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_1_::dtor$8
 *     _CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_1_::dtor$9
 *     _CWindowBorder::CreateBorderStructure_::_1_::dtor$1
 *     _CWindowBorder::CreateBorderStructure_::_1_::dtor$2
 *     _wil::get_range_nothrow_Windows::Devices::Display::Core::DisplayTarget____::_1_::dtor$1
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::UI::Composition::ICompositionProjectedShadowCasterCollection>::~ComPtr<Windows::UI::Composition::ICompositionProjectedShadowCasterCollection>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)a1);
}
