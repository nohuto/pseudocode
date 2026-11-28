/*
 * XREFs of ?_SetAccessibleName@CSplashScreenUIController@@AEAAJPEBG@Z @ 0x180347B74
 * Callers:
 *     ?AppNameLoaded@CSplashScreenUIController@@UEAAJPEBGH@Z @ 0x180346FD0 (-AppNameLoaded@CSplashScreenUIController@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x1803750C8 (ShellConstructMessageStringW.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenUIController::_SetAccessibleName(DirectUI::Element **this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  unsigned __int16 *v4; // rdi

  if ( this[8] )
  {
    v4 = (unsigned __int16 *)ShellConstructMessageStringW(g_hInstance, 9002LL, a2);
    LocalFree(0LL);
    if ( v4 )
      v3 = DirectUI::Element::SetAccName(this[8], v4);
    else
      v3 = -2147467259;
    LocalFree(v4);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v3;
}
