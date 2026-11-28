/*
 * XREFs of ?GetIconCachePath@@YAJPEAGI@Z @ 0x1800DB630
 * Callers:
 *     IconCacheSave @ 0x1800D9618 (IconCacheSave.c)
 *     IconCacheRestore @ 0x1801E4D84 (IconCacheRestore.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall GetIconCachePath(PWSTR pszPath)
{
  HRESULT result; // eax

  result = SHGetFolderPathEx(&FOLDERID_LocalAppData, 0x8000LL, 0LL, pszPath, 260);
  if ( result >= 0 )
    return PathCchAppend(pszPath, 0x104uLL, L"IconCache.db");
  return result;
}
