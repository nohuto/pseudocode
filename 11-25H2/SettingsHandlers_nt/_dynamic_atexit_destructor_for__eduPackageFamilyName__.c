/*
 * XREFs of _dynamic_atexit_destructor_for__eduPackageFamilyName__ @ 0x1802F40E0
 * Callers:
 *     <none>
 * Callees:
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ @ 0x180059D80 (--Fatomic_ref_count@impl@winrt@@QEAAIXZ.c)
 *     WINRT_IMPL_GetProcessHeap @ 0x18005E9BE (WINRT_IMPL_GetProcessHeap.c)
 *     WINRT_IMPL_HeapFree @ 0x18005E9E2 (WINRT_IMPL_HeapFree.c)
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
