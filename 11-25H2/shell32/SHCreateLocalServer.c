/*
 * XREFs of SHCreateLocalServer @ 0x1800B3030
 * Callers:
 *     SHGetThreadUndoManager @ 0x18006B5C0 (SHGetThreadUndoManager.c)
 *     SHELL32_SHCreateLocalServer @ 0x18030AED0 (SHELL32_SHCreateLocalServer.c)
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z @ 0x1804CBBF0 (-RegisterWindow@CDesktopBrowser@@UEAAJHH@Z.c)
 * Callees:
 *     ?IsLowMICProcess@@YAHXZ @ 0x1800B30A8 (-IsLowMICProcess@@YAHXZ.c)
 *     ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z @ 0x1800B30D8 (-_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z.c)
 */

HRESULT __fastcall SHCreateLocalServer(struct _GUID *a1, int a2, const IID *a3, LPVOID *a4)
{
  if ( (unsigned int)IsLowMICProcess() )
  {
    *a4 = 0LL;
    return -2147024891;
  }
  else
  {
    _CreateDesktopLocalServer(a1, 0);
    return CoCreateInstance(a1, 0LL, a2 | 4, a3, a4);
  }
}
