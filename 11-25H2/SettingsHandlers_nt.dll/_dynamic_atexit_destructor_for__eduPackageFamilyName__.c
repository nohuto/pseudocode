/*
 * XREFs of _dynamic_atexit_destructor_for__eduPackageFamilyName__
 * Callers:
 *     <none>
 * Callees:
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ
 *     WINRT_IMPL_GetProcessHeap
 *     WINRT_IMPL_HeapFree
 */

void dynamic_atexit_destructor_for__eduPackageFamilyName__()
{
  void *v0; // rbx
  HANDLE ProcessHeap; // rax

  v0 = qword_18042E968;
  if ( qword_18042E968 )
  {
    if ( !(unsigned int)winrt::impl::atomic_ref_count::operator--((volatile signed __int32 *)qword_18042E968 + 6) )
    {
      ProcessHeap = WINRT_IMPL_GetProcessHeap();
      WINRT_IMPL_HeapFree(ProcessHeap, 0, v0);
    }
    qword_18042E968 = 0LL;
  }
}
