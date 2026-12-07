/*
 * XREFs of KseHookExAllocatePoolWithTag
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 */

void *__fastcall KseHookExAllocatePoolWithTag(__int64 a1, size_t a2)
{
  void *v3; // rax
  void *v4; // rbx

  v3 = (void *)guard_dispatch_icall_no_overrides(a1);
  v4 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, a2);
  }
  return v4;
}
