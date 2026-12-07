/*
 * XREFs of ?GetCxDeviceInfo@FxDevice@@QEAAPEAUFxCxDeviceInfo@@PEAVFxDriver@@@Z
 * Callers:
 *     ?CreateQueue@FxPkgIo@@QEAAJPEAU_WDF_IO_QUEUE_CONFIG@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDriver@@PEAPEAVFxIoQueue@@@Z
 *     imp_WdfDeviceConfigureWdmIrpDispatchCallback
 *     imp_WdfDeviceWdmDispatchPreprocessedIrp
 *     Vf_VerifyWdfDeviceWdmDispatchIrp
 * Callees:
 *     <none>
 */

FxCxDeviceInfo *__fastcall FxDevice::GetCxDeviceInfo(FxDevice *this, FxDriver *CxDriver)
{
  FxCxDeviceInfo *p_m_CxDeviceInfoListHead; // rcx
  FxCxDeviceInfo *result; // rax

  p_m_CxDeviceInfoListHead = (FxCxDeviceInfo *)&this->m_CxDeviceInfoListHead;
  for ( result = (FxCxDeviceInfo *)p_m_CxDeviceInfoListHead->ListEntry.Flink;
        result != p_m_CxDeviceInfoListHead;
        result = (FxCxDeviceInfo *)result->ListEntry.Flink )
  {
    if ( result->Driver == CxDriver )
    {
      return result;
    }
  }
  return 0LL;
}
