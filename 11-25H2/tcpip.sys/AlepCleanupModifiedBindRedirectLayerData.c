/*
 * XREFs of AlepCleanupModifiedBindRedirectLayerData
 * Callers:
 *     AleInspectBindRequest
 *     AleInspectBindRequestComplete
 * Callees:
 *     AlepFreeCloneBindRedirectLayerData
 */

void __fastcall AlepCleanupModifiedBindRedirectLayerData(ULONG_PTR a1)
{
  ULONG_PTR v1; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v1 = 0LL;
    do
    {
      AlepFreeCloneBindRedirectLayerData(a1, (__int64 *)&v1);
      a1 = v1;
    }
    while ( v1 );
  }
}
