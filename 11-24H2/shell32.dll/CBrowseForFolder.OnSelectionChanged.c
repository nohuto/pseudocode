/*
 * XREFs of ?OnSelectionChanged@CBrowseForFolder@@UEAAJPEAUIShellItemArray@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z
 */

__int64 __fastcall CBrowseForFolder::OnSelectionChanged(CBrowseForFolder *this, struct IShellItemArray *a2)
{
  CBrowseForFolder::_OnTreeSelectChange((CBrowseForFolder *)((char *)this - 16), 8);
  return 0LL;
}
