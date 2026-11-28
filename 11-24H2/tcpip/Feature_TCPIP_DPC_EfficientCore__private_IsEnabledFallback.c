/*
 * XREFs of Feature_TCPIP_DPC_EfficientCore__private_IsEnabledFallback @ 0x140145460
 * Callers:
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline @ 0x140145428 (Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingNoInline @ 0x1401454A0 (Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131100 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_TCPIP_DPC_EfficientCore__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_TCPIP_DPC_EfficientCore__private_descriptor);
}
