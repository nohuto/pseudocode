/*
 * XREFs of ?v_SetPinStreamVersion@CStartMenuPin@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 */

__int64 __fastcall CStartMenuPin::v_SetPinStreamVersion(CStartMenuPin *this, int a2)
{
  return SHRegSetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
           L"FavoritesVersion",
           a2);
}
