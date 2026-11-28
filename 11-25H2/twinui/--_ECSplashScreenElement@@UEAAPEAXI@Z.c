/*
 * XREFs of ??_ECSplashScreenElement@@UEAAPEAXI@Z @ 0x180346230
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSplashScreenElement@@UEAA@XZ @ 0x180345EEC (--1CSplashScreenElement@@UEAA@XZ.c)
 */

CSplashScreenElement *__fastcall CSplashScreenElement::`vector deleting destructor'(
        CSplashScreenElement *this,
        char a2)
{
  CSplashScreenElement::~CSplashScreenElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xF0);
  return this;
}
