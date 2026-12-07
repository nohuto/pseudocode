/*
 * XREFs of _dynamic_initializer_for__g_ListOfSpatialTech__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 *     memset_0
 */

int dynamic_initializer_for__g_ListOfSpatialTech__()
{
  InitializeCriticalSectionEx(&CriticalSection, 0, 0);
  dword_1801E9878 = 0;
  memset_0(&unk_1801E9808, 0, 0x48uLL);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_ListOfSpatialTech__);
}
