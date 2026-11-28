/*
 * XREFs of Feature_ProjectTessera_BrokerCreateProcess__private_IsEnabledFallback @ 0x18018F168
 * Callers:
 *     Feature_ProjectTessera_BrokerCreateProcess__private_IsEnabledDeviceUsageNoInline @ 0x18018F134 (Feature_ProjectTessera_BrokerCreateProcess__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Feature_ProjectTessera_BrokerCreateProcess__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_ProjectTessera_BrokerCreateProcess__private_descriptor);
}
