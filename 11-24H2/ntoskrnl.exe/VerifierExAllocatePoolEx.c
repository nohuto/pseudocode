/*
 * XREFs of VerifierExAllocatePoolEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall VerifierExAllocatePoolEx(__int64 a1)
{
  LODWORD(a1) = a1 | 0x80;
  return guard_dispatch_icall_no_overrides(a1);
}
