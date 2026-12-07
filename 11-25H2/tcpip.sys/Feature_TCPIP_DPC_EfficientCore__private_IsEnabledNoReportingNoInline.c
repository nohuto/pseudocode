/*
 * XREFs of Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingNoInline
 * Callers:
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingInline
 * Callees:
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledFallback
 */

__int64 Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_TCPIP_DPC_EfficientCore__private_featureState & 2) != 0 )
  {
    return Feature_TCPIP_DPC_EfficientCore__private_featureState & 1;
  }
  else
  {
    return Feature_TCPIP_DPC_EfficientCore__private_IsEnabledFallback(
             (unsigned int)Feature_TCPIP_DPC_EfficientCore__private_featureState,
             0);
  }
}
