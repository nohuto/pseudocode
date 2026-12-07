/*
 * XREFs of ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ
 * Callers:
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__@@@Z
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

__int64 CSlideshowSettings::s_PolicyAllowsSlideshow(void)
{
  unsigned int v0; // ebx
  unsigned int v1; // r9d
  DWORD pdwValue; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+48h] [rbp+10h] BYREF

  v0 = 1;
  if ( !GetSystemMetrics(67) )
  {
    pdwValue = 0;
    v4 = 0;
    if ( SLGetWindowsInformationDWORD(L"Personalization-Enabled", &pdwValue) >= 0
      && pdwValue
      && (!IsOS(0x1Du)
       || (int)SHRegGetBOOLWithREGSAM(
                 HKEY_LOCAL_MACHINE,
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
                 L"AllowPersonalization",
                 v1,
                 &v4) >= 0
       && v4) )
    {
      return 0;
    }
  }
  return v0;
}
