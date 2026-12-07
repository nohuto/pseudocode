/*
 * XREFs of ?_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ
 * Callers:
 *     ?_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CPinnedList::_GetRemovedGlobalChangeCount(CPinnedList *this)
{
  unsigned int v1; // ebx
  LSTATUS ValueW; // eax
  bool v3; // sf
  unsigned int v5; // [rsp+40h] [rbp-18h] BYREF
  DWORD v6; // [rsp+44h] [rbp-14h] BYREF

  v1 = 0;
  v6 = 4;
  v5 = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage",
             L"FavoritesRemovedChanges",
             0x10u,
             0LL,
             &v5,
             &v6);
  v3 = ValueW < 0;
  if ( ValueW > 0 )
  {
    v3 = 1;
  }
  if ( !v3 )
  {
    return v5;
  }
  return v1;
}
