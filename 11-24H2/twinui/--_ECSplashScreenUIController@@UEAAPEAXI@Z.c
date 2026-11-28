/*
 * XREFs of ??_ECSplashScreenUIController@@UEAAPEAXI@Z @ 0x180346F90
 * Callers:
 *     ??_ECSplashScreenUIController@@WBI@EAAPEAXI@Z @ 0x180346E80 (--_ECSplashScreenUIController@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSplashScreenUIController@@UEAA@XZ @ 0x180346C3C (--1CSplashScreenUIController@@UEAA@XZ.c)
 */

CSplashScreenUIController *__fastcall CSplashScreenUIController::`vector deleting destructor'(
        CSplashScreenUIController *this,
        char a2)
{
  CSplashScreenUIController::~CSplashScreenUIController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xB8);
  return this;
}
