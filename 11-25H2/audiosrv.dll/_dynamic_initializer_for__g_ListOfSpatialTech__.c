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
  dword_1801D5618 = 0;
  memset_0(&unk_1801D55A8, 0, 0x48uLL);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_ListOfSpatialTech__);
}
