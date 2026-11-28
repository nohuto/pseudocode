/*
 * XREFs of ATL::_dynamic_initializer_for__g_strheap__ @ 0x18000BA80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int ATL::_dynamic_initializer_for__g_strheap__()
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  byte_1803B3688 = 0;
  ATL::g_strheap = &ATL::CWin32Heap::`vftable';
  qword_1803B3680 = (__int64)ProcessHeap;
  return atexit((void (__cdecl *)())ATL::_dynamic_atexit_destructor_for__g_strheap__);
}
