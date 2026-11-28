/*
 * XREFs of ??_ECImmersiveSplashScreenCF@@EEAAPEAXI@Z @ 0x180344FF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CImmersiveSplashScreenCF@@EEAA@XZ @ 0x180344F7C (--1CImmersiveSplashScreenCF@@EEAA@XZ.c)
 */

CImmersiveSplashScreenCF *__fastcall CImmersiveSplashScreenCF::`vector deleting destructor'(
        CImmersiveSplashScreenCF *this,
        char a2)
{
  CImmersiveSplashScreenCF::~CImmersiveSplashScreenCF(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
