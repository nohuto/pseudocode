/*
 * XREFs of ??_GCSplashScreenEvents@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECSplashScreenEvents@@GCI@EAAPEAXI@Z
 * Callees:
 *     ??1CSplashScreenEvents@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSplashScreenEvents *__fastcall CSplashScreenEvents::`scalar deleting destructor'(CSplashScreenEvents *this, char a2)
{
  CSplashScreenEvents::~CSplashScreenEvents(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x78);
  }
  return this;
}
