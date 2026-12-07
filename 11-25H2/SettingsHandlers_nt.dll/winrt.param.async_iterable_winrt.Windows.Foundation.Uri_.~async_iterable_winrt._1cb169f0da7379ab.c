/*
 * XREFs of ??1?$async_iterable@UUri@Foundation@Windows@winrt@@@param@winrt@@QEAA@XZ
 * Callers:
 *     _AreStickersPresentOnWallpaper_::_1_::dtor$10
 *     _LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1_::_1_::dtor$12
 *     _RemoveStickersFromCurrentWallpaper_::_1_::dtor$12
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 */

void __fastcall winrt::param::async_iterable<winrt::Windows::Foundation::Uri>::~async_iterable<winrt::Windows::Foundation::Uri>(
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *a1)
{
  if ( !*((_BYTE *)a1 + 8) )
  {
    *(_QWORD *)a1 = 0LL;
  }
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension(a1);
}
