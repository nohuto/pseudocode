/*
 * XREFs of ?get_IsFileSystem@CFolderItem@@UEAAJPEAF@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckAttribute@CFolderItem@@AEAAJKPEAF@Z
 */

__int64 __fastcall CFolderItem::get_IsFileSystem(CFolderItem *this, __int16 *a2)
{
  return CFolderItem::_CheckAttribute(this, 0x40000000, a2);
}
