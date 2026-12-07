/*
 * XREFs of ?_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z
 *     ?RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z
 * Callees:
 *     ?_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 */

__int64 __fastcall CPinnedList::_IncrementRemovedGlobalChangeCount(CPinnedList *this)
{
  int v1; // eax

  v1 = CPinnedList::_GetRemovedGlobalChangeCount(this);
  return SHRegSetDWORD(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage",
           L"FavoritesRemovedChanges",
           v1 + 1);
}
