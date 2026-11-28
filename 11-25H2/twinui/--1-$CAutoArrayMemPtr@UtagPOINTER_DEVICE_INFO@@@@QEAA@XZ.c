/*
 * XREFs of ??1?$CAutoArrayMemPtr@UtagPOINTER_DEVICE_INFO@@@@QEAA@XZ @ 0x1800BA4B4
 * Callers:
 *     _CEdgeUiDeviceManager::_RegisterAllDevices_::_1_::dtor$0 @ 0x1803B8511 (_CEdgeUiDeviceManager--_RegisterAllDevices_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoArrayMemPtr<tagPOINTER_DEVICE_INFO>::~CAutoArrayMemPtr<tagPOINTER_DEVICE_INFO>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  operator delete(v2);
}
