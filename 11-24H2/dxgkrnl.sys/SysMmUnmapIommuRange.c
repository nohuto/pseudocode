/*
 * XREFs of ?SysMmUnmapIommuRange@@YAXPEAUSYSMM_ADAPTER@@_KPEAU_MDL@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SmmUnmapMdlFromIommu@@YAXPEAUSYSMM_IOMMU@@_KPEAU_MDL@@_N@Z
 */

void __fastcall SysMmUnmapIommuRange(struct SYSMM_ADAPTER *a1, __int64 a2, struct _MDL *a3, char a4)
{
  KIRQL CurrentIrql; // bp
  char v9; // r9

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql >= 2u )
  {
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)a1 + 18);
  }
  else
  {
    ExAcquirePushLockSharedEx((PULONG_PTR)a1 + 10, 0);
  }
  v9 = 0;
  if ( a4 || (dword_14016C800 & 4) != 0 )
  {
    v9 = 1;
  }
  SmmUnmapMdlFromIommu((struct SYSMM_ADAPTER *)((char *)a1 + 64), a2, a3, v9);
  if ( CurrentIrql >= 2u )
  {
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)a1 + 18);
  }
  else
  {
    ExReleasePushLockSharedEx((PULONG_PTR)a1 + 10, 0);
  }
}
