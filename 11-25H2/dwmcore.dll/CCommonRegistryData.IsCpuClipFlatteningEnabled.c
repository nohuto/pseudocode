/*
 * XREFs of ?IsCpuClipFlatteningEnabled@CCommonRegistryData@@SA_NXZ
 * Callers:
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 *     ?Update@CpuClipRealization@CCpuClippingData@@QEAAJPEAVCVisual@@PEBVCShape@@AEBVCMILMatrix@@1W4D2D1_ANTIALIAS_MODE@@PEA_N@Z
 * Callees:
 *     <none>
 */

bool CCommonRegistryData::IsCpuClipFlatteningEnabled(void)
{
  return CCommonRegistryData::m_flCpuClipFlatteningTolerance > 0.0;
}
