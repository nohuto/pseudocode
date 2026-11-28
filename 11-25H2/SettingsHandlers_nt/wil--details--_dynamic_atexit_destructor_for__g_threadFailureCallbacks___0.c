/*
 * XREFs of wil::details::_dynamic_atexit_destructor_for__g_threadFailureCallbacks___0 @ 0x1802F5550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *wil::details::_dynamic_atexit_destructor_for__g_threadFailureCallbacks___0()
{
  _QWORD **v0; // rdi
  _QWORD *v1; // rsi
  void *v2; // rbx
  HANDLE ProcessHeap; // rax
  void *result; // rax

  v0 = (_QWORD **)&wil::details::g_threadFailureCallbacks;
  do
  {
    v1 = *v0;
    while ( v1 )
    {
      v2 = v1;
      v1 = (_QWORD *)v1[1];
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v2);
    }
    *v0 = 0LL;
    result = &g_header_init_InitializeResultHeader;
    ++v0;
  }
  while ( v0 != (_QWORD **)&g_header_init_InitializeResultHeader );
  return result;
}
