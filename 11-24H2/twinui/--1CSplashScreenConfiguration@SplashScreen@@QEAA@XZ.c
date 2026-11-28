/*
 * XREFs of ??1CSplashScreenConfiguration@SplashScreen@@QEAA@XZ @ 0x180346BDC
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VCSplashScreenConfiguration@SplashScreen@@@std@@EEAAXXZ @ 0x180347810 (-_Destroy@-$_Ref_count_obj2@VCSplashScreenConfiguration@SplashScreen@@@std@@EEAAXXZ.c)
 *     _lambda_9b43a172a972ad8442ec3af86449c1e7_::operator() @ 0x180348F70 (_lambda_9b43a172a972ad8442ec3af86449c1e7_--operator().c)
 *     __lambda_9b43a172a972ad8442ec3af86449c1e7_::operator()_::_1_::dtor$0 @ 0x1803C35D7 (__lambda_9b43a172a972ad8442ec3af86449c1e7_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180020544 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180106468 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall SplashScreen::CSplashScreenConfiguration::~CSplashScreenConfiguration(HKEY *this)
{
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(this + 11);
  std::wstring::_Tidy_deallocate((__int64)(this + 6));
  std::wstring::_Tidy_deallocate((__int64)(this + 2));
}
