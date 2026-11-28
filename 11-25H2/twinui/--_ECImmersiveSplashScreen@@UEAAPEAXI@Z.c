/*
 * XREFs of ??_ECImmersiveSplashScreen@@UEAAPEAXI@Z @ 0x180348390
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CImmersiveSplashScreen@@UEAA@XZ @ 0x180348218 (--1CImmersiveSplashScreen@@UEAA@XZ.c)
 */

CImmersiveSplashScreen *__fastcall CImmersiveSplashScreen::`vector deleting destructor'(
        CImmersiveSplashScreen *this,
        char a2)
{
  CImmersiveSplashScreen::~CImmersiveSplashScreen(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
