/*
 * XREFs of VerifierExAllocatePoolEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall VerifierExAllocatePoolEx(__int64 a1, __int64 a2, unsigned int a3)
{
  int v4; // [rsp+20h] [rbp-38h]
  int v5; // [rsp+30h] [rbp-28h]
  void *retaddr; // [rsp+58h] [rbp+0h]

  LODWORD(a1) = a1 | 0x80;
  v5 = 0;
  v4 = 32;
  return guard_dispatch_icall_no_overrides(a1, 0LL, a2, a3, v4, 0LL, v5, retaddr, VfHandlePoolAlloc);
}
