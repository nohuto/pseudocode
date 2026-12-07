/*
 * XREFs of KseDsHookExAllocatePool
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KsepDsEventPoolAllocate
 */

__int64 __fastcall KseDsHookExAllocatePool(__int64 a1, __int64 a2)
{
  int v3; // esi
  __int64 v4; // rbx
  int v6; // [rsp+20h] [rbp-18h]
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  v3 = a1;
  v6 = 1701736270;
  v4 = guard_dispatch_icall_no_overrides(a1);
  KsepDsEventPoolAllocate(v4, retaddr, v3, a2, v6);
  return v4;
}
