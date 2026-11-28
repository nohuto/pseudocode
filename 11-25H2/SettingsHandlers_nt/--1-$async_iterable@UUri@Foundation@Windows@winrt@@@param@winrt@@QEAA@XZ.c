/*
 * XREFs of ??1?$async_iterable@UUri@Foundation@Windows@winrt@@@param@winrt@@QEAA@XZ @ 0x180171BCC
 * Callers:
 *     _AreStickersPresentOnWallpaper_::_1_::dtor$10 @ 0x1802D94CE (_AreStickersPresentOnWallpaper_--_1_--dtor$10.c)
 *     _RemoveStickersFromCurrentWallpaper_::_1_::dtor$12 @ 0x1802D97F3 (_RemoveStickersFromCurrentWallpaper_--_1_--dtor$12.c)
 *     _LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1_::_1_::dtor$12 @ 0x1802DBBC6 (_LockScreenWidgetPackageHelperBase--InstallInboxedPackageAsync$_ResumeCoro$1_--_1_--dtor$12.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::param::async_iterable<winrt::Windows::Foundation::Uri>::~async_iterable<winrt::Windows::Foundation::Uri>(
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *a1)
{
  if ( !*((_BYTE *)a1 + 8) )
    *(_QWORD *)a1 = 0LL;
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension(a1);
}
