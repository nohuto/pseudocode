/*
 * XREFs of CmpValueEnumStackEntryInitialize
 * Callers:
 *     CmEnumerateValueFromLayeredKey
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpValueEnumStackInitialize
 *     CmpValueEnumStackStartFromKeyNodeStack
 * Callees:
 *     HvpGetCellContextInitialize
 */

__int64 __fastcall CmpValueEnumStackEntryInitialize(_OWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  return HvpGetCellContextInitialize((__int64)(a1 + 1));
}
