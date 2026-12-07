/*
 * XREFs of Feature_QueryPresentStatsDWM_KasanFix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?QueryPresentStatsDWM@BLTQUEUE@@QEAAJPEAU_D3DKMT_PRESENT_STATS_DWM2@@@Z
 * Callees:
 *     Feature_QueryPresentStatsDWM_KasanFix__private_IsEnabledFallback
 */

__int64 Feature_QueryPresentStatsDWM_KasanFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_QueryPresentStatsDWM_KasanFix__private_featureState & 0x10) != 0 )
  {
    return Feature_QueryPresentStatsDWM_KasanFix__private_featureState & 1;
  }
  else
  {
    return Feature_QueryPresentStatsDWM_KasanFix__private_IsEnabledFallback(
             (unsigned int)Feature_QueryPresentStatsDWM_KasanFix__private_featureState,
             3);
  }
}
