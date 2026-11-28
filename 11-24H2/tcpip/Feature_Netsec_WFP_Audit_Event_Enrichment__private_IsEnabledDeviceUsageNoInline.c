/*
 * XREFs of Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline @ 0x14015D0B4
 * Callers:
 *     IndicateDropAudit @ 0x14001B650 (IndicateDropAudit.c)
 *     WfpAleAuditEvent @ 0x14016A2C0 (WfpAleAuditEvent.c)
 * Callees:
 *     Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledFallback @ 0x14015D0EC (Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledFallback.c)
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
