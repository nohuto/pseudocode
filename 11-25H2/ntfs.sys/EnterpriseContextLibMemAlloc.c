/*
 * XREFs of EnterpriseContextLibMemAlloc
 * Callers:
 *     InitSubjectByTokenPointer
 *     QueryAttributes
 *     SrpCreateEnterpriseId
 * Callees:
 *     <none>
 */

PVOID __fastcall EnterpriseContextLibMemAlloc(SIZE_T NumberOfBytes)
{
  KIRQL CurrentIrql; // al
  POOL_FLAGS v3; // rcx

  CurrentIrql = KeGetCurrentIrql();
  v3 = POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED;
  if ( CurrentIrql > 1u )
  {
    v3 = POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED;
  }
  return ExAllocatePool2(v3, NumberOfBytes, 'tCnE');
}
