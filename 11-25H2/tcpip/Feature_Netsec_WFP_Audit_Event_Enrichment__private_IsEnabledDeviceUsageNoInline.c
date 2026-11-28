/*
 * XREFs of Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline @ 0x14015CE94
 * Callers:
 *     IndicateDropAudit @ 0x14001B650 (IndicateDropAudit.c)
 *     WfpAleAuditEvent @ 0x14016A0B0 (WfpAleAuditEvent.c)
 * Callees:
 *     Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledFallback @ 0x14015CECC (Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledFallback.c)
 */

__int64 Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Netsec_WFP_Audit_Event_Enrichment__private_featureState & 0x10) != 0 )
    return Feature_Netsec_WFP_Audit_Event_Enrichment__private_featureState & 1;
  else
    return Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledFallback(
             (unsigned int)Feature_Netsec_WFP_Audit_Event_Enrichment__private_featureState,
             3LL);
}
