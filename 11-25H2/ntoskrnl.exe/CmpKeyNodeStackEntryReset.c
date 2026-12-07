/*
 * XREFs of CmpKeyNodeStackEntryReset
 * Callers:
 *     CmpKeyEnumStackAdvanceInternal
 *     CmpKeyEnumStackNotifyPromotion
 *     CmpResetKeyNodeStack
 * Callees:
 *     CmpKeyNodeStackEntryCleanup
 *     CmpKeyNodeStackEntryInitialize
 */

__int64 __fastcall CmpKeyNodeStackEntryReset(__int64 *a1)
{
  CmpKeyNodeStackEntryCleanup(a1);
  return CmpKeyNodeStackEntryInitialize((__int64)a1);
}
