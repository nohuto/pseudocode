/*
 * XREFs of ?GetIconCachePath@@YAJPEAGI@Z @ 0x180076AB8
 * Callers:
 *     IconCacheSave @ 0x180074A48 (IconCacheSave.c)
 *     IconCacheRestore @ 0x1801E8B04 (IconCacheRestore.c)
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
