/*
 * XREFs of AlepCleanupModifiedConnectRedirectLayerData
 * Callers:
 *     AleInspectConnectRequest
 *     AleInspectConnectRequestComplete
 * Callees:
 *     AlepFreeCloneConnectRedirectLayerData
 */

void __fastcall AlepCleanupModifiedConnectRedirectLayerData(ULONG_PTR a1)
{
  ULONG_PTR v1; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v1 = 0LL;
    do
    {
      AlepFreeCloneConnectRedirectLayerData(a1, &v1);
      a1 = v1;
    }
    while ( v1 );
  }
}
