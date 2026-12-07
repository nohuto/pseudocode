/*
 * XREFs of ??1?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 *     _CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1_::_1_::dtor$1
 *     _CDVDropTarget::DragEnter_::_1_::dtor$0
 *     _CompositionDevice::Initialize_::_1_::dtor$1
 *     _CompositionDevice::Initialize_::_1_::dtor$3
 *     _CompositionDevice::Initialize_::_1_::dtor$4
 *     _CProperTreeHost::ValidateTreeRoot_::_1_::dtor$2
 *     _CTranscodedImage::GetWallpaperSurface_::_1_::dtor$7
 *     _CWallpaperWindow::Initialize_::_1_::dtor$0
 *     _DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1_::_1_::dtor$6
 *     _PaintBatch::ConvertWicBitmapToCompositionSurface_::_1_::dtor$0
 *     _PaintBatch::ConvertWicBitmapToCompositionSurface_::_1_::dtor$2
 *     _PaintBatch::ConvertWicBitmapToCompositionSurface_::_1_::dtor$7
 *     _PaintBatch::PaintMonitor_::_1_::dtor$2
 *     _Wallpaper2::CreateDevice_::_1_::dtor$3
 *     _Wallpaper2::CreateDevice_::_1_::dtor$6
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(a1);
  }
  return result;
}
