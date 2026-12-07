/*
 * XREFs of LdrpCondenseGraph
 * Callers:
 *     LdrpLoadDllInternal
 *     LdrpPrepareModuleForExecution
 * Callees:
 *     LdrpCondenseGraphRecurse
 */

void __fastcall LdrpCondenseGraph(__int64 a1)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  if ( *(int *)(a1 + 56) < 6 )
  {
    v1 = 0;
    v2 = 1LL;
    LdrpCondenseGraphRecurse(a1, &v1, &v2);
  }
}
