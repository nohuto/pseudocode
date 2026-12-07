/*
 * XREFs of ?AppNameLoaded@CSplashScreenUIController@@UEAAJPEBGH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetAccessibleName@CSplashScreenUIController@@AEAAJPEBG@Z
 */

__int64 __fastcall CSplashScreenUIController::AppNameLoaded(HWND *this, const unsigned __int16 *a2, int a3)
{
  CSplashScreenUIController::_SetAccessibleName((CSplashScreenUIController *)this, a2);
  if ( a3 )
  {
    SetWindowTextW(this[7], a2);
  }
  return 0LL;
}
