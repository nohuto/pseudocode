/*
 * XREFs of ?get_IsLink@CFolderItem@@UEAAJPEAF@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckAttribute@CFolderItem@@AEAAJKPEAF@Z
 */

__int64 __fastcall CFolderItem::get_IsLink(CFolderItem *this, __int16 *a2)
{
  return CFolderItem::_CheckAttribute(this, 0x10000, a2);
}
