/*
 * XREFs of VerifierMmMapLockedPages
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ViTargetAddToCounter
 */

__int64 __fastcall VerifierMmMapLockedPages(__int64 a1)
{
  __int64 v2; // rbx
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v2 = guard_dispatch_icall_no_overrides(a1);
  if ( v2 && (MmVerifierData & 0x1000) != 0 )
  {
    ViTargetAddToCounter(retaddr, 0xC8u, 0xD0u, *(unsigned int *)(a1 + 40));
  }
  return v2;
}
