/*
 * XREFs of AuthzBasepMemAlloc
 * Callers:
 *     AuthzBasepAllocateClaimCollectionNoLists
 *     AuthzBasepAllocateSecurityAttributesList
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     AuthzBasepUnicodeStringFromOperandValue
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall AuthzBasepMemAlloc(SIZE_T NumberOfBytes, __int64 a2, ULONG a3)
{
  POOL_FLAGS v4; // rcx

  v4 = POOL_FLAG_PAGED;
  if ( KeGetCurrentIrql() >= 2u )
  {
    v4 = POOL_FLAG_NON_PAGED;
  }
  return ExAllocatePool2(v4, NumberOfBytes, a3);
}
