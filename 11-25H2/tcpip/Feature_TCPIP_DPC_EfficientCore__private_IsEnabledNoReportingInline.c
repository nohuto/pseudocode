/*
 * XREFs of Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingInline @ 0x14014560C
 * Callers:
 *     TcpipPowerSettingCallback @ 0x1401374E0 (TcpipPowerSettingCallback.c)
 * Callees:
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingNoInline @ 0x140145630 (Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingNoInline.c)
 */

__int64 Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingInline()
{
  if ( (Feature_TCPIP_DPC_EfficientCore__private_featureState & 2) != 0 )
    return Feature_TCPIP_DPC_EfficientCore__private_featureState & 1;
  else
    return Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingNoInline();
}
