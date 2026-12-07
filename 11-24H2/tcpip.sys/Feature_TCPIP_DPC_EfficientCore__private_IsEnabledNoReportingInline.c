/*
 * XREFs of Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingInline
 * Callers:
 *     TcpipPowerSettingCallback
 * Callees:
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingNoInline
 */

__int64 Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingInline()
{
  if ( (Feature_TCPIP_DPC_EfficientCore__private_featureState & 2) != 0 )
  {
    return Feature_TCPIP_DPC_EfficientCore__private_featureState & 1;
  }
  else
  {
    return Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingNoInline();
  }
}
