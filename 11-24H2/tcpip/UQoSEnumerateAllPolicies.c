/*
 * XREFs of UQoSEnumerateAllPolicies @ 0x140170A40
 * Callers:
 *     <none>
 * Callees:
 *     UQoSEnumerateAllPoliciesInternal @ 0x140170A78 (UQoSEnumerateAllPoliciesInternal.c)
 */

__int64 __fastcall UQoSEnumerateAllPolicies(__int64 a1, int a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rax

  v6 = a1;
  LODWORD(a1) = 0;
  if ( v6 )
    a1 = *(_QWORD *)(v6 + 56);
  return UQoSEnumerateAllPoliciesInternal(a1, a2, a4, a5, a6);
}
