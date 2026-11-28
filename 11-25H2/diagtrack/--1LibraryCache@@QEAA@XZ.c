/*
 * XREFs of ??1LibraryCache@@QEAA@XZ @ 0x18034F084
 * Callers:
 *     _dynamic_atexit_destructor_for__g_LibraryCache__ @ 0x18037E880 (_dynamic_atexit_destructor_for__g_LibraryCache__.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall LibraryCache::~LibraryCache(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
