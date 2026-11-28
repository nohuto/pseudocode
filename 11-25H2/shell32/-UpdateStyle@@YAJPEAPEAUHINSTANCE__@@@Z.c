/*
 * XREFs of ?UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z @ 0x1800EE8B8
 * Callers:
 *     ?DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z @ 0x1800EE73C (-DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z.c)
 *     ?DUI_ShellStyleSheet_InitProcess@@YAJXZ @ 0x1801AEF28 (-DUI_ShellStyleSheet_InitProcess@@YAJXZ.c)
 * Callees:
 *     ?DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x18001D784 (-DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z.c)
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z @ 0x1800EEC14 (-GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z.c)
 *     SHLocalStrDupW @ 0x1801A7BB8 (SHLocalStrDupW.c)
 */

__int64 __fastcall UpdateStyle(HINSTANCE *a1)
{
  HINSTANCE ShellStyleHInstance; // rsi
  int UIFileFromResources; // ebx
  HLOCAL v4; // rcx
  LPCWSTR pszStr2; // [rsp+40h] [rbp+20h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp+28h] BYREF
  const WCHAR *v8; // [rsp+50h] [rbp+30h] BYREF

  if ( a1 )
    *a1 = 0LL;
  pszStr2 = 0LL;
  ShellStyleHInstance = GetShellStyleHInstance((LPWSTR *)&pszStr2);
  if ( ShellStyleHInstance )
  {
    UIFileFromResources = 0;
    EnterCriticalSection(&g_csStyle);
    if ( !g_pszCurrentThemePath || StrCmpICW(g_pszCurrentThemePath, pszStr2) )
    {
      hMem = 0LL;
      UIFileFromResources = DUI_LoadUIFileFromResources(ShellStyleHInstance, 1u, (unsigned __int16 **)&hMem);
      if ( UIFileFromResources >= 0 )
      {
        v8 = 0LL;
        UIFileFromResources = SHLocalStrDupW(pszStr2, &v8);
        if ( UIFileFromResources < 0 )
        {
          v4 = hMem;
        }
        else
        {
          LocalFree((HLOCAL)g_pszCurrentThemePath);
          g_pszCurrentThemePath = v8;
          LocalFree(g_pszStyles);
          v4 = 0LL;
          g_pszStyles = hMem;
        }
        LocalFree(v4);
      }
    }
    LeaveCriticalSection(&g_csStyle);
    CoTaskMemFree((LPVOID)pszStr2);
    if ( UIFileFromResources >= 0 && a1 )
      *a1 = ShellStyleHInstance;
    else
      FreeLibrary(ShellStyleHInstance);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)UIFileFromResources;
}
