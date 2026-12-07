/*
 * XREFs of ?SetFindData@FileSystemBindData@wil@@W7EAAJPEBU_WIN32_FIND_DATAW@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetFindData@FileSystemBindData@wil@@UEAAJPEBU_WIN32_FIND_DATAW@@@Z
 */

__int64 __fastcall wil::FileSystemBindData::SetFindData(__int64 a1, const struct _WIN32_FIND_DATAW *a2)
{
  return wil::FileSystemBindData::SetFindData((wil::FileSystemBindData *)(a1 - 8), a2);
}
