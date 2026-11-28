/*
 * XREFs of ??1?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ @ 0x1800DD81C
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x1801AF718 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 *     _CWallpaperWindow::Initialize_::_1_::dtor$0 @ 0x1805FFF1E (_CWallpaperWindow--Initialize_--_1_--dtor$0.c)
 *     _CProperTreeHost::ValidateTreeRoot_::_1_::dtor$2 @ 0x1805FFF54 (_CProperTreeHost--ValidateTreeRoot_--_1_--dtor$2.c)
 *     _PaintBatch::ConvertWicBitmapToCompositionSurface_::_1_::dtor$0 @ 0x1805FFF66 (_PaintBatch--ConvertWicBitmapToCompositionSurface_--_1_--dtor$0.c)
 *     _PaintBatch::ConvertWicBitmapToCompositionSurface_::_1_::dtor$7 @ 0x1805FFF8A (_PaintBatch--ConvertWicBitmapToCompositionSurface_--_1_--dtor$7.c)
 *     _CompositionDevice::Initialize_::_1_::dtor$1 @ 0x1806001E3 (_CompositionDevice--Initialize_--_1_--dtor$1.c)
 *     _CompositionDevice::Initialize_::_1_::dtor$4 @ 0x1806001F5 (_CompositionDevice--Initialize_--_1_--dtor$4.c)
 *     _CompositionDevice::Initialize_::_1_::dtor$3 @ 0x180600207 (_CompositionDevice--Initialize_--_1_--dtor$3.c)
 *     _Wallpaper2::CreateDevice_::_1_::dtor$6 @ 0x18060022B (_Wallpaper2--CreateDevice_--_1_--dtor$6.c)
 *     _Wallpaper2::CreateDevice_::_1_::dtor$3 @ 0x18060023D (_Wallpaper2--CreateDevice_--_1_--dtor$3.c)
 *     _CTranscodedImage::GetWallpaperSurface_::_1_::dtor$7 @ 0x1806005A3 (_CTranscodedImage--GetWallpaperSurface_--_1_--dtor$7.c)
 *     _PaintBatch::ConvertWicBitmapToCompositionSurface_::_1_::dtor$2 @ 0x1806005B5 (_PaintBatch--ConvertWicBitmapToCompositionSurface_--_1_--dtor$2.c)
 *     _PaintBatch::PaintMonitor_::_1_::dtor$2 @ 0x180601470 (_PaintBatch--PaintMonitor_--_1_--dtor$2.c)
 *     _CDVDropTarget::DragEnter_::_1_::dtor$0 @ 0x180605A85 (_CDVDropTarget--DragEnter_--_1_--dtor$0.c)
 *     _DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1_::_1_::dtor$6 @ 0x180608AA7 (_DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1_--_1_--dtor$6.c)
 *     _CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1_::_1_::dtor$1 @ 0x18060A594 (_CDesktopBrowser--BroadcastSettingsChanged$_ResumeCoro$1_--_1_--dtor$1.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ @ 0x180086694 (-unconditional_release_ref@-$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(a1);
  return result;
}
