/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x140033934
 * Callers:
 *     InitSubjectByTokenPointer @ 0x1400333A8 (InitSubjectByTokenPointer.c)
 *     QueryAttributes @ 0x1400336CC (QueryAttributes.c)
 *     SrpCreateEnterpriseId @ 0x140059F4C (SrpCreateEnterpriseId.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(__int64 a1)
{
  KIRQL CurrentIrql; // al
  __int64 v3; // rcx

  CurrentIrql = KeGetCurrentIrql();
  v3 = 258LL;
  if ( CurrentIrql > 1u )
    v3 = 66LL;
  return ExAllocatePool2(v3, a1, 1950576197LL);
}
