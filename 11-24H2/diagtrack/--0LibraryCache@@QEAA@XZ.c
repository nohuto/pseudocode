/*
 * XREFs of ??0LibraryCache@@QEAA@XZ @ 0x180350724
 * Callers:
 *     _dynamic_initializer_for__g_LibraryCache__ @ 0x1800115C0 (_dynamic_initializer_for__g_LibraryCache__.c)
 * Callees:
 *     <none>
 */

LibraryCache *__fastcall LibraryCache::LibraryCache(LibraryCache *this)
{
  qword_1804753D8 = (__int64)&lpMem;
  lpMem = &lpMem;
  InitializeCriticalSection(&g_LibraryCache);
  return (LibraryCache *)&g_LibraryCache;
}
