/*
 * XREFs of ?HampPkgLeaveInsertion@@YAXPEAU_HAM_PACKAGE@@@Z
 * Callers:
 *     ?HampHostCheckCompletePackageInsertion@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampPkgAcquireLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgReleaseLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 */

void __fastcall HampPkgLeaveInsertion(_RTL_SRWLOCK *a1)
{
  HampPkgAcquireLockExclusive(a1);
  LODWORD(a1[42].Ptr) = 0;
  HampPkgReleaseLockExclusive((struct _HAM_PACKAGE *)a1);
  RtlWakeAddressSingle(&a1[42]);
}
