/*
 * XREFs of ATL::_dynamic_initializer_for__g_strheap__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int ATL::_dynamic_initializer_for__g_strheap__()
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  byte_180069B30 = 0;
  ATL::g_strheap = &ATL::CWin32Heap::`vftable';
  qword_180069B28 = (__int64)ProcessHeap;
  return atexit((void (__cdecl *)())ATL::_dynamic_atexit_destructor_for__g_strheap__);
}
