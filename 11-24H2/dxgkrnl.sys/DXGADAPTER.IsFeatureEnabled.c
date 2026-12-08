/*
 * XREFs of ?IsFeatureEnabled@DXGADAPTER@@QEAA?AU_DXGK_ISFEATUREENABLED_RESULT@@W4_DXGK_FEATURE_ID@@@Z
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?QueryFeatureEnablement@DXGADAPTER@@AEAAXXZ
 *     ?VmBusSendBlt@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@PEAVDXGHWQUEUE@@IIPEAUtagRECT@@3IPEBU5@IPEAE@Z
 *     DXGADAPTER_IsFeatureEnabled
 * Callees:
 *     DpiIsFeatureEnabled
 */

_DWORD *__fastcall DXGADAPTER::IsFeatureEnabled(__int64 a1, _DWORD *a2, unsigned int a3)
{
  *a2 = 0;
  DpiIsFeatureEnabled(*(struct _DEVICE_OBJECT **)(a1 + 216), a3, 0, a2);
  return a2;
}
