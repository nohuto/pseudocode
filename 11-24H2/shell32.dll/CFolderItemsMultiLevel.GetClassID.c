/*
 * XREFs of ?GetClassID@CFolderItemsMultiLevel@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItemsMultiLevel::GetClassID(CFolderItemsMultiLevel *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_FolderItemsMultiLevel;
  return result;
}
