/*
 * XREFs of CmpValueEnumStackGetCurrentValueHive
 * Callers:
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 * Callees:
 *     CmpValueEnumStackGetEntryAtLayerHeight
 */

__int64 __fastcall CmpValueEnumStackGetCurrentValueHive(__int64 a1)
{
  return *(_QWORD *)CmpValueEnumStackGetEntryAtLayerHeight(a1, *(_WORD *)(a1 + 6));
}
