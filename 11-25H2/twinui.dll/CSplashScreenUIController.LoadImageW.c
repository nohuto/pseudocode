/*
 * XREFs of ?LoadImageW@CSplashScreenUIController@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ
 */

__int64 __fastcall CSplashScreenUIController::LoadImageW(struct IUnknown *this)
{
  if ( this[8].lpVtbl )
  {
    return CSplashScreenUIController::_LoadImageAsync(this);
  }
  else
  {
    return 2147549183LL;
  }
}
