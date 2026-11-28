/*
 * XREFs of Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledFallback @ 0x14015D0EC
 * Callers:
 *     Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline @ 0x14015D0B4 (Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131100 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_Netsec_WFP_Audit_Event_Enrichment__private_descriptor);
}
