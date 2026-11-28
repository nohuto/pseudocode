/*
 * XREFs of ?GetTrustLevel@DefaultLocationUtilsImpl@@W7EAAJPEAW4TrustLevel@@@Z @ 0x1803285A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DefaultLocationUtilsImpl::GetTrustLevel(__int64 a1, enum AHE_TYPE *a2)
{
  return CExecuteTypeDelegator::GetValue((CExecuteTypeDelegator *)(a1 - 8), a2);
}
