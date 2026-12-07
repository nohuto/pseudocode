/*
 * XREFs of ?DpiFdoCleanupFeatureDatabase@@YAXPEAU_FDO_CONTEXT@@@Z
 * Callers:
 *     DpiFdoResetFdo
 *     DpiFdoStartAdapter
 * Callees:
 *     ?DxgkDestroyFeatureDatabase@@YAXPEAUDXGK_FEATURE_DATABASE@@@Z
 */

void __fastcall DpiFdoCleanupFeatureDatabase(struct _FDO_CONTEXT *a1)
{
  struct DXGK_FEATURE_DATABASE *v2; // rcx

  v2 = (struct DXGK_FEATURE_DATABASE *)*((_QWORD *)a1 + 730);
  if ( v2 )
  {
    DxgkDestroyFeatureDatabase(v2);
    *((_QWORD *)a1 + 730) = 0LL;
  }
}
