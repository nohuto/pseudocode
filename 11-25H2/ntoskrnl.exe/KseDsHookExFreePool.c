/*
 * XREFs of KseDsHookExFreePool
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KsepDsEventPoolFree
 */

void __fastcall KseDsHookExFreePool(__int64 a1)
{
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  guard_dispatch_icall_no_overrides(a1);
  KsepDsEventPoolFree(a1, retaddr, 1701736270);
}
