/*
 * XREFs of CmpRecordParseFailure
 * Callers:
 *     CmpCreateChild
 *     CmpCreateHiveRootCell
 *     CmpCreateKeyBody
 *     CmpDoParseKey
 *     CmpDoWritethroughReparse
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpWalkOneLevel
 * Callees:
 *     <none>
 */

void __fastcall CmpRecordParseFailure(__int64 a1, int a2, int a3)
{
  __int64 v3; // rax

  if ( a1 )
  {
    v3 = *(unsigned __int8 *)(a1 + 426);
    if ( (unsigned __int8)v3 < 4u )
    {
      *(_DWORD *)(a1 + 8 * v3 + 428) = a3;
      *(_DWORD *)(a1 + 8LL * (unsigned __int8)(*(_BYTE *)(a1 + 426))++ + 432) = a2;
    }
  }
}
