/*
 * XREFs of ??1CSplashScreenConfiguration@SplashScreen@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VCSplashScreenConfiguration@SplashScreen@@@std@@EEAAXXZ
 *     __lambda_9b43a172a972ad8442ec3af86449c1e7_::operator()_::_1_::dtor$0
 *     _lambda_9b43a172a972ad8442ec3af86449c1e7_::operator()
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall SplashScreen::CSplashScreenConfiguration::~CSplashScreenConfiguration(HKEY *this)
{
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(this + 11);
  std::wstring::_Tidy_deallocate((__int64)(this + 6));
  std::wstring::_Tidy_deallocate((__int64)(this + 2));
}
