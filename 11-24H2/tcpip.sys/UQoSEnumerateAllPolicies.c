/*
 * XREFs of UQoSEnumerateAllPolicies
 * Callers:
 *     <none>
 * Callees:
 *     UQoSEnumerateAllPoliciesInternal
 */

__int64 __fastcall UQoSEnumerateAllPolicies(__int64 a1, int a2, __int64 a3, __int64 a4, unsigned int *a5, _DWORD *a6)
{
  __int64 v7; // rcx

  v7 = 0LL;
  if ( a1 )
  {
    v7 = *(_QWORD *)(a1 + 56);
  }
  return UQoSEnumerateAllPoliciesInternal(v7, a2, a4, a5, a6);
}
