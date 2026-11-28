/*
 * XREFs of ?_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z @ 0x18051694C
 * Callers:
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804F6F04 (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?_LoadIconState@CBackPropSheetPage@@IEAAJXZ @ 0x180519114 (-_LoadIconState@CBackPropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180100C3C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SHLoadLegacyRegUIStringW@@YAJPEAUHKEY__@@PEBGPEAGI@Z @ 0x18030D4D4 (-SHLoadLegacyRegUIStringW@@YAJPEAUHKEY__@@PEBGPEAGI@Z.c)
 */

__int64 __fastcall _IconGetRegValueString(
        int a1,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  unsigned int v7; // ebx
  const unsigned __int16 *v10; // rdx
  unsigned int String; // eax
  unsigned int v12; // ebx
  HKEY hKey; // [rsp+30h] [rbp-38h] BYREF

  v7 = 0;
  hKey = 0LL;
  if ( (int)SHRegGetCLSIDKey(a2, a3, 1LL, 0LL, 1, &hKey) >= 0 || (int)SHRegGetCLSIDKey(a2, a3, 0LL, 0LL, 1, &hKey) >= 0 )
  {
    if ( a1 )
      String = SHLoadLegacyRegUIStringW(hKey, v10, a5);
    else
      String = SHRegGetStringEx(hKey, 0LL, a4, 2u, a5, 0x104u);
    v12 = String >> 31;
    RegCloseKey(hKey);
    return v12 ^ 1;
  }
  return v7;
}
