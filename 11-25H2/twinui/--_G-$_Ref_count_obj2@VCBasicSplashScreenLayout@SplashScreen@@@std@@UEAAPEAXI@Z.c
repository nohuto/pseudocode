/*
 * XREFs of ??_G?$_Ref_count_obj2@VCBasicSplashScreenLayout@SplashScreen@@@std@@UEAAPEAXI@Z @ 0x180394B00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2<SplashScreen::CBasicSplashScreenLayout>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj2<SplashScreen::CBasicSplashScreenLayout>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  return a1;
}
