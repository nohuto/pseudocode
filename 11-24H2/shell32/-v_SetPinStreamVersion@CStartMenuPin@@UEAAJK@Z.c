/*
 * XREFs of ?v_SetPinStreamVersion@CStartMenuPin@@UEAAJK@Z @ 0x180406560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStartMenuPin::v_SetPinStreamVersion(CStartMenuPin *this, int a2)
{
  return SHRegSetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
           L"FavoritesVersion",
           a2);
}
