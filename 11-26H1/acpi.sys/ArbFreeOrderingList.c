/*
 * XREFs of ArbFreeOrderingList
 * Callers:
 *     ArbBuildAssignmentOrdering
 *     ArbDeleteArbiterInstance
 * Callees:
 *     <none>
 */

__int64 __fastcall ArbFreeOrderingList(__int64 a1)
{
  void *v2; // rcx
  __int64 result; // rax

  v2 = *(void **)(a1 + 8);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  result = 0LL;
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  return result;
}
