/*
 * XREFs of _dynamic_initializer_for__g_LibraryCache__ @ 0x1800115C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0LibraryCache@@QEAA@XZ @ 0x18034F044 (--0LibraryCache@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__g_LibraryCache__(LibraryCache *a1)
{
  LibraryCache::LibraryCache(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_LibraryCache__);
}
