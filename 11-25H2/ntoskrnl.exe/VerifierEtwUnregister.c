/*
 * XREFs of VerifierEtwUnregister
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfTargetEtwUnregister
 */

__int64 __fastcall VerifierEtwUnregister(__int64 a1)
{
  unsigned __int64 retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 )
  {
    VfTargetEtwUnregister(a1, retaddr);
  }
  return guard_dispatch_icall_no_overrides(a1);
}
