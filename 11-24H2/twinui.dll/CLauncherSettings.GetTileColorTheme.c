/*
 * XREFs of ?GetTileColorTheme@CLauncherSettings@@QEBA?AW4TILE_THEME_SELECTOR@@XZ
 * Callers:
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z
 *     ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z
 * Callees:
 *     ?IsHighContrast@@YAHXZ
 */

__int64 CLauncherSettings::GetTileColorTheme()
{
  unsigned int v0; // ebx
  DWORD SysColor; // eax

  v0 = 0;
  if ( (unsigned int)IsHighContrast() )
  {
    SysColor = GetSysColor(5);
    LOBYTE(v0) = BYTE2(SysColor) + 5 * BYTE1(SysColor) + 2 * (unsigned int)(unsigned __int8)SysColor > 0x400;
    ++v0;
  }
  return v0;
}
