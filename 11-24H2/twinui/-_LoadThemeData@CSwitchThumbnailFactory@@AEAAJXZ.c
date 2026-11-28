/*
 * XREFs of ?_LoadThemeData@CSwitchThumbnailFactory@@AEAAJXZ @ 0x180045BE8
 * Callers:
 *     ?RuntimeClassInitialize@CSwitchThumbnailFactory@@QEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180045ACC (-RuntimeClassInitialize@CSwitchThumbnailFactory@@QEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOL.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchThumbnailFactory::_LoadThemeData(CSwitchThumbnailFactory *this)
{
  HTHEME v2; // rdi
  HRESULT ThemeInt; // ebx
  int piVal; // [rsp+48h] [rbp+10h] BYREF

  v2 = OpenThemeData(0LL, L"DWMWINDOW");
  if ( v2 )
  {
    ThemeInt = GetThemeInt(v2, 63, 0, 2403, (int *)this + 12);
    if ( ThemeInt >= 0 )
    {
      ThemeInt = GetThemeColor(v2, 63, 0, 3801, (COLORREF *)this + 13);
      if ( ThemeInt >= 0 )
      {
        piVal = 0;
        ThemeInt = GetThemeInt(v2, 63, 0, 2402, &piVal);
        if ( ThemeInt >= 0 )
          *((_BYTE *)this + 56) = piVal;
      }
    }
    CloseThemeData(v2);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)ThemeInt;
}
