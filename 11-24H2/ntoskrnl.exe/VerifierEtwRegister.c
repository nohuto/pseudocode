/*
 * XREFs of VerifierEtwRegister
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfTargetEtwRegister
 */

__int64 __fastcall VerifierEtwRegister(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  int v5; // ebx
  unsigned __int64 retaddr; // [rsp+38h] [rbp+0h]

  v5 = guard_dispatch_icall_no_overrides(a1);
  if ( v5 >= 0 )
  {
    VfTargetEtwRegister(*a4, retaddr);
  }
  return (unsigned int)v5;
}
