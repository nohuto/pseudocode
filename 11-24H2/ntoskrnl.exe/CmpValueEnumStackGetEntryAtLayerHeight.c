/*
 * XREFs of CmpValueEnumStackGetEntryAtLayerHeight
 * Callers:
 *     CmpSortedValueEnumStackAdvanceInternal
 *     CmpSortedValueEnumStackCleanup
 *     CmpSortedValueEnumStackStartFromKeyNodeStack
 *     CmpValueEnumStackAdvance
 *     CmpValueEnumStackCleanup
 *     CmpValueEnumStackGetCurrentValueHive
 *     CmpValueEnumStackMatchingValueInUpperLayer
 *     CmpValueEnumStackStartFromKeyNodeStack
 * Callees:
 *     <none>
 */

__int64 __fastcall CmpValueEnumStackGetEntryAtLayerHeight(__int64 a1, __int16 a2)
{
  if ( a2 >= 2 )
  {
    return *(_QWORD *)(a1 + 80) + 32 * (a2 - 2LL);
  }
  else
  {
    return a1 + 32LL * a2 + 16;
  }
}
