/*
 * XREFs of ?StopVSync@BLTQUEUE_HW_VSYNC_SOURCE@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?StopHwVSync@DXGDODPRESENT@@QEAAXXZ
 *     Feature_ConditionalDpcFlush__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall BLTQUEUE_HW_VSYNC_SOURCE::StopVSync(struct _KTHREAD ***this)
{
  int IsEnabledDeviceUsageNoInline; // eax
  _KTIMER *v3; // rcx

  IsEnabledDeviceUsageNoInline = Feature_ConditionalDpcFlush__private_IsEnabledDeviceUsageNoInline();
  v3 = (_KTIMER *)(this + 2);
  if ( IsEnabledDeviceUsageNoInline )
  {
    KeCancelTimer(v3);
  }
  else
  {
    KeCancelTimer(v3);
    KeFlushQueuedDpcs();
  }
  DXGDODPRESENT::StopHwVSync(this[1]);
}
