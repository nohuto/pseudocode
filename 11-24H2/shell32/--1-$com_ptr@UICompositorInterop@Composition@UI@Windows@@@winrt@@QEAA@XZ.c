/*
 * XREFs of ??1?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ @ 0x1800DEE90
 * Callers:
 *     _CWallpaperWindow::Initialize_::_1_::dtor$0 @ 0x1805E9789 (_CWallpaperWindow--Initialize_--_1_--dtor$0.c)
 *     _Wallpaper2::CreateDevice_::_1_::dtor$6 @ 0x1805E979B (_Wallpaper2--CreateDevice_--_1_--dtor$6.c)
 *     _CompositionDevice::Initialize_::_1_::dtor$4 @ 0x1805E97AD (_CompositionDevice--Initialize_--_1_--dtor$4.c)
 *     _Wallpaper2::CreateDevice_::_1_::dtor$3 @ 0x1805E97BF (_Wallpaper2--CreateDevice_--_1_--dtor$3.c)
 *     _CompositionDevice::Initialize_::_1_::dtor$1 @ 0x1805E997B (_CompositionDevice--Initialize_--_1_--dtor$1.c)
 *     _CompositionDevice::Initialize_::_1_::dtor$3 @ 0x1805E998D (_CompositionDevice--Initialize_--_1_--dtor$3.c)
 *     _PaintBatch::ConvertWicBitmapToCompositionSurface_::_1_::dtor$0 @ 0x1805E9B13 (_PaintBatch--ConvertWicBitmapToCompositionSurface_--_1_--dtor$0.c)
 *     _PaintBatch::ConvertWicBitmapToCompositionSurface_::_1_::dtor$1 @ 0x1805E9B25 (_PaintBatch--ConvertWicBitmapToCompositionSurface_--_1_--dtor$1.c)
 *     _PaintBatch::ConvertWicBitmapToCompositionSurface_::_1_::dtor$2 @ 0x1805E9B37 (_PaintBatch--ConvertWicBitmapToCompositionSurface_--_1_--dtor$2.c)
 *     _PaintBatch::ConvertWicBitmapToCompositionSurface_::_1_::dtor$7 @ 0x1805E9B49 (_PaintBatch--ConvertWicBitmapToCompositionSurface_--_1_--dtor$7.c)
 *     _CProperTreeHost::ValidateTreeRoot_::_1_::dtor$2 @ 0x1805EA0AA (_CProperTreeHost--ValidateTreeRoot_--_1_--dtor$2.c)
 *     _PaintBatch::PaintMonitor_::_1_::dtor$2 @ 0x1805EAB94 (_PaintBatch--PaintMonitor_--_1_--dtor$2.c)
 *     _CDVDropTarget::DragEnter_::_1_::dtor$0 @ 0x1805EED0A (_CDVDropTarget--DragEnter_--_1_--dtor$0.c)
 *     _DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1_::_1_::dtor$6 @ 0x1805F1C11 (_DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1_--_1_--dtor$6.c)
 *     _CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1_::_1_::dtor$1 @ 0x1805F366B (_CDesktopBrowser--BroadcastSettingsChanged$_ResumeCoro$1_--_1_--dtor$1.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ @ 0x1800AC2A4 (-unconditional_release_ref@-$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(a1);
  return result;
}
