/*
 * XREFs of DpiFdoSetFeatureDatabaseDxgAdapter
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     ?DxgkSetFeatureDatabaseAdapter@@YAXPEAUDXGK_FEATURE_DATABASE@@PEAX@Z
 */

void __fastcall DpiFdoSetFeatureDatabaseDxgAdapter(__int64 a1, void *a2)
{
  DxgkSetFeatureDatabaseAdapter(*(struct DXGK_FEATURE_DATABASE **)(*(_QWORD *)(a1 + 64) + 5840LL), a2);
}
