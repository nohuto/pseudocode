/*
 * XREFs of ?OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@W4ImmersiveContextMenuOptions@@@Z @ 0x1805983EC
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x180114CA8 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?GetCurrentThemeForOverrides@ImmersiveContextMenuHelper@@YAPEAXPEAUHWND__@@W4ImmersiveContextMenuOptions@@_N@Z @ 0x180598350 (-GetCurrentThemeForOverrides@ImmersiveContextMenuHelper@@YAPEAXPEAUHWND__@@W4ImmersiveContextMen.c)
 */

__int64 __fastcall ImmersiveContextMenuHelper::OverrideBackgroundColor(HMENU a1, HWND a2, char a3)
{
  HRESULT ThemeColor; // ebx
  HTHEME CurrentThemeForOverrides; // rdi
  MENUINFO v7; // [rsp+30h] [rbp-38h] BYREF
  COLORREF color; // [rsp+88h] [rbp+20h] BYREF

  v7.cbSize = 40;
  v7.fMask = -2147483646;
  ThemeColor = -2147418113;
  memset(&v7.dwStyle, 0, 32);
  CurrentThemeForOverrides = ImmersiveContextMenuHelper::GetCurrentThemeForOverrides(a2, a3);
  if ( CurrentThemeForOverrides )
  {
    color = 0;
    ThemeColor = GetThemeColor(CurrentThemeForOverrides, 9, 0, 3802, &color);
    if ( ThemeColor >= 0 )
    {
      v7.hbrBack = CreateSolidBrush(color);
      if ( SetMenuInfo(a1, &v7) )
        ThemeColor = 0;
      else
        ThemeColor = ResultFromKnownLastError();
    }
    CloseThemeData(CurrentThemeForOverrides);
  }
  return (unsigned int)ThemeColor;
}
