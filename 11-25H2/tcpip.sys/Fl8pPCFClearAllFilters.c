/*
 * XREFs of Fl8pPCFClearAllFilters
 * Callers:
 *     Fl8pPCFSerializedControlUnderLock
 * Callees:
 *     FlpPCFClearFilter
 */

void __fastcall Fl8pPCFClearAllFilters(__int64 a1)
{
  unsigned int *v1; // rbx
  __int64 v3; // rsi

  v1 = *(unsigned int **)(a1 + 984);
  if ( *(_WORD *)(a1 + 982) )
  {
    v3 = *(unsigned __int16 *)(a1 + 982);
    do
    {
      if ( *v1 )
      {
        FlpPCFClearFilter(a1, v1, 1);
      }
      v1 += 4;
      --v3;
    }
    while ( v3 );
  }
}
