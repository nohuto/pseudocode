/*
 * XREFs of ??1?$async_iterable@UUri@Foundation@Windows@winrt@@@param@winrt@@QEAA@XZ @ 0x18011A100
 * Callers:
 *     _AreStickersPresentOnWallpaper_::_1_::dtor$10 @ 0x18027F8F3 (_AreStickersPresentOnWallpaper_--_1_--dtor$10.c)
 *     _RemoveStickersFromCurrentWallpaper_::_1_::dtor$12 @ 0x18027FCBA (_RemoveStickersFromCurrentWallpaper_--_1_--dtor$12.c)
 *     _LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1_::_1_::dtor$12 @ 0x18028210C (_LockScreenWidgetPackageHelperBase--InstallInboxedPackageAsync$_ResumeCoro$1_--_1_--dtor$12.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::param::async_iterable<winrt::Windows::Foundation::Uri>::~async_iterable<winrt::Windows::Foundation::Uri>(
        _lambda_12ef4a55c56a96ec7ad58335194b061f_ *a1)
{
  if ( !*((_BYTE *)a1 + 8) )
    *(_QWORD *)a1 = 0LL;
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_(a1);
}
