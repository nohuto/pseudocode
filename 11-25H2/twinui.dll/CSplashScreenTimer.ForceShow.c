/*
 * XREFs of ?ForceShow@CSplashScreenTimer@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowImage@CSplashScreenTimer@@AEAAJXZ
 */

__int64 __fastcall CSplashScreenTimer::ForceShow(CSplashScreenTimer *this)
{
  UINT v1; // r8d

  v1 = *((_DWORD *)this + 27);
  if ( v1 )
  {
    SetTimer(*((HWND *)this + 11), 1uLL, v1, 0LL);
  }
  else
  {
    *((_BYTE *)this + 96) = 1;
  }
  return CSplashScreenTimer::_ShowImage((CSplashScreenTimer *)((char *)this - 16));
}
