/*
 * XREFs of ?_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z
 * Callers:
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z
 *     ?_LoadIconState@CBackPropSheetPage@@IEAAJXZ
 * Callees:
 *     ?SHLoadLegacyRegUIStringW@@YAJPEAUHKEY__@@PEBGPEAGI@Z
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     __security_check_cookie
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
  unsigned __int16 *v14; // [rsp+20h] [rbp-48h]
  unsigned __int16 *v15; // [rsp+20h] [rbp-48h]
  HKEY hKey; // [rsp+30h] [rbp-38h] BYREF

  LODWORD(v14) = 1;
  v7 = 0;
  hKey = 0LL;
  if ( (int)SHRegGetCLSIDKey((__int64)a2, (__int64)a3, 1LL, 0LL, (__int64)v14, (__int64)&hKey) >= 0
    || (LODWORD(v15) = 1, (int)SHRegGetCLSIDKey((__int64)a2, (__int64)a3, 0LL, 0LL, (__int64)v15, (__int64)&hKey) >= 0) )
  {
    if ( a1 )
    {
      String = SHLoadLegacyRegUIStringW((__int64)hKey, v10, a5);
    }
    else
    {
      String = SHRegGetStringEx(hKey, 0LL, a4, 2u, a5, 0x104u);
    }
    v12 = String >> 31;
    RegCloseKey(hKey);
    return v12 ^ 1;
  }
  return v7;
}
