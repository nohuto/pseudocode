/*
 * XREFs of Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingNoInline @ 0x140145630
 * Callers:
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingInline @ 0x14014560C (Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingInline.c)
 * Callees:
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledFallback @ 0x1401455F0 (Feature_TCPIP_DPC_EfficientCore__private_IsEnabledFallback.c)
 */

__int64 Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_TCPIP_DPC_EfficientCore__private_featureState & 2) != 0 )
    return Feature_TCPIP_DPC_EfficientCore__private_featureState & 1;
  else
    return Feature_TCPIP_DPC_EfficientCore__private_IsEnabledFallback(
             (unsigned int)Feature_TCPIP_DPC_EfficientCore__private_featureState,
             0);
}
