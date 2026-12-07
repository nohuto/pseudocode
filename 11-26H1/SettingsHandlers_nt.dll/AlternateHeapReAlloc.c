/*
 * XREFs of ?AlternateHeapReAlloc@@YAJPEAX_K1PEAPEAX@Z
 * Callers:
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall AlternateHeapReAlloc(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  void *v5; // rax

  v5 = (void *)_o_realloc(a1, a3);
  if ( !v5 )
  {
    return 2147942414LL;
  }
  *a4 = v5;
  return 0LL;
}
