/*
 * XREFs of ?_GetHDPA@CFolderItemsMultiLevel@@IEAAPEAU_DPA@@XZ
 * Callers:
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ
 *     ?InsertItem@CFolderItemsMultiLevel@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z
 * Callees:
 *     DPA_Create
 */

HDPA __fastcall CFolderItemsMultiLevel::_GetHDPA(CFolderItemsMultiLevel *this)
{
  HDPA result; // rax

  result = (HDPA)*((_QWORD *)this + 12);
  if ( !result )
  {
    result = DPA_Create(0);
    *((_QWORD *)this + 12) = result;
  }
  return result;
}
