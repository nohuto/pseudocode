/*
 * XREFs of FsRtlAddToTunnelCache
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlAddToTunnelCacheEx
 */

void __stdcall FsRtlAddToTunnelCache(
        TUNNEL *Cache,
        ULONGLONG DirectoryKey,
        UNICODE_STRING *ShortName,
        UNICODE_STRING *LongName,
        BOOLEAN KeyByShortName,
        ULONG DataLength,
        void *Data)
{
  FsRtlAddToTunnelCacheEx(Cache, DirectoryKey, ShortName, LongName, KeyByShortName != 0 ? 2 : 0, DataLength, Data);
}
