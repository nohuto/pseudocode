/*
 * XREFs of ?DxgkSetFeatureDatabaseAdapter@@YAXPEAUDXGK_FEATURE_DATABASE@@PEAX@Z
 * Callers:
 *     DpiFdoSetFeatureDatabaseDxgAdapter
 * Callees:
 *     <none>
 */

void __fastcall DxgkSetFeatureDatabaseAdapter(struct DXGK_FEATURE_DATABASE *a1, void *a2)
{
  *((_QWORD *)a1 + 120) = a2;
}
