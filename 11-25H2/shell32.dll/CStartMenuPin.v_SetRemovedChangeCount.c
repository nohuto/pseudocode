/*
 * XREFs of ?v_SetRemovedChangeCount@CStartMenuPin@@MEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 */

__int64 __fastcall CStartMenuPin::v_SetRemovedChangeCount(CStartMenuPin *this, int a2)
{
  return SHRegSetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
           L"FavoritesRemovedChanges",
           a2);
}
