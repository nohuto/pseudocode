/*
 * XREFs of ?GetFindData@FileSystemBindData@wil@@W7EAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x180588520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::FileSystemBindData::GetFindData(__int64 a1, struct _WIN32_FIND_DATAW *a2)
{
  return wil::FileSystemBindData::GetFindData((wil::FileSystemBindData *)(a1 - 8), a2);
}
