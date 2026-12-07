/*
 * XREFs of ??1?$async_iterable@UUri@Foundation@Windows@winrt@@@param@winrt@@QEAA@XZ
 * Callers:
 *     _AreStickersPresentOnWallpaper_::_1_::dtor$10
 *     _LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1_::_1_::dtor$12
 *     _RemoveStickersFromCurrentWallpaper_::_1_::dtor$12
 * Callees:
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
 */

void __fastcall winrt::param::async_iterable<winrt::Windows::Foundation::Uri>::~async_iterable<winrt::Windows::Foundation::Uri>(
        _lambda_12ef4a55c56a96ec7ad58335194b061f_ *a1)
{
  if ( !*((_BYTE *)a1 + 8) )
  {
    *(_QWORD *)a1 = 0LL;
  }
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_(a1);
}
